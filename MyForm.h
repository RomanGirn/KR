#pragma once
#include "Soldier.h"
#include <msclr/marshal_cppstd.h>
#include <map>
#include <set>
#include "AddForm.h"
namespace KR {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}








	private: System::Windows::Forms::Button^ btnRead;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnCount;
	private: System::Windows::Forms::Button^ btnAge;
	private: System::Windows::Forms::Button^ btnSpecialSoldiers;
	private: System::Windows::Forms::Button^ btnBlood;
	private: System::Windows::Forms::Button^ btnNew;
	private: System::Windows::Forms::Button^ btnDonors;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column7;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column6;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column5;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ btnWrite;










	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->btnRead = (gcnew System::Windows::Forms::Button());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnCount = (gcnew System::Windows::Forms::Button());
			this->btnAge = (gcnew System::Windows::Forms::Button());
			this->btnSpecialSoldiers = (gcnew System::Windows::Forms::Button());
			this->btnBlood = (gcnew System::Windows::Forms::Button());
			this->btnNew = (gcnew System::Windows::Forms::Button());
			this->btnDonors = (gcnew System::Windows::Forms::Button());
			this->Column7 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column6 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column5 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->btnWrite = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// btnRead
			// 
			this->btnRead->BackColor = System::Drawing::Color::LightCyan;
			this->btnRead->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnRead->Location = System::Drawing::Point(1062, 28);
			this->btnRead->Name = L"btnRead";
			this->btnRead->Size = System::Drawing::Size(100, 63);
			this->btnRead->TabIndex = 1;
			this->btnRead->Text = L"Read data from file";
			this->btnRead->UseVisualStyleBackColor = false;
			this->btnRead->Click += gcnew System::EventHandler(this, &MyForm::btnRead_Click);
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::LightCyan;
			this->btnAdd->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAdd->Location = System::Drawing::Point(985, 125);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(100, 63);
			this->btnAdd->TabIndex = 2;
			this->btnAdd->Text = L"Add soldier";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &MyForm::btnAdd_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::LightCyan;
			this->btnDelete->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDelete->Location = System::Drawing::Point(1136, 125);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(100, 63);
			this->btnDelete->TabIndex = 3;
			this->btnDelete->Text = L"Delete soldier";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &MyForm::btnDelete_Click);
			// 
			// btnCount
			// 
			this->btnCount->BackColor = System::Drawing::Color::LightCyan;
			this->btnCount->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnCount->Location = System::Drawing::Point(33, 419);
			this->btnCount->Name = L"btnCount";
			this->btnCount->Size = System::Drawing::Size(100, 63);
			this->btnCount->TabIndex = 4;
			this->btnCount->Text = L"Count weapon";
			this->btnCount->UseVisualStyleBackColor = false;
			this->btnCount->Click += gcnew System::EventHandler(this, &MyForm::btnCount_Click);
			// 
			// btnAge
			// 
			this->btnAge->BackColor = System::Drawing::Color::LightCyan;
			this->btnAge->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAge->Location = System::Drawing::Point(169, 419);
			this->btnAge->Name = L"btnAge";
			this->btnAge->Size = System::Drawing::Size(100, 63);
			this->btnAge->TabIndex = 5;
			this->btnAge->Text = L"Avarage age";
			this->btnAge->UseVisualStyleBackColor = false;
			this->btnAge->Click += gcnew System::EventHandler(this, &MyForm::btnAge_Click);
			// 
			// btnSpecialSoldiers
			// 
			this->btnSpecialSoldiers->BackColor = System::Drawing::Color::LightCyan;
			this->btnSpecialSoldiers->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnSpecialSoldiers->Location = System::Drawing::Point(301, 419);
			this->btnSpecialSoldiers->Name = L"btnSpecialSoldiers";
			this->btnSpecialSoldiers->Size = System::Drawing::Size(100, 63);
			this->btnSpecialSoldiers->TabIndex = 6;
			this->btnSpecialSoldiers->Text = L"Special Soldiers";
			this->btnSpecialSoldiers->UseVisualStyleBackColor = false;
			this->btnSpecialSoldiers->Click += gcnew System::EventHandler(this, &MyForm::btnSpecialSoldiers_Click);
			// 
			// btnBlood
			// 
			this->btnBlood->BackColor = System::Drawing::Color::LightCyan;
			this->btnBlood->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnBlood->Location = System::Drawing::Point(437, 419);
			this->btnBlood->Name = L"btnBlood";
			this->btnBlood->Size = System::Drawing::Size(100, 63);
			this->btnBlood->TabIndex = 7;
			this->btnBlood->Text = L"Blood and age";
			this->btnBlood->UseVisualStyleBackColor = false;
			this->btnBlood->Click += gcnew System::EventHandler(this, &MyForm::btnBlood_Click);
			// 
			// btnNew
			// 
			this->btnNew->BackColor = System::Drawing::Color::LightCyan;
			this->btnNew->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnNew->Location = System::Drawing::Point(575, 419);
			this->btnNew->Name = L"btnNew";
			this->btnNew->Size = System::Drawing::Size(100, 63);
			this->btnNew->TabIndex = 8;
			this->btnNew->Text = L"Newcomers";
			this->btnNew->UseVisualStyleBackColor = false;
			this->btnNew->Click += gcnew System::EventHandler(this, &MyForm::btnNew_Click);
			// 
			// btnDonors
			// 
			this->btnDonors->BackColor = System::Drawing::Color::LightCyan;
			this->btnDonors->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDonors->Location = System::Drawing::Point(711, 419);
			this->btnDonors->Name = L"btnDonors";
			this->btnDonors->Size = System::Drawing::Size(100, 63);
			this->btnDonors->TabIndex = 9;
			this->btnDonors->Text = L"Donors";
			this->btnDonors->UseVisualStyleBackColor = false;
			this->btnDonors->Click += gcnew System::EventHandler(this, &MyForm::btnDonors_Click);
			// 
			// Column7
			// 
			this->Column7->HeaderText = L"Ammunition";
			this->Column7->MinimumWidth = 6;
			this->Column7->Name = L"Column7";
			this->Column7->Width = 125;
			// 
			// Column6
			// 
			this->Column6->HeaderText = L"Rank";
			this->Column6->MinimumWidth = 6;
			this->Column6->Name = L"Column6";
			this->Column6->Width = 125;
			// 
			// Column5
			// 
			this->Column5->HeaderText = L"Blood type";
			this->Column5->MinimumWidth = 6;
			this->Column5->Name = L"Column5";
			this->Column5->Width = 50;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Age";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			this->Column4->Width = 50;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Name";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			this->Column3->Width = 125;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Surname";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 125;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"№";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 40;
			// 
			// dataGridView1
			// 
			this->dataGridView1->BackgroundColor = System::Drawing::Color::Azure;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(7) {
				this->Column1,
					this->Column2, this->Column3, this->Column4, this->Column5, this->Column6, this->Column7
			});
			this->dataGridView1->EditMode = System::Windows::Forms::DataGridViewEditMode::EditProgrammatically;
			this->dataGridView1->Location = System::Drawing::Point(33, 28);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(924, 347);
			this->dataGridView1->TabIndex = 0;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm::dataGridView1_CellContentClick);
			// 
			// btnWrite
			// 
			this->btnWrite->BackColor = System::Drawing::Color::LightCyan;
			this->btnWrite->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnWrite->Location = System::Drawing::Point(1062, 225);
			this->btnWrite->Name = L"btnWrite";
			this->btnWrite->Size = System::Drawing::Size(100, 63);
			this->btnWrite->TabIndex = 10;
			this->btnWrite->Text = L"Write data in file";
			this->btnWrite->UseVisualStyleBackColor = false;
			this->btnWrite->Click += gcnew System::EventHandler(this, &MyForm::btnWrite_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Azure;
			this->ClientSize = System::Drawing::Size(1257, 608);
			this->Controls->Add(this->btnWrite);
			this->Controls->Add(this->btnDonors);
			this->Controls->Add(this->btnNew);
			this->Controls->Add(this->btnBlood);
			this->Controls->Add(this->btnSpecialSoldiers);
			this->Controls->Add(this->btnAge);
			this->Controls->Add(this->btnCount);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->btnRead);
			this->Controls->Add(this->dataGridView1);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
		public: void AddSoldierToGrid(
			String^ surname,
			String^ name,
			String^ ageStr,
			String^ bloodGroup,
			String^ rank,
			String^ ammunitionDisplay
		) {
			int rowNumber = this->dataGridView1->Rows->Count;
			this->dataGridView1->Rows->Add(
				rowNumber.ToString(),
				surname,
				name,
				ageStr,
				bloodGroup,
				rank,
				ammunitionDisplay
			);
		}
			  void MergeSortPrivates(vector<pair<string, string>>& arr, int left, int right) {
				  if (left >= right) return;
				  int mid = left + (right - left) / 2;
				  MergeSortPrivates(arr, left, mid);
				  MergeSortPrivates(arr, mid + 1, right);
				  vector<pair<string, string>> temp;
				  int i = left, j = mid + 1;
				  while (i <= mid && j <= right) {
					  if (arr[i].first <= arr[j].first)
						  temp.push_back(arr[i++]);
					  else
						  temp.push_back(arr[j++]);
				  }
				  while (i <= mid) temp.push_back(arr[i++]);
				  while (j <= right) temp.push_back(arr[j++]);
				  for (int k = left; k <= right; ++k)
					  arr[k] = temp[k - left];
			  }
private: System::Void btnRead_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnCount_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnAge_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnSpecialSoldiers_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnBlood_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnNew_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnDonors_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void btnWrite_Click(System::Object^ sender, System::EventArgs^ e);
private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
}
};
}
