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

	private: System::Windows::Forms::Button^ teacherBtn;
	private: System::Windows::Forms::Button^ studentBtn;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Button^ adminBtn;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(LoginPage::typeid));
			this->loginBtn = (gcnew System::Windows::Forms::Button());
			this->teacherBtn = (gcnew System::Windows::Forms::Button());
			this->studentBtn = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->adminBtn = (gcnew System::Windows::Forms::Button());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->panel1->SuspendLayout();
			this->panel3->SuspendLayout();
			this->SuspendLayout();
			// 
			// loginBtn
			// 
			this->loginBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->loginBtn->Location = System::Drawing::Point(255, 291);
			this->loginBtn->Name = L"loginBtn";
			this->loginBtn->Size = System::Drawing::Size(169, 51);
			this->loginBtn->TabIndex = 0;
			this->loginBtn->Text = L"Kirish";
			this->loginBtn->UseVisualStyleBackColor = true;
			this->loginBtn->Click += gcnew System::EventHandler(this, &LoginPage::loginBtn_Click);
			// 
			// teacherBtn
			// 
			this->teacherBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->teacherBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherBtn->Location = System::Drawing::Point(90, 233);
			this->teacherBtn->Name = L"teacherBtn";
			this->teacherBtn->Size = System::Drawing::Size(257, 58);
			this->teacherBtn->TabIndex = 1;
			this->teacherBtn->Text = L"O\'qituvchi";
			this->teacherBtn->UseVisualStyleBackColor = true;
			// 
			// studentBtn
			// 
			this->studentBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->studentBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentBtn->Location = System::Drawing::Point(90, 323);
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
			this->label1->Location = System::Drawing::Point(52, 49);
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
			this->label2->Location = System::Drawing::Point(482, 77);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(200, 38);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Tizimga kirish";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(250, 71);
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
			this->label4->Location = System::Drawing::Point(252, 159);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(159, 26);
			this->label4->TabIndex = 5;
			this->label4->Text = L"Parolni kiriting:";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(255, 101);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(169, 28);
			this->textBox1->TabIndex = 6;
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox2->Location = System::Drawing::Point(255, 189);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(169, 28);
			this->textBox2->TabIndex = 7;
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->studentBtn);
			this->panel1->Controls->Add(this->adminBtn);
			this->panel1->Controls->Add(this->teacherBtn);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel1->Location = System::Drawing::Point(0, 100);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(580, 573);
			this->panel1->TabIndex = 8;
			// 
			// adminBtn
			// 
			this->adminBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->adminBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->adminBtn->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"adminBtn.Image")));
			this->adminBtn->Location = System::Drawing::Point(90, 143);
			this->adminBtn->Name = L"adminBtn";
			this->adminBtn->Size = System::Drawing::Size(257, 58);
			this->adminBtn->TabIndex = 1;
			this->adminBtn->Text = L" Admin";
			this->adminBtn->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->adminBtn->TextImageRelation = System::Windows::Forms::TextImageRelation::ImageBeforeText;
			this->adminBtn->UseVisualStyleBackColor = true;
			this->adminBtn->Click += gcnew System::EventHandler(this, &LoginPage::adminBtn_Click);
			// 
			// panel2
			// 
			this->panel2->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel2->Location = System::Drawing::Point(0, 0);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(1182, 100);
			this->panel2->TabIndex = 9;
			// 
			// panel3
			// 
			this->panel3->Controls->Add(this->textBox2);
			this->panel3->Controls->Add(this->textBox1);
			this->panel3->Controls->Add(this->label4);
			this->panel3->Controls->Add(this->label3);
			this->panel3->Controls->Add(this->loginBtn);
			this->panel3->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panel3->Location = System::Drawing::Point(580, 100);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(602, 573);
			this->panel3->TabIndex = 10;
			// 
			// LoginPage
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ControlLightLight;
			this->ClientSize = System::Drawing::Size(1182, 673);
			this->ControlBox = false;
			this->Controls->Add(this->label2);
			this->Controls->Add(this->panel3);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->panel2);
			this->MaximumSize = System::Drawing::Size(1200, 720);
			this->MinimumSize = System::Drawing::Size(1200, 720);
			this->Name = L"LoginPage";
			this->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginPage";
			this->Load += gcnew System::EventHandler(this, &LoginPage::LoginPage_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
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
	//dasssssssssssssssssssssssssssssssssssssssssssss

private: System::Void adminBtn_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}

