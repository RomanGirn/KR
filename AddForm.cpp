#include "AddForm.h"
#include "MyForm.h"
#include <msclr/marshal_cppstd.h>

using namespace System;
using namespace System::Windows::Forms;

namespace KR {

System::Void AddForm::btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ surname = textBox1->Text->Trim();
	String^ name = textBox2->Text->Trim();
	String^ ageStr = textBox3->Text->Trim();
	String^ bloodGroup = (listBox1->SelectedItem != nullptr) ? listBox1->SelectedItem->ToString() : "";
	String^ rank = (listBox2->SelectedItem != nullptr) ? listBox2->SelectedItem->ToString() : "";

	if (String::IsNullOrWhiteSpace(surname) || String::IsNullOrWhiteSpace(name) ||
		String::IsNullOrWhiteSpace(ageStr) || String::IsNullOrWhiteSpace(bloodGroup) ||
		String::IsNullOrWhiteSpace(rank)) {
		MessageBox::Show("Please fill in Surname, Name, Age, Blood group and Rank.", "Validation", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	int age = 0;
	try {
		age = System::Convert::ToInt32(ageStr);
	}
	catch (...) {
		MessageBox::Show("Age must be a valid number.", "Validation", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	std::vector<std::string> weapons;
	String^ ammunitionDisplay = "";
	for each (Object ^ obj in checkedListBox1->CheckedItems) {
		String^ w = obj != nullptr ? obj->ToString()->Trim() : "";
		if (!String::IsNullOrWhiteSpace(w)) {
			weapons.push_back(msclr::interop::marshal_as<std::string>(w));
			if (ammunitionDisplay->Length > 0) ammunitionDisplay += ", ";
			ammunitionDisplay += w;
		}
	}

	Soldier soldier(
		msclr::interop::marshal_as<std::string>(surname),
		msclr::interop::marshal_as<std::string>(name),
		age,
		msclr::interop::marshal_as<std::string>(bloodGroup),
		msclr::interop::marshal_as<std::string>(rank),
		weapons
	);

	SoldierDataAccessor::GetSoldiers().push_back(soldier);

	if (parentForm != nullptr) {
		parentForm->AddSoldierToGrid(
			surname,
			name,
			ageStr,
			bloodGroup,
			rank,
			ammunitionDisplay
		);
	}

	this->Close();
}

} 

