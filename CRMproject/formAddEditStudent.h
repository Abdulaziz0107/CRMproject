#pragma once
#include "Student.h"
namespace CRMproject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Data::SqlClient;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for formAddEditStudent
	/// </summary>
	public ref class formAddEditStudent : public System::Windows::Forms::Form
	{
	public:
		formAddEditStudent(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}
	private: System::Windows::Forms::Button^ btnSave;
	public:
	private: System::Windows::Forms::Button^ btnCancel;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::CheckBox^ IsAutoLogin;

	private: System::Windows::Forms::TextBox^ studentName;
	private: System::Windows::Forms::TextBox^ studentSurname;
	private: System::Windows::Forms::TextBox^ studentLogin;

	private: System::Windows::Forms::TextBox^ studentPassword;




	private: System::Windows::Forms::RadioButton^ radioButton1;


	private: System::Windows::Forms::RadioButton^ radioButton2;
	private: System::Windows::Forms::ComboBox^ studentCourse;

	private: System::Windows::Forms::MaskedTextBox^ studentPhone;
	private: System::Windows::Forms::DateTimePicker^ studentBirthDate;
	private: System::Windows::Forms::ComboBox^ courseGroup;

	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ subjectPrice;




	public:

	public:
		Form^ form1;
	private: System::Windows::Forms::Label^ lblStd;
	public:
		String^ AddEditStd;
		formAddEditStudent(Form^ form2 , String^ addEdit ) {
			InitializeComponent();
			form1 = form2;
			AddEditStd = addEdit;
		}
	public:
		int StdId;
		formAddEditStudent(Form^ form2, String^ addEdit, int id) {
			InitializeComponent();
			form1 = form2;
			AddEditStd = addEdit;
			StdId = id;
		}
	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~formAddEditStudent()
		{
			if (components)
			{
				delete components;
			}
		}
		int getId() {
			int Id;
			String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
			SqlConnection^ conn = gcnew SqlConnection(connString);
			try {
				conn->Open();
				String^ queryID = "SELECT MAX(Id) + 1 FROM Students";
				SqlCommand^ cmd = gcnew SqlCommand(queryID, conn);
				Object^ result = cmd->ExecuteScalar();
				if (result != nullptr) {
					Id = Convert::ToInt32(result);
				}
			}
			catch (Exception^ ex) {
				MessageBox::Show("Tizimda xatolik: " + ex->Message);
			}
			finally {
				conn->Close();
			}
			return Id;
		}
		void autoLogin() {
			if (!IsAutoLogin->Checked) {
				if (!(String::IsNullOrWhiteSpace(studentName->Text))) {
					String^ generatedLogin = studentName->Text->Trim();
					String^ studentBirthYear = studentBirthDate->Value.Year.ToString();
					String^ studentId = getId().ToString("D3");
					studentLogin->Text = "S" + studentId + generatedLogin;
					studentPassword->Text = generatedLogin + "_" + studentBirthYear;
				}
			}
		}
	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->IsAutoLogin = (gcnew System::Windows::Forms::CheckBox());
			this->studentName = (gcnew System::Windows::Forms::TextBox());
			this->studentSurname = (gcnew System::Windows::Forms::TextBox());
			this->studentLogin = (gcnew System::Windows::Forms::TextBox());
			this->studentPassword = (gcnew System::Windows::Forms::TextBox());
			this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			this->studentCourse = (gcnew System::Windows::Forms::ComboBox());
			this->studentPhone = (gcnew System::Windows::Forms::MaskedTextBox());
			this->studentBirthDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->courseGroup = (gcnew System::Windows::Forms::ComboBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->subjectPrice = (gcnew System::Windows::Forms::Label());
			this->lblStd = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// btnSave
			// 
			this->btnSave->BackColor = System::Drawing::Color::Transparent;
			this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnSave->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->btnSave->Location = System::Drawing::Point(635, 441);
			this->btnSave->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(187, 39);
			this->btnSave->TabIndex = 20;
			this->btnSave->Text = L"Saqlash";
			this->btnSave->UseVisualStyleBackColor = false;
			this->btnSave->Click += gcnew System::EventHandler(this, &formAddEditStudent::btnSave_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->BackColor = System::Drawing::Color::Transparent;
			this->btnCancel->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnCancel->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->btnCancel->Location = System::Drawing::Point(418, 441);
			this->btnCancel->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(187, 39);
			this->btnCancel->TabIndex = 20;
			this->btnCancel->Text = L"Bekor qilish";
			this->btnCancel->UseVisualStyleBackColor = false;
			this->btnCancel->Click += gcnew System::EventHandler(this, &formAddEditStudent::btnCancel_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(216, 68);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(58, 35);
			this->label1->TabIndex = 21;
			this->label1->Text = L"Ism";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(153, 111);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(119, 35);
			this->label2->TabIndex = 22;
			this->label2->Text = L"Familiya";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(111, 154);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(161, 35);
			this->label3->TabIndex = 23;
			this->label3->Text = L"Tel. nomeri";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label4->Location = System::Drawing::Point(81, 197);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(190, 35);
			this->label4->TabIndex = 24;
			this->label4->Text = L"Tug\'ilgan sana";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label5->Location = System::Drawing::Point(201, 240);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(73, 35);
			this->label5->TabIndex = 25;
			this->label5->Text = L"Jinsi";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label6->Location = System::Drawing::Point(195, 283);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(80, 35);
			this->label6->TabIndex = 26;
			this->label6->Text = L"Kursi";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label7->Location = System::Drawing::Point(189, 326);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(83, 35);
			this->label7->TabIndex = 27;
			this->label7->Text = L"Login";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label8->Location = System::Drawing::Point(195, 369);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(79, 35);
			this->label8->TabIndex = 28;
			this->label8->Text = L"Parol";
			// 
			// IsAutoLogin
			// 
			this->IsAutoLogin->AutoSize = true;
			this->IsAutoLogin->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->IsAutoLogin->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->IsAutoLogin->Location = System::Drawing::Point(87, 418);
			this->IsAutoLogin->Margin = System::Windows::Forms::Padding(4);
			this->IsAutoLogin->Name = L"IsAutoLogin";
			this->IsAutoLogin->Size = System::Drawing::Size(159, 50);
			this->IsAutoLogin->TabIndex = 29;
			this->IsAutoLogin->Text = L"Login va parolni \r\nqo\'lda kiritish";
			this->IsAutoLogin->UseVisualStyleBackColor = true;
			this->IsAutoLogin->CheckedChanged += gcnew System::EventHandler(this, &formAddEditStudent::IsAutoLogin_CheckedChanged);
			// 
			// studentName
			// 
			this->studentName->BackColor = System::Drawing::Color::White;
			this->studentName->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->studentName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->studentName->Location = System::Drawing::Point(295, 70);
			this->studentName->Margin = System::Windows::Forms::Padding(4);
			this->studentName->Name = L"studentName";
			this->studentName->Size = System::Drawing::Size(189, 31);
			this->studentName->TabIndex = 30;
			this->studentName->TextChanged += gcnew System::EventHandler(this, &formAddEditStudent::studentName_TextChanged);
			// 
			// studentSurname
			// 
			this->studentSurname->BackColor = System::Drawing::Color::White;
			this->studentSurname->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->studentSurname->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentSurname->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->studentSurname->Location = System::Drawing::Point(295, 113);
			this->studentSurname->Margin = System::Windows::Forms::Padding(4);
			this->studentSurname->Name = L"studentSurname";
			this->studentSurname->Size = System::Drawing::Size(189, 31);
			this->studentSurname->TabIndex = 31;
			// 
			// studentLogin
			// 
			this->studentLogin->BackColor = System::Drawing::Color::White;
			this->studentLogin->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->studentLogin->Enabled = false;
			this->studentLogin->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentLogin->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->studentLogin->Location = System::Drawing::Point(295, 329);
			this->studentLogin->Margin = System::Windows::Forms::Padding(4);
			this->studentLogin->Name = L"studentLogin";
			this->studentLogin->Size = System::Drawing::Size(189, 31);
			this->studentLogin->TabIndex = 33;
			// 
			// studentPassword
			// 
			this->studentPassword->BackColor = System::Drawing::Color::White;
			this->studentPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->studentPassword->Enabled = false;
			this->studentPassword->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentPassword->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->studentPassword->Location = System::Drawing::Point(295, 372);
			this->studentPassword->Margin = System::Windows::Forms::Padding(4);
			this->studentPassword->Name = L"studentPassword";
			this->studentPassword->Size = System::Drawing::Size(189, 31);
			this->studentPassword->TabIndex = 34;
			// 
			// radioButton1
			// 
			this->radioButton1->AutoSize = true;
			this->radioButton1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->radioButton1->Location = System::Drawing::Point(295, 245);
			this->radioButton1->Margin = System::Windows::Forms::Padding(4);
			this->radioButton1->Name = L"radioButton1";
			this->radioButton1->Size = System::Drawing::Size(63, 20);
			this->radioButton1->TabIndex = 35;
			this->radioButton1->TabStop = true;
			this->radioButton1->Text = L"Erkak";
			this->radioButton1->UseVisualStyleBackColor = true;
			// 
			// radioButton2
			// 
			this->radioButton2->AutoSize = true;
			this->radioButton2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->radioButton2->Location = System::Drawing::Point(368, 245);
			this->radioButton2->Margin = System::Windows::Forms::Padding(4);
			this->radioButton2->Name = L"radioButton2";
			this->radioButton2->Size = System::Drawing::Size(55, 20);
			this->radioButton2->TabIndex = 36;
			this->radioButton2->TabStop = true;
			this->radioButton2->Text = L"Ayol";
			this->radioButton2->UseVisualStyleBackColor = true;
			// 
			// studentCourse
			// 
			this->studentCourse->BackColor = System::Drawing::Color::White;
			this->studentCourse->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->studentCourse->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentCourse->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->studentCourse->FormattingEnabled = true;
			this->studentCourse->Location = System::Drawing::Point(295, 287);
			this->studentCourse->Margin = System::Windows::Forms::Padding(4);
			this->studentCourse->Name = L"studentCourse";
			this->studentCourse->Size = System::Drawing::Size(147, 31);
			this->studentCourse->TabIndex = 37;
			this->studentCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &formAddEditStudent::studentCourse_SelectedIndexChanged);
			// 
			// studentPhone
			// 
			this->studentPhone->BackColor = System::Drawing::Color::White;
			this->studentPhone->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->studentPhone->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->studentPhone->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->studentPhone->Location = System::Drawing::Point(295, 154);
			this->studentPhone->Margin = System::Windows::Forms::Padding(4);
			this->studentPhone->Mask = L"900000000";
			this->studentPhone->Name = L"studentPhone";
			this->studentPhone->Size = System::Drawing::Size(133, 26);
			this->studentPhone->TabIndex = 38;
			// 
			// studentBirthDate
			// 
			this->studentBirthDate->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->studentBirthDate->Location = System::Drawing::Point(295, 202);
			this->studentBirthDate->Margin = System::Windows::Forms::Padding(4);
			this->studentBirthDate->Name = L"studentBirthDate";
			this->studentBirthDate->Size = System::Drawing::Size(121, 22);
			this->studentBirthDate->TabIndex = 39;
			this->studentBirthDate->ValueChanged += gcnew System::EventHandler(this, &formAddEditStudent::studentBirthDate_ValueChanged);
			// 
			// courseGroup
			// 
			this->courseGroup->BackColor = System::Drawing::Color::White;
			this->courseGroup->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->courseGroup->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->courseGroup->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->courseGroup->FormattingEnabled = true;
			this->courseGroup->Location = System::Drawing::Point(576, 250);
			this->courseGroup->Margin = System::Windows::Forms::Padding(4);
			this->courseGroup->Name = L"courseGroup";
			this->courseGroup->Size = System::Drawing::Size(147, 31);
			this->courseGroup->TabIndex = 37;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label9->Location = System::Drawing::Point(571, 212);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(79, 28);
			this->label9->TabIndex = 40;
			this->label9->Text = L"Guruh";
			// 
			// subjectPrice
			// 
			this->subjectPrice->AutoSize = true;
			this->subjectPrice->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->subjectPrice->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->subjectPrice->Location = System::Drawing::Point(559, 296);
			this->subjectPrice->Name = L"subjectPrice";
			this->subjectPrice->Size = System::Drawing::Size(77, 28);
			this->subjectPrice->TabIndex = 40;
			this->subjectPrice->Text = L"Narxi:";
			// 
			// lblStd
			// 
			this->lblStd->AutoSize = true;
			this->lblStd->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblStd->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lblStd->Location = System::Drawing::Point(322, 13);
			this->lblStd->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStd->Name = L"lblStd";
			this->lblStd->Size = System::Drawing::Size(128, 35);
			this->lblStd->TabIndex = 21;
			this->lblStd->Text = L"Ma\'lumot";
			// 
			// formAddEditStudent
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->ClientSize = System::Drawing::Size(844, 501);
			this->Controls->Add(this->subjectPrice);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->studentBirthDate);
			this->Controls->Add(this->studentPhone);
			this->Controls->Add(this->courseGroup);
			this->Controls->Add(this->studentCourse);
			this->Controls->Add(this->radioButton2);
			this->Controls->Add(this->radioButton1);
			this->Controls->Add(this->studentPassword);
			this->Controls->Add(this->studentLogin);
			this->Controls->Add(this->studentSurname);
			this->Controls->Add(this->studentName);
			this->Controls->Add(this->IsAutoLogin);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->lblStd);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnSave);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->Name = L"formAddEditStudent";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"formAddEditStudent";
			this->Load += gcnew System::EventHandler(this, &formAddEditStudent::formAddEditStudent_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
		bool checked = radioButton1->Checked || radioButton2->Checked;
		if (String::IsNullOrWhiteSpace(studentName->Text) || String::IsNullOrWhiteSpace(studentSurname->Text) || String::IsNullOrWhiteSpace(studentPhone->Text) || !(checked)) {
			MessageBox::Show("Iltimos, barcha maydonlarni to'ldiring.");
			return;
		}
		if (AddEditStd == "Qo\'shish") {
			Student^ student = gcnew Student();
			student->name = studentName->Text;
			student->surname = studentSurname->Text;
			student->phone = "+998" + studentPhone->Text->Trim();
			student->birthDate = studentBirthDate->Value.ToString("dd.MM.yyyy");
			student->gender = radioButton1->Checked ? "M" : "F";
			student->login = studentLogin->Text;
			student->password = studentPassword->Text;
			try {
				conn->Open();
				// Add user parametrs
				String^ query = "INSERT INTO Students (Name, Surname, Phone, BirthDate, JoinedDate, Gender, Login, Password) VALUES (@Name, @Surname, @Phone, @BirthDate, @JoinedDate, @Gender, @Login, @Password)";
				SqlCommand^ cmd = gcnew SqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@Name", student->name);
				cmd->Parameters->AddWithValue("@Surname", student->surname);
				cmd->Parameters->AddWithValue("@Phone", student->phone);
				cmd->Parameters->Add("@BirthDate", SqlDbType::Date)->Value = DateTime::ParseExact(student->birthDate, "dd.MM.yyyy", nullptr);
				cmd->Parameters->AddWithValue("@JoinedDate", DateTime::Now);
				cmd->Parameters->AddWithValue("@Gender", student->gender);
				cmd->Parameters->AddWithValue("@Login", student->login);
				cmd->Parameters->AddWithValue("@Password", student->password);
				cmd->ExecuteNonQuery();

				// add user to the group
				String^ queryGr = "INSERT INTO GroupStudents (GroupID, StudentId) Values (@grId, (SELECT TOP 1 Id FROM Students ORDER BY Id DESC))";
				SqlCommand^ cmdGr = gcnew SqlCommand(queryGr, conn);
				cmdGr->Parameters->AddWithValue("@grId", courseGroup->SelectedValue);
				cmdGr->ExecuteNonQuery();
				MessageBox::Show("Talaba muvaffaqiyatli qo'shildi.", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show("Xatolik yuz berdi: " + ex->Message);
			}
			finally {
				conn->Close();
			}
		}
		else if (AddEditStd == "Tahrirlash") {
			Student^ student = gcnew Student();
			student->name = studentName->Text;
			student->surname = studentSurname->Text;
			student->phone = "+998" + studentPhone->Text->Trim();
			student->birthDate = studentBirthDate->Value.ToString("dd.MM.yyyy");
			student->gender = radioButton1->Checked ? "M" : "F";
			student->login = studentLogin->Text;
			student->password = studentPassword->Text;

			try {
				String^ queryEdit = "UPDATE Students SET Name = @Name, Surname = @Surname, Phone = @Phone, BirthDate = @BirthDate, Gender = @Gender, Login = @login, Password = @password WHERE Id = @Id";
				SqlCommand^ cmdEdit = gcnew SqlCommand(queryEdit, conn);
				conn->Open();
				cmdEdit->Parameters->AddWithValue("@Name", student->name);
				cmdEdit->Parameters->AddWithValue("@Surname", student->surname);
				cmdEdit->Parameters->AddWithValue("@Phone", student->phone);
				cmdEdit->Parameters->Add("@BirthDate", SqlDbType::Date)->Value = DateTime::ParseExact(student->birthDate, "dd.MM.yyyy", nullptr);
				cmdEdit->Parameters->AddWithValue("@Gender", student->gender);
				cmdEdit->Parameters->AddWithValue("@login", student->login);
				cmdEdit->Parameters->AddWithValue("@password", student->password);
				cmdEdit->Parameters->AddWithValue("@id", StdId);
				cmdEdit->ExecuteNonQuery();
				MessageBox::Show("Ma\'lumotlar muvaffaqiyatli saqlandi!", "Info");
			}
			catch (Exception^ ex) {
				MessageBox::Show("Xatolik yuz berdi: " + ex->Message);
			}
			finally {
				conn->Close();
			}
		}
		this->Close();
	}
	private: System::Void studentName_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		if (AddEditStd == "Qo\'shish"){
		autoLogin();
		}
	}
	private: System::Void IsAutoLogin_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (AddEditStd == "Qo\'shish") {
			if (IsAutoLogin->Checked) {
				studentLogin->Text = "";
				studentPassword->Text = "";
				studentLogin->Enabled = true;
				studentPassword->Enabled = true;
			}
			else {
				autoLogin();
				studentLogin->Enabled = false;
				studentPassword->Enabled = false;
			}
		}
	}
	private: System::Void studentBirthDate_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
	if (AddEditStd == "Qo\'shish") {
		autoLogin();
	}
}
	private: System::Void studentCourse_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	if (AddEditStd == "Tahrirlash") {
		MessageBox::Show("Kursni tahrirlash mumkin emas.", "Ogohlantirish", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}
	if (studentCourse->SelectedIndex != -1 && studentCourse->SelectedValue != nullptr) {
		if (studentCourse->SelectedValue->GetType() == System::Data::DataRowView::typeid) {
			return;
		}
		if (studentCourse->SelectedIndex != -1 && studentCourse->SelectedValue != nullptr) {
			String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
			SqlConnection^ conn = gcnew SqlConnection(connString);

			int courseId = Convert::ToInt32(studentCourse->SelectedValue);
			try {
				conn->Open();
				// price
				String^ query = "SELECT Price FROM Subjects Where Id = @Id";
				SqlCommand^ cmdPrice = gcnew SqlCommand(query, conn);
				cmdPrice->Parameters->AddWithValue("@Id", courseId);
				int price = Convert::ToInt32(cmdPrice->ExecuteScalar());
				subjectPrice->Text = "Narxi: " + price.ToString("N0") + " UZS";

				// group
				String^ query_Gr = "SELECT g.Name, g.Id FROM Groups g " +
					"INNER JOIN Subjects s ON s.Id = g.SubjectId WHERE s.Id = @subId";
				SqlCommand^ cmdGr = gcnew SqlCommand(query_Gr, conn);
				cmdGr->Parameters->AddWithValue("@subId", courseId);
				SqlDataAdapter^ adapter1 = gcnew SqlDataAdapter(cmdGr);
				DataTable^ dt = gcnew DataTable();
				adapter1->Fill(dt);
				courseGroup->DataSource = nullptr;
				if (dt->Rows->Count > 0) {
					courseGroup->ValueMember = "Id";
					courseGroup->DisplayMember = "Name"; 
					courseGroup->DataSource = dt;
					courseGroup->SelectedIndex = -1;
				}
			}
			catch (Exception^ ex) {
				MessageBox::Show("Tizimda xatolik: " + ex->Message);
			}
			finally {
				conn->Close();
			}
		}
		else {
			courseGroup->Items->Clear();
			courseGroup->DataSource = nullptr;
			subjectPrice->Text = "";
		}
	}
}
	private: System::Void formAddEditStudent_Load(System::Object^ sender, System::EventArgs^ e) {
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
		if (AddEditStd == "Qo\'shish") {
			lblStd->Text = "Yangi talaba qo\'shish";
			btnSave->Text = "Qo\'shish";
			try {
				conn->Open();
				String^ querySub = "SELECT Id, SubjectName FROM Subjects";
				SqlCommand^ cmdSub = gcnew SqlCommand(querySub, conn);
				SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmdSub);
				DataTable^ dt = gcnew DataTable();
				adapter->Fill(dt);
				studentCourse->ValueMember = "Id";
				studentCourse->DisplayMember = "SubjectName";
				studentCourse->DataSource = dt;
				studentCourse->SelectedIndex = -1;
				subjectPrice->Text = "";
			}
			catch (Exception^ ex) {
				MessageBox::Show("Tizimda xatolik: " + ex->Message);
			}
			finally {
				conn->Close();
				IsAutoLogin->Checked = false;
			}
		}
		else if (AddEditStd == "Tahrirlash") {
			lblStd->Text = "Ma'lumotni tahrirlash";
			btnSave->Text = "Saqlash";
			studentLogin->Enabled = true;
			studentPassword->Enabled = true;
			btnSave->Enabled = true;
			IsAutoLogin->Visible = false;
			try {
				conn->Open();
				String^ queryEdit = "SELECT Name, Surname, Phone, BirthDate, Gender, Login, Password FROM Students WHERE Id = @Id";
				SqlCommand^ cmdEdit = gcnew SqlCommand(queryEdit, conn);
				cmdEdit->Parameters->AddWithValue("@Id", StdId);
				SqlDataReader^ reader = cmdEdit->ExecuteReader();
				while (reader->Read()) {
					studentName->Text = reader["Name"]->ToString();
					studentSurname->Text = reader["Surname"]->ToString();
					studentPhone->Text = reader["Phone"]->ToString()->Replace("+998", "");
					studentBirthDate->Value = Convert::ToDateTime(reader["BirthDate"]);
					studentLogin->Text = reader["Login"]->ToString();
					studentPassword->Text = reader["Password"]->ToString();
					if (reader["Gender"]->ToString() == "M") {
						radioButton1->Checked = true;
					}
					else {
						radioButton2->Checked = true;
					}
				}
				reader->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Tizimda xatolik: " + ex->Message);
			}
			finally {
				conn->Close();
				IsAutoLogin->Checked = false;
			}
		}
	}
};
}
