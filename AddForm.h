#pragma once
#include "Soldier.h"
#include "SoldierDataAccessor.h"
#include <msclr/marshal_cppstd.h>

namespace KR {
	ref class MyForm;

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class AddForm : public System::Windows::Forms::Form
	{
	private:
		KR::MyForm^ parentForm;
	public:
		AddForm(KR::MyForm^ parent)
		{
			parentForm = parent;
			InitializeComponent();
		}

	protected:
		~AddForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::ListBox^ listBox2;
	private: System::Windows::Forms::CheckedListBox^ checkedListBox1;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			   this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			   this->listBox2 = (gcnew System::Windows::Forms::ListBox());
			   this->checkedListBox1 = (gcnew System::Windows::Forms::CheckedListBox());
			   this->btnAdd = (gcnew System::Windows::Forms::Button());
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->label3 = (gcnew System::Windows::Forms::Label());
			   this->label4 = (gcnew System::Windows::Forms::Label());
			   this->label5 = (gcnew System::Windows::Forms::Label());
			   this->label6 = (gcnew System::Windows::Forms::Label());
			   this->SuspendLayout();
			   // 
			   // textBox1
			   // 
			   this->textBox1->Location = System::Drawing::Point(44, 220);
			   this->textBox1->Name = L"textBox1";
			   this->textBox1->Size = System::Drawing::Size(225, 45);
			   this->textBox1->TabIndex = 0;
			   // 
			   // textBox2
			   // 
			   this->textBox2->Location = System::Drawing::Point(313, 220);
			   this->textBox2->Name = L"textBox2";
			   this->textBox2->Size = System::Drawing::Size(225, 45);
			   this->textBox2->TabIndex = 1;
			   // 
			   // textBox3
			   // 
			   this->textBox3->Location = System::Drawing::Point(582, 220);
			   this->textBox3->Name = L"textBox3";
			   this->textBox3->Size = System::Drawing::Size(95, 45);
			   this->textBox3->TabIndex = 2;
			   // 
			   // listBox1
			   // 
			   this->listBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F));
			   this->listBox1->FormattingEnabled = true;
			   this->listBox1->ItemHeight = 20;
			   this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(8) {
				   L"O+", L"O-", L"A+", L"A-", L"B+", L"B-", L"AB+",
					   L"AB-"
			   });
			   this->listBox1->Location = System::Drawing::Point(737, 159);
			   this->listBox1->Name = L"listBox1";
			   this->listBox1->Size = System::Drawing::Size(47, 144);
			   this->listBox1->TabIndex = 3;
			   // 
			   // listBox2
			   // 
			   this->listBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F));
			   this->listBox2->FormattingEnabled = true;
			   this->listBox2->ItemHeight = 20;
			   this->listBox2->Items->AddRange(gcnew cli::array< System::Object^  >(8) {
				   L"Private", L"Private First Class", L"Corporal",
					   L"Sergeant", L"Staff Sergeant", L"Lieutenant", L"Captain", L"Major"
			   });
			   this->listBox2->Location = System::Drawing::Point(870, 160);
			   this->listBox2->Name = L"listBox2";
			   this->listBox2->Size = System::Drawing::Size(151, 144);
			   this->listBox2->TabIndex = 4;
			   // 
			   // checkedListBox1
			   // 
			   this->checkedListBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F));
			   this->checkedListBox1->FormattingEnabled = true;
			   this->checkedListBox1->Items->AddRange(gcnew cli::array< System::Object^  >(6) {
				   L"AK-47", L"M4A1", L"Sniper Rifle", L"Bazooka",
					   L"USP-S", L"Glock"
			   });
			   this->checkedListBox1->Location = System::Drawing::Point(1078, 170);
			   this->checkedListBox1->Name = L"checkedListBox1";
			   this->checkedListBox1->Size = System::Drawing::Size(132, 114);
			   this->checkedListBox1->TabIndex = 5;
			   // 
			   // btnAdd
			   // 
			   this->btnAdd->BackColor = System::Drawing::Color::LightCyan;
			   this->btnAdd->Cursor = System::Windows::Forms::Cursors::Hand;
			   this->btnAdd->Location = System::Drawing::Point(535, 401);
			   this->btnAdd->Name = L"btnAdd";
			   this->btnAdd->Size = System::Drawing::Size(249, 131);
			   this->btnAdd->TabIndex = 6;
			   this->btnAdd->Text = L"Add soldier";
			   this->btnAdd->UseVisualStyleBackColor = false;
			   this->btnAdd->Click += gcnew System::EventHandler(this, &AddForm::btnAdd_Click);
			   // 
			   // label1
			   // 
			   this->label1->AutoSize = true;
			   this->label1->Location = System::Drawing::Point(83, 179);
			   this->label1->Name = L"label1";
			   this->label1->Size = System::Drawing::Size(149, 38);
			   this->label1->TabIndex = 7;
			   this->label1->Text = L"Surname";
			   // 
			   // label2
			   // 
			   this->label2->AutoSize = true;
			   this->label2->Location = System::Drawing::Point(369, 179);
			   this->label2->Name = L"label2";
			   this->label2->Size = System::Drawing::Size(104, 38);
			   this->label2->TabIndex = 8;
			   this->label2->Text = L"Name";
			   // 
			   // label3
			   // 
			   this->label3->AutoSize = true;
			   this->label3->Location = System::Drawing::Point(602, 179);
			   this->label3->Name = L"label3";
			   this->label3->Size = System::Drawing::Size(75, 38);
			   this->label3->TabIndex = 9;
			   this->label3->Text = L"Age";
			   // 
			   // label4
			   // 
			   this->label4->AutoSize = true;
			   this->label4->Location = System::Drawing::Point(676, 118);
			   this->label4->Name = L"label4";
			   this->label4->Size = System::Drawing::Size(171, 38);
			   this->label4->TabIndex = 10;
			   this->label4->Text = L"Blood type";
			   // 
			   // label5
			   // 
			   this->label5->AutoSize = true;
			   this->label5->Location = System::Drawing::Point(893, 118);
			   this->label5->Name = L"label5";
			   this->label5->Size = System::Drawing::Size(94, 38);
			   this->label5->TabIndex = 11;
			   this->label5->Text = L"Rank";
			   // 
			   // label6
			   // 
			   this->label6->AutoSize = true;
			   this->label6->Location = System::Drawing::Point(1072, 129);
			   this->label6->Name = L"label6";
			   this->label6->Size = System::Drawing::Size(138, 38);
			   this->label6->TabIndex = 12;
			   this->label6->Text = L"Weapon";
			   // 
			   // AddForm
			   // 
			   this->AutoScaleDimensions = System::Drawing::SizeF(19, 38);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->BackColor = System::Drawing::Color::Azure;
			   this->ClientSize = System::Drawing::Size(1257, 608);
			   this->Controls->Add(this->label6);
			   this->Controls->Add(this->label5);
			   this->Controls->Add(this->label4);
			   this->Controls->Add(this->label3);
			   this->Controls->Add(this->label2);
			   this->Controls->Add(this->label1);
			   this->Controls->Add(this->btnAdd);
			   this->Controls->Add(this->checkedListBox1);
			   this->Controls->Add(this->listBox2);
			   this->Controls->Add(this->listBox1);
			   this->Controls->Add(this->textBox3);
			   this->Controls->Add(this->textBox2);
			   this->Controls->Add(this->textBox1);
			   this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 19.8F));
			   this->Margin = System::Windows::Forms::Padding(7);
			   this->Name = L"AddForm";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"AddForm";
			   this->ResumeLayout(false);
			   this->PerformLayout();

		   }
#pragma endregion
	private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e);
	};
}