#include "MyForm.h"
#include "SoldierDataAccessor.h"
std::vector<Soldier> soldiers;

System::Void KR::MyForm::btnRead_Click(System::Object^ sender, System::EventArgs^ e)
{
	OpenFileDialog^ openFileDialog = gcnew OpenFileDialog();
	openFileDialog->Filter = "Text Files (*.txt)|*.txt|CSV Files (*.csv)|*.csv|All Files (*.*)|*.*";
	openFileDialog->Title = "Select data file";

	if (openFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
		String^ filePath = openFileDialog->FileName;
		try {
			dataGridView1->Rows->Clear();
			soldiers.clear(); // Clear previous data
			cli::array<String^>^ lines = System::IO::File::ReadAllLines(filePath);

			int rowNumber = 1;
			for each (String ^ line in lines) {
				cli::array<String^>^ fields = line->Split(',');

				if (fields->Length >= 6) {
					std::string surname = msclr::interop::marshal_as<std::string>(fields[0]->Trim());
					std::string name = msclr::interop::marshal_as<std::string>(fields[1]->Trim());
					int age = System::Convert::ToInt32(fields[2]->Trim());
					std::string bloodGroup = msclr::interop::marshal_as<std::string>(fields[3]->Trim());
					std::string rank = msclr::interop::marshal_as<std::string>(fields[4]->Trim());

					String^ ammunitionRaw = fields[5]->Trim();
					cli::array<String^>^ weaponsArr = ammunitionRaw->Split(';');
					std::vector<std::string> weapons;
					for each (String ^ w in weaponsArr) {
						std::string weaponStr = msclr::interop::marshal_as<std::string>(w->Trim());
						if (!weaponStr.empty()) {
							weapons.push_back(weaponStr);
						}
					}

					Soldier soldier(surname, name, age, bloodGroup, rank, weapons);
					soldiers.push_back(soldier);

					String^ ammunitionDisplay = String::Join(", ", weaponsArr);

					dataGridView1->Rows->Add(
						rowNumber.ToString(),
						fields[0]->Trim(),
						fields[1]->Trim(),
						fields[2]->Trim(),
						fields[3]->Trim(),
						fields[4]->Trim(),
						ammunitionDisplay
					);
					rowNumber++;
				}
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error reading file:\n" + ex->Message, "File Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
}

System::Void KR::MyForm::btnCount_Click(System::Object^ sender, System::EventArgs^ e)
{
	map<string, int> rankAmmunitionCount;

	for (const auto& soldier : soldiers) {
		const string& rank = SoldierDataAccessor::getRank(soldier);
		int ammoCount = static_cast<int>(SoldierDataAccessor::getWeapons(soldier).size());
		rankAmmunitionCount[rank] += ammoCount;
	}

	string result;
	for (const auto& pair : rankAmmunitionCount) {
		result += pair.first + ": " + to_string(pair.second) + "\n";
	}

	MessageBox::Show(gcnew String(result.c_str()), "Ammunition Count by Rank", MessageBoxButtons::OK, MessageBoxIcon::Information);
}

System::Void KR::MyForm::btnAge_Click(System::Object^ sender, System::EventArgs^ e)
{
	map<string, pair<int, int>> rankAgeStats;
	int totalAge = 0;
	int totalCount = 0;

	for (const auto& soldier : soldiers) {
		const string& rank = SoldierDataAccessor::getRank(soldier);
		int age = SoldierDataAccessor::getAge(soldier);

		rankAgeStats[rank].first += age;
		rankAgeStats[rank].second += 1;
		totalAge += age;
		totalCount += 1;
	}

	string result;
	for (const auto& pair : rankAgeStats) {
		double avg = pair.second.second > 0 ? static_cast<double>(pair.second.first) / pair.second.second : 0.0;
		result += pair.first + ": " + to_string(avg) + "\n";
	}
	double overallAvg = totalCount > 0 ? static_cast<double>(totalAge) / totalCount : 0.0;
	result += "Total per battalion: " + to_string(overallAvg);

	MessageBox::Show(gcnew String(result.c_str()), "Average age by rank", MessageBoxButtons::OK, MessageBoxIcon::Information);
}

System::Void KR::MyForm::btnSpecialSoldiers_Click(System::Object^ sender, System::EventArgs^ e)
{
	set<string> automatics = { "AK-47", "M4A1", "Famas" };

	vector<string> moreThanOneWeapon;
	vector<string> akAndBazooka;
	vector<string> pistolAndAutomatic;

	for (const auto& soldier : soldiers) {
		const auto& weapons = SoldierDataAccessor::getWeapons(soldier);
		set<string> weaponsSet(weapons.begin(), weapons.end());
		bool hasAK = weaponsSet.count("AK-47") > 0;
		bool hasBazooka = weaponsSet.count("Bazooka") > 0;
		bool hasPistol = weaponsSet.count("Glock") > 0 || weaponsSet.count("USP-S") > 0;
		bool hasAutomatic = false;
		for (const auto& w : weaponsSet) {
			if (automatics.count(w)) { hasAutomatic = true; break; }
		}

		string fullName = SoldierDataAccessor::getSurname(soldier) + " " + SoldierDataAccessor::getName(soldier);

		if (weaponsSet.size() > 1)
			moreThanOneWeapon.push_back(fullName);

		if (hasAK && hasBazooka)
			akAndBazooka.push_back(fullName);

		if (hasPistol && hasAutomatic)
			pistolAndAutomatic.push_back(fullName);
	}

	string result;
	result += "Fighters with >1 weapon:\n";
	for (const auto& name : moreThanOneWeapon) result += name + "\n";
	result += "\nFighters with AK-47 and Bazooka:\n";
	for (const auto& name : akAndBazooka) result += name + "\n";
	result += "\nFighters with a pistol and a automatic rifle:\n";
	for (const auto& name : pistolAndAutomatic) result += name + "\n";

	MessageBox::Show(gcnew String(result.c_str()), "Special Soldiers", MessageBoxButtons::OK, MessageBoxIcon::Information);
}

System::Void KR::MyForm::btnBlood_Click(System::Object^ sender, System::EventArgs^ e)
{
	vector<string> selectedSoldiers;

	for (const auto& soldier : soldiers) {
		int age = SoldierDataAccessor::getAge(soldier);
		const string& blood = SoldierDataAccessor::getBloodGroup(soldier);
		if ((blood == "O-" || blood == "AB+") && age < 25) {
			string fullName = SoldierDataAccessor::getSurname(soldier) + " " + SoldierDataAccessor::getName(soldier);
			selectedSoldiers.push_back(fullName + " (" + blood + ", " + to_string(age) + ")");
		}
	}

	string result;
	result += "Fighters with I- or IV+ blood group under 25 years of age:\n";
	for (const auto& s : selectedSoldiers) result += s + "\n";

	if (selectedSoldiers.empty())
		result += "There are no such fighters.";

	MessageBox::Show(gcnew String(result.c_str()), "Blood type and age", MessageBoxButtons::OK, MessageBoxIcon::Information);
}

System::Void KR::MyForm::btnNew_Click(System::Object^ sender, System::EventArgs^ e)
{
	vector<pair<string, string>> privates;

	for (const auto& soldier : soldiers) {
		const string& rank = SoldierDataAccessor::getRank(soldier);
		int age = SoldierDataAccessor::getAge(soldier);
		const auto& weapons = SoldierDataAccessor::getWeapons(soldier);

		if (rank == "Private" && age < 20 && weapons.empty()) {
			string surname = SoldierDataAccessor::getSurname(soldier);
			string fullInfo = surname + " " + SoldierDataAccessor::getName(soldier) + " (" + to_string(age) + " y.o.)";
			privates.push_back(make_pair(surname, fullInfo));
		}
	}

	if (!privates.empty())
		MergeSortPrivates(privates, 0, privates.size() - 1);

	string result = "Privates under 20 years old without ammunition (sorted by surname):\n";
	for (const auto& p : privates) result += p.second + "\n";
	if (privates.empty()) result += "No such privates found.";

	MessageBox::Show(gcnew String(result.c_str()), "Newcomers", MessageBoxButtons::OK, MessageBoxIcon::Information);
}

System::Void KR::MyForm::btnDonors_Click(System::Object^ sender, System::EventArgs^ e)
{
	map<string, vector<string>> donorsByBloodGroup;

	for (const auto& soldier : soldiers) {
		int age = SoldierDataAccessor::getAge(soldier);
		const string& blood = SoldierDataAccessor::getBloodGroup(soldier);
		if (age >= 18 && age <= 60) {
			string fullName = SoldierDataAccessor::getSurname(soldier) + " " + SoldierDataAccessor::getName(soldier);
			donorsByBloodGroup[blood].push_back(fullName + " (" + to_string(age) + " y.o.)");
		}
	}

	string result;
	for (const auto& pair : donorsByBloodGroup) {
		result += "Blood group " + pair.first + ":\n";
		if (pair.second.empty()) {
			result += "  No donors found.\n";
		}
		else {
			for (const auto& donor : pair.second)
				result += "  " + donor + "\n";
		}
		result += "\n";
	}
	if (result.empty())
		result = "No donors found for any blood group.";

	MessageBox::Show(gcnew String(result.c_str()), "Donors by Blood Group", MessageBoxButtons::OK, MessageBoxIcon::Information);
}
System::Void KR::MyForm::btnDelete_Click(System::Object^ sender, System::EventArgs^ e)
{
	try {
		bool deleted = false;

		if (this->dataGridView1->SelectedRows->Count > 0) {
			for each (DataGridViewRow ^ row in this->dataGridView1->SelectedRows) {
				if (row != nullptr && !row->IsNewRow) {
					this->dataGridView1->Rows->Remove(row);
					deleted = true;
				}
			}
		}
		else if (this->dataGridView1->CurrentCell != nullptr) {
			int rowIndex = this->dataGridView1->CurrentCell->RowIndex;
			if (rowIndex >= 0 && rowIndex < this->dataGridView1->Rows->Count) {
				DataGridViewRow^ row = this->dataGridView1->Rows[rowIndex];
				if (row != nullptr && !row->IsNewRow) {
					this->dataGridView1->Rows->RemoveAt(rowIndex);
					deleted = true;
				}
			}
		}

		if (!deleted) {
			MessageBox::Show("Select a soldier row to delete.", "Delete soldier", MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		int n = 1;
		for each (DataGridViewRow ^ r in this->dataGridView1->Rows) {
			if (r->IsNewRow) continue;
			r->Cells["Column1"]->Value = n.ToString();
			++n;
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show("Failed to delete soldier:\n" + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}

System::Void KR::MyForm::btnWrite_Click(System::Object^ sender, System::EventArgs^ e)
{
	bool hasData = false;
	for each (DataGridViewRow ^ r in this->dataGridView1->Rows) {
		if (!r->IsNewRow) { hasData = true; break; }
	}
	if (!hasData) {
		MessageBox::Show("There is no data to save.", "Save data", MessageBoxButtons::OK, MessageBoxIcon::Information);
		return;
	}

	SaveFileDialog^ saveFileDialog = gcnew SaveFileDialog();
	saveFileDialog->Filter = "Text Files (*.txt)|*.txt|CSV Files (*.csv)|*.csv|All Files (*.*)|*.*";
	saveFileDialog->Title = "Save data file";
	saveFileDialog->DefaultExt = "csv";

	if (saveFileDialog->ShowDialog() != System::Windows::Forms::DialogResult::OK)
		return;

	try {
		System::Collections::Generic::List<String^>^ lines = gcnew System::Collections::Generic::List<String^>();
		System::Collections::Generic::List<int>^ invalidRows = gcnew System::Collections::Generic::List<int>();

		for each (DataGridViewRow ^ row in this->dataGridView1->Rows) {
			if (row->IsNewRow) continue;

			String^ surname = row->Cells["Column2"]->Value != nullptr ? row->Cells["Column2"]->Value->ToString()->Trim() : "";
			String^ name = row->Cells["Column3"]->Value != nullptr ? row->Cells["Column3"]->Value->ToString()->Trim() : "";
			String^ ageStr = row->Cells["Column4"]->Value != nullptr ? row->Cells["Column4"]->Value->ToString()->Trim() : "";
			String^ blood = row->Cells["Column5"]->Value != nullptr ? row->Cells["Column5"]->Value->ToString()->Trim() : "";
			String^ rank = row->Cells["Column6"]->Value != nullptr ? row->Cells["Column6"]->Value->ToString()->Trim() : "";
			String^ ammunitionDisplay = row->Cells["Column7"]->Value != nullptr ? row->Cells["Column7"]->Value->ToString()->Trim() : "";

			int age = 0;
			try {
				age = System::Convert::ToInt32(ageStr);
			}
			catch (...) {
				invalidRows->Add(row->Index + 1);
				continue;
			}

			String^ ammunitionForFile = ammunitionDisplay;
			if (!String::IsNullOrWhiteSpace(ammunitionForFile)) {
				ammunitionForFile = ammunitionForFile->Replace(", ", ";")->Replace(",", ";");
			}

			String^ line = String::Format("{0},{1},{2},{3},{4},{5}",
				surname, name, age.ToString(), blood, rank, ammunitionForFile);
			lines->Add(line);
		}

		if (invalidRows->Count > 0) {
			System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder();
			sb->AppendLine("Cannot save file. The following row numbers contain invalid or missing Age values:");
			for each (int rnum in invalidRows) sb->AppendLine("- Row " + rnum.ToString());
			sb->AppendLine("Please correct the Age values and try again.");
			MessageBox::Show(sb->ToString(), "Invalid data", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		cli::array<String^>^ outArr = lines->ToArray();
		System::IO::File::WriteAllLines(saveFileDialog->FileName, outArr, System::Text::Encoding::UTF8);

		MessageBox::Show("Data successfully saved to:\n" + saveFileDialog->FileName, "Save completed", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Failed to save data:\n" + ex->Message, "Save error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
}

System::Void KR::MyForm::btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	AddForm^ addForm = gcnew AddForm(this);
	addForm->ShowDialog(this);
}