#pragma once
#include "Dashboard.h"
namespace CRMproject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ LoginPage
	/// </summary>
	public ref class LoginPage : public System::Windows::Forms::Form
	{
	public:
		LoginPage(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}
// 1234567890987654321234567890987654321
	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~LoginPage()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ loginBtn;
	private: System::Windows::Forms::Button^ adminBtn;
	private: System::Windows::Forms::Button^ teacherBtn;
	private: System::Windows::Forms::Button^ studentBtn;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	protected:
	
	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->loginBtn = (gcnew System::Windows::Forms::Button());
			this->adminBtn = (gcnew System::Windows::Forms::Button());
			this->teacherBtn = (gcnew System::Windows::Forms::Button());
			this->studentBtn = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// loginBtn
			// 
			this->loginBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->loginBtn->Location = System::Drawing::Point(815, 433);
			this->loginBtn->Name = L"loginBtn";
			this->loginBtn->Size = System::Drawing::Size(169, 51);
			this->loginBtn->TabIndex = 0;
			this->loginBtn->Text = L"Kirish";
			this->loginBtn->UseVisualStyleBackColor = true;
			this->loginBtn->Click += gcnew System::EventHandler(this, &LoginPage::loginBtn_Click);
			// 
			// adminBtn
			// 
			this->adminBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->adminBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->adminBtn->Location = System::Drawing::Point(105, 253);
			this->adminBtn->Name = L"adminBtn";
			this->adminBtn->Size = System::Drawing::Size(257, 58);
			this->adminBtn->TabIndex = 1;
			this->adminBtn->Text = L"Admin";
			this->adminBtn->UseVisualStyleBackColor = true;
			// 
			// teacherBtn
			// 
			this->teacherBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->teacherBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherBtn->Location = System::Drawing::Point(105, 343);
			this->teacherBtn->Name = L"teacherBtn";
			this->teacherBtn->Size = System::Drawing::Size(257, 58);
			this->teacherBtn->TabIndex = 1;
			this->teacherBtn->Text = L"O\'qituvchi";
			this->teacherBtn->UseVisualStyleBackColor = true;
			// 
			// studentBtn
			// 
			this->studentBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->studentBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentBtn->Location = System::Drawing::Point(105, 433);
			this->studentBtn->Name = L"studentBtn";
			this->studentBtn->Size = System::Drawing::Size(257, 58);
			this->studentBtn->TabIndex = 1;
			this->studentBtn->Text = L"O\'quvchi";
			this->studentBtn->UseVisualStyleBackColor = true;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(67, 159);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(346, 38);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Kim sifatida kirmoqchisiz\?";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(789, 149);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(208, 38);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Tizimga kirish.";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(810, 213);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(161, 26);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Loginni kiriting:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(812, 301);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(159, 26);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Parolni kiriting:";
			// 
			// textBox1
			// 
			this->textBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(815, 243);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(169, 28);
			this->textBox1->TabIndex = 6;
			// 
			// textBox2
			// 
			this->textBox2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox2->Location = System::Drawing::Point(815, 331);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(169, 28);
			this->textBox2->TabIndex = 7;
			// 
			// LoginPage
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1182, 673);
			this->ControlBox = false;
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->studentBtn);
			this->Controls->Add(this->teacherBtn);
			this->Controls->Add(this->adminBtn);
			this->Controls->Add(this->loginBtn);
			this->MaximumSize = System::Drawing::Size(1200, 720);
			this->MinimumSize = System::Drawing::Size(1200, 720);
			this->Name = L"LoginPage";
			this->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginPage";
			this->Load += gcnew System::EventHandler(this, &LoginPage::LoginPage_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}

#pragma endregion
	private: System::Void loginBtn_Click(System::Object^ sender, System::EventArgs^ e) {
		Dashboard^ DashboardForm = gcnew Dashboard();
		this->Hide();
		DashboardForm->Show();
	}
	private: System::Void LoginPage_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	// Pull qilinsa shu text chiqadi
};
}
//HGDM,GJD,JKGC,.KJGC.KJGX.KX