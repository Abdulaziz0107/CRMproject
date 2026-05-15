#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;


namespace CRMproject {

	/// <summary>
	/// Summary for ucProfile
	/// </summary>
	public ref class ucProfile : public System::Windows::Forms::UserControl
	{
	public:
		ucProfile(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~ucProfile()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ statusRole;
	protected:

	protected:

	protected:

	protected:




	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ userName;
	private: System::Windows::Forms::TextBox^ userSurname;
	private: System::Windows::Forms::TextBox^ userPassword;
	private: System::Windows::Forms::DateTimePicker^ userBirthDate;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ userLogin;
	private: System::Windows::Forms::Label^ learningSubject;
	private: System::Windows::Forms::Label^ subjectName;
	private: System::Windows::Forms::Label^ teachingSubject;



	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->statusRole = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->userName = (gcnew System::Windows::Forms::TextBox());
			this->userSurname = (gcnew System::Windows::Forms::TextBox());
			this->userPassword = (gcnew System::Windows::Forms::TextBox());
			this->userBirthDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->userLogin = (gcnew System::Windows::Forms::TextBox());
			this->learningSubject = (gcnew System::Windows::Forms::Label());
			this->subjectName = (gcnew System::Windows::Forms::Label());
			this->teachingSubject = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// statusRole
			// 
			this->statusRole->AutoSize = true;
			this->statusRole->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->statusRole->Location = System::Drawing::Point(793, 96);
			this->statusRole->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->statusRole->Name = L"statusRole";
			this->statusRole->Size = System::Drawing::Size(126, 29);
			this->statusRole->TabIndex = 0;
			this->statusRole->Text = L"Status: rol";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(325, 20);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(367, 46);
			this->label6->TabIndex = 5;
			this->label6->Text = L"Shaxsiy ma\'lumotlar";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(320, 150);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(81, 37);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Ism: ";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(259, 199);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(136, 37);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Familiya:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(105, 298);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(283, 37);
			this->label3->TabIndex = 0;
			this->label3->Text = L"Joriy parolni ko\'rish:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(184, 347);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(207, 37);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Tug\'ilgan sana:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(205, 90);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(387, 38);
			this->label5->TabIndex = 0;
			this->label5->Text = L"Ma\'lumotlarni o\'zgartirish:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->Location = System::Drawing::Point(84, 465);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(330, 24);
			this->label7->TabIndex = 0;
			this->label7->Text = L"*Faqat kerakli ma\'lumotni o\'zgartiring";
			// 
			// userName
			// 
			this->userName->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->userName->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userName->Location = System::Drawing::Point(409, 148);
			this->userName->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->userName->Name = L"userName";
			this->userName->Size = System::Drawing::Size(249, 35);
			this->userName->TabIndex = 6;
			// 
			// userSurname
			// 
			this->userSurname->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->userSurname->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userSurname->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userSurname->Location = System::Drawing::Point(409, 197);
			this->userSurname->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->userSurname->Name = L"userSurname";
			this->userSurname->Size = System::Drawing::Size(249, 35);
			this->userSurname->TabIndex = 7;
			// 
			// userPassword
			// 
			this->userPassword->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->userPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userPassword->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userPassword->Location = System::Drawing::Point(409, 295);
			this->userPassword->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->userPassword->Name = L"userPassword";
			this->userPassword->Size = System::Drawing::Size(249, 35);
			this->userPassword->TabIndex = 8;
			// 
			// userBirthDate
			// 
			this->userBirthDate->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->userBirthDate->Location = System::Drawing::Point(409, 353);
			this->userBirthDate->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->userBirthDate->Name = L"userBirthDate";
			this->userBirthDate->Size = System::Drawing::Size(108, 22);
			this->userBirthDate->TabIndex = 9;
			this->userBirthDate->Value = System::DateTime(2026, 5, 11, 0, 0, 0, 0);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(105, 249);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(280, 37);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Joriy loginni ko\'rish:";
			// 
			// userLogin
			// 
			this->userLogin->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->userLogin->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userLogin->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userLogin->Location = System::Drawing::Point(409, 246);
			this->userLogin->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->userLogin->Name = L"userLogin";
			this->userLogin->ReadOnly = true;
			this->userLogin->Size = System::Drawing::Size(249, 35);
			this->userLogin->TabIndex = 8;
			// 
			// learningSubject
			// 
			this->learningSubject->AutoSize = true;
			this->learningSubject->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->learningSubject->Location = System::Drawing::Point(173, 396);
			this->learningSubject->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->learningSubject->Name = L"learningSubject";
			this->learningSubject->Size = System::Drawing::Size(216, 37);
			this->learningSubject->TabIndex = 0;
			this->learningSubject->Text = L"O\'qiyotgan fan:";
			// 
			// subjectName
			// 
			this->subjectName->AutoSize = true;
			this->subjectName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->subjectName->Location = System::Drawing::Point(408, 396);
			this->subjectName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->subjectName->Name = L"subjectName";
			this->subjectName->Size = System::Drawing::Size(130, 37);
			this->subjectName->TabIndex = 0;
			this->subjectName->Text = L"FanNomi";
			// 
			// teachingSubject
			// 
			this->teachingSubject->AutoSize = true;
			this->teachingSubject->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teachingSubject->Location = System::Drawing::Point(57, 396);
			this->teachingSubject->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->teachingSubject->Name = L"teachingSubject";
			this->teachingSubject->Size = System::Drawing::Size(325, 37);
			this->teachingSubject->TabIndex = 0;
			this->teachingSubject->Text = L"Ta\'lim berilayotgan fan:";
			// 
			// ucProfile
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->Controls->Add(this->userBirthDate);
			this->Controls->Add(this->userLogin);
			this->Controls->Add(this->userPassword);
			this->Controls->Add(this->userSurname);
			this->Controls->Add(this->userName);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->subjectName);
			this->Controls->Add(this->teachingSubject);
			this->Controls->Add(this->learningSubject);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->statusRole);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"ucProfile";
			this->Size = System::Drawing::Size(1107, 634);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	};
}
