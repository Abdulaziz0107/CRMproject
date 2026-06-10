#pragma once
#include "Teacher.h"
namespace CRMproject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Data::SqlClient;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for formAddEditTeacher
	/// </summary>
	public ref class formAddEditTeacher : public System::Windows::Forms::Form
	{
	public:
		formAddEditTeacher(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}
	private: System::Windows::Forms::DateTimePicker^ teacherBirthDate;
	public:

	public:
	private: System::Windows::Forms::MaskedTextBox^ teacherPhone;
	private: System::Windows::Forms::ComboBox^ teacherCourse;
	private: System::Windows::Forms::RadioButton^ radioButton2;
	private: System::Windows::Forms::RadioButton^ radioButton1;
	private: System::Windows::Forms::TextBox^ teacherPassword;
	private: System::Windows::Forms::TextBox^ teacherLogin;
	private: System::Windows::Forms::TextBox^ teacherSurname;
	private: System::Windows::Forms::TextBox^ teacherName;
	private: System::Windows::Forms::CheckBox^ IsAutoLogin;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ lblStd;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnCancel;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Label^ lblSalary;

	public:
		String^ AddEditTeacher;
	private: System::Windows::Forms::TextBox^ TxtBoxsalary;
	private: System::Windows::Forms::Label^ label9;
	public:
		Form^ form1;
		formAddEditTeacher(Form^ form2, String^ addEdit) {
			InitializeComponent();
			AddEditTeacher = addEdit;
			form1 = form2;	
		}

	public:
		int teacherId;
		formAddEditTeacher(Form^ form2, String^ addEdit, int id) {
			InitializeComponent();
			form1 = form2;
			AddEditTeacher = addEdit;
			teacherId = id;
		}
	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~formAddEditTeacher()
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
				String^ queryID = "SELECT MAX(Id) + 1 FROM Teachers";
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
				if (!(String::IsNullOrWhiteSpace(teacherName->Text))) {
					String^ generatedLogin = teacherName->Text->Trim();
					String^ teacherBirthYear = teacherBirthDate->Value.Year.ToString();
					String^ teacherId = getId().ToString("D3");
					teacherLogin->Text = "T" + teacherId + generatedLogin;
					teacherPassword->Text = generatedLogin + "_" + teacherBirthYear;
				}
			}
		}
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
			this->teacherBirthDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->teacherPhone = (gcnew System::Windows::Forms::MaskedTextBox());
			this->teacherCourse = (gcnew System::Windows::Forms::ComboBox());
			this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			this->teacherPassword = (gcnew System::Windows::Forms::TextBox());
			this->teacherLogin = (gcnew System::Windows::Forms::TextBox());
			this->teacherSurname = (gcnew System::Windows::Forms::TextBox());
			this->teacherName = (gcnew System::Windows::Forms::TextBox());
			this->IsAutoLogin = (gcnew System::Windows::Forms::CheckBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->lblStd = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->lblSalary = (gcnew System::Windows::Forms::Label());
			this->TxtBoxsalary = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// teacherBirthDate
			// 
			this->teacherBirthDate->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->teacherBirthDate->Location = System::Drawing::Point(266, 206);
			this->teacherBirthDate->Margin = System::Windows::Forms::Padding(4);
			this->teacherBirthDate->Name = L"teacherBirthDate";
			this->teacherBirthDate->Size = System::Drawing::Size(121, 22);
			this->teacherBirthDate->TabIndex = 62;
			this->teacherBirthDate->ValueChanged += gcnew System::EventHandler(this, &formAddEditTeacher::teacherBirthDate_ValueChanged);
			// 
			// teacherPhone
			// 
			this->teacherPhone->BackColor = System::Drawing::Color::White;
			this->teacherPhone->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->teacherPhone->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherPhone->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->teacherPhone->Location = System::Drawing::Point(266, 158);
			this->teacherPhone->Margin = System::Windows::Forms::Padding(4);
			this->teacherPhone->Mask = L"000000000";
			this->teacherPhone->Name = L"teacherPhone";
			this->teacherPhone->Size = System::Drawing::Size(133, 26);
			this->teacherPhone->TabIndex = 61;
			// 
			// teacherCourse
			// 
			this->teacherCourse->BackColor = System::Drawing::Color::White;
			this->teacherCourse->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->teacherCourse->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherCourse->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->teacherCourse->FormattingEnabled = true;
			this->teacherCourse->Location = System::Drawing::Point(266, 291);
			this->teacherCourse->Margin = System::Windows::Forms::Padding(4);
			this->teacherCourse->Name = L"teacherCourse";
			this->teacherCourse->Size = System::Drawing::Size(147, 31);
			this->teacherCourse->TabIndex = 59;
			// 
			// radioButton2
			// 
			this->radioButton2->AutoSize = true;
			this->radioButton2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->radioButton2->Location = System::Drawing::Point(339, 249);
			this->radioButton2->Margin = System::Windows::Forms::Padding(4);
			this->radioButton2->Name = L"radioButton2";
			this->radioButton2->Size = System::Drawing::Size(55, 20);
			this->radioButton2->TabIndex = 58;
			this->radioButton2->TabStop = true;
			this->radioButton2->Text = L"Ayol";
			this->radioButton2->UseVisualStyleBackColor = true;
			// 
			// radioButton1
			// 
			this->radioButton1->AutoSize = true;
			this->radioButton1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->radioButton1->Location = System::Drawing::Point(266, 249);
			this->radioButton1->Margin = System::Windows::Forms::Padding(4);
			this->radioButton1->Name = L"radioButton1";
			this->radioButton1->Size = System::Drawing::Size(63, 20);
			this->radioButton1->TabIndex = 57;
			this->radioButton1->TabStop = true;
			this->radioButton1->Text = L"Erkak";
			this->radioButton1->UseVisualStyleBackColor = true;
			// 
			// teacherPassword
			// 
			this->teacherPassword->BackColor = System::Drawing::Color::White;
			this->teacherPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->teacherPassword->Enabled = false;
			this->teacherPassword->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherPassword->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->teacherPassword->Location = System::Drawing::Point(266, 376);
			this->teacherPassword->Margin = System::Windows::Forms::Padding(4);
			this->teacherPassword->Name = L"teacherPassword";
			this->teacherPassword->Size = System::Drawing::Size(189, 31);
			this->teacherPassword->TabIndex = 56;
			// 
			// teacherLogin
			// 
			this->teacherLogin->BackColor = System::Drawing::Color::White;
			this->teacherLogin->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->teacherLogin->Enabled = false;
			this->teacherLogin->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherLogin->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->teacherLogin->Location = System::Drawing::Point(266, 333);
			this->teacherLogin->Margin = System::Windows::Forms::Padding(4);
			this->teacherLogin->Name = L"teacherLogin";
			this->teacherLogin->Size = System::Drawing::Size(189, 31);
			this->teacherLogin->TabIndex = 55;
			// 
			// teacherSurname
			// 
			this->teacherSurname->BackColor = System::Drawing::Color::White;
			this->teacherSurname->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->teacherSurname->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherSurname->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->teacherSurname->Location = System::Drawing::Point(266, 117);
			this->teacherSurname->Margin = System::Windows::Forms::Padding(4);
			this->teacherSurname->Name = L"teacherSurname";
			this->teacherSurname->Size = System::Drawing::Size(189, 31);
			this->teacherSurname->TabIndex = 54;
			// 
			// teacherName
			// 
			this->teacherName->BackColor = System::Drawing::Color::White;
			this->teacherName->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->teacherName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->teacherName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->teacherName->Location = System::Drawing::Point(266, 74);
			this->teacherName->Margin = System::Windows::Forms::Padding(4);
			this->teacherName->Name = L"teacherName";
			this->teacherName->Size = System::Drawing::Size(189, 31);
			this->teacherName->TabIndex = 53;
			this->teacherName->TextChanged += gcnew System::EventHandler(this, &formAddEditTeacher::teacherName_TextChanged);
			// 
			// IsAutoLogin
			// 
			this->IsAutoLogin->AutoSize = true;
			this->IsAutoLogin->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->IsAutoLogin->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->IsAutoLogin->Location = System::Drawing::Point(58, 422);
			this->IsAutoLogin->Margin = System::Windows::Forms::Padding(4);
			this->IsAutoLogin->Name = L"IsAutoLogin";
			this->IsAutoLogin->Size = System::Drawing::Size(159, 50);
			this->IsAutoLogin->TabIndex = 52;
			this->IsAutoLogin->Text = L"Login va parolni \r\nqo\'lda kiritish";
			this->IsAutoLogin->UseVisualStyleBackColor = true;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label8->Location = System::Drawing::Point(166, 373);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(79, 35);
			this->label8->TabIndex = 51;
			this->label8->Text = L"Parol";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label7->Location = System::Drawing::Point(160, 330);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(83, 35);
			this->label7->TabIndex = 50;
			this->label7->Text = L"Login";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label6->Location = System::Drawing::Point(182, 287);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(60, 35);
			this->label6->TabIndex = 49;
			this->label6->Text = L"Fan";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label5->Location = System::Drawing::Point(172, 244);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(73, 35);
			this->label5->TabIndex = 48;
			this->label5->Text = L"Jinsi";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label4->Location = System::Drawing::Point(52, 201);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(190, 35);
			this->label4->TabIndex = 47;
			this->label4->Text = L"Tug\'ilgan sana";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(82, 158);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(161, 35);
			this->label3->TabIndex = 46;
			this->label3->Text = L"Tel. nomeri";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(124, 115);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(119, 35);
			this->label2->TabIndex = 45;
			this->label2->Text = L"Familiya";
			// 
			// lblStd
			// 
			this->lblStd->AutoSize = true;
			this->lblStd->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblStd->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lblStd->Location = System::Drawing::Point(293, 17);
			this->lblStd->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStd->Name = L"lblStd";
			this->lblStd->Size = System::Drawing::Size(128, 35);
			this->lblStd->TabIndex = 44;
			this->lblStd->Text = L"Ma\'lumot";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(187, 72);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(58, 35);
			this->label1->TabIndex = 43;
			this->label1->Text = L"Ism";
			// 
			// btnCancel
			// 
			this->btnCancel->BackColor = System::Drawing::Color::Transparent;
			this->btnCancel->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnCancel->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->btnCancel->Location = System::Drawing::Point(389, 445);
			this->btnCancel->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(187, 39);
			this->btnCancel->TabIndex = 42;
			this->btnCancel->Text = L"Bekor qilish";
			this->btnCancel->UseVisualStyleBackColor = false;
			this->btnCancel->Click += gcnew System::EventHandler(this, &formAddEditTeacher::btnCancel_Click);
			// 
			// btnSave
			// 
			this->btnSave->BackColor = System::Drawing::Color::Transparent;
			this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnSave->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->btnSave->Location = System::Drawing::Point(606, 445);
			this->btnSave->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(187, 39);
			this->btnSave->TabIndex = 41;
			this->btnSave->Text = L"Saqlash";
			this->btnSave->UseVisualStyleBackColor = false;
			this->btnSave->Click += gcnew System::EventHandler(this, &formAddEditTeacher::btnSave_Click);
			// 
			// lblSalary
			// 
			this->lblSalary->AutoSize = true;
			this->lblSalary->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblSalary->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lblSalary->Location = System::Drawing::Point(548, 201);
			this->lblSalary->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSalary->Name = L"lblSalary";
			this->lblSalary->Size = System::Drawing::Size(135, 35);
			this->lblSalary->TabIndex = 44;
			this->lblSalary->Text = L"Kontrakt:";
			// 
			// TxtBoxsalary
			// 
			this->TxtBoxsalary->BackColor = System::Drawing::Color::White;
			this->TxtBoxsalary->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->TxtBoxsalary->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->TxtBoxsalary->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->TxtBoxsalary->Location = System::Drawing::Point(531, 245);
			this->TxtBoxsalary->Name = L"TxtBoxsalary";
			this->TxtBoxsalary->Size = System::Drawing::Size(155, 34);
			this->TxtBoxsalary->TabIndex = 63;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->Location = System::Drawing::Point(527, 291);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(112, 20);
			this->label9->TabIndex = 44;
			this->label9->Text = L"*Qo\'lda kiritilsin";
			// 
			// formAddEditTeacher
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->ClientSize = System::Drawing::Size(844, 501);
			this->Controls->Add(this->TxtBoxsalary);
			this->Controls->Add(this->teacherBirthDate);
			this->Controls->Add(this->teacherPhone);
			this->Controls->Add(this->teacherCourse);
			this->Controls->Add(this->radioButton2);
			this->Controls->Add(this->radioButton1);
			this->Controls->Add(this->teacherPassword);
			this->Controls->Add(this->teacherLogin);
			this->Controls->Add(this->teacherSurname);
			this->Controls->Add(this->teacherName);
			this->Controls->Add(this->IsAutoLogin);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->lblSalary);
			this->Controls->Add(this->lblStd);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnSave);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->Name = L"formAddEditTeacher";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"formAddEditTeacher";
			this->Load += gcnew System::EventHandler(this, &formAddEditTeacher::formAddEditStudent_Load);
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
		if (String::IsNullOrWhiteSpace(teacherName->Text) || String::IsNullOrWhiteSpace(teacherSurname->Text) || String::IsNullOrWhiteSpace(teacherPhone->Text) || !(checked) || String::IsNullOrWhiteSpace(TxtBoxsalary->Text)) {
			MessageBox::Show("Iltimos, barcha maydonlarni to'ldiring.", "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}
		if (AddEditTeacher == "Qo\'shish") {
			Teacher^ teacher = gcnew Teacher();
			teacher->name = teacherName->Text;
			teacher->surname = teacherSurname->Text;
			teacher->phone = "+998" + teacherPhone->Text->Trim();
			teacher->birthDate = teacherBirthDate->Value.ToString("dd.MM.yyyy");
			teacher->gender = radioButton1->Checked ? "M" : "F";
			teacher->login = teacherLogin->Text;
			teacher->password = teacherPassword->Text;

			try {
				conn->Open();
				// Add user parametrs
				String^ query = "INSERT INTO Teachers (Name, Surname, Phone, BirthDate, JoinedDate, Gender, Login, Password, Salary, SubjectId) VALUES (@Name, @Surname, @Phone, @BirthDate, @JoinedDate, @Gender, @Login, @Password, @Salary, @SubjectId)";
				SqlCommand^ cmd = gcnew SqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@Name", teacher->name);
				cmd->Parameters->AddWithValue("@Surname", teacher->surname);
				cmd->Parameters->AddWithValue("@Phone", teacher->phone);
				cmd->Parameters->Add("@BirthDate", SqlDbType::Date)->Value = DateTime::ParseExact(teacher->birthDate, "dd.MM.yyyy", nullptr);
				cmd->Parameters->AddWithValue("@JoinedDate", DateTime::Now);
				cmd->Parameters->AddWithValue("@Gender", teacher->gender);
				cmd->Parameters->AddWithValue("@Login", teacher->login);
				cmd->Parameters->AddWithValue("@Password", teacher->password);
				cmd->Parameters->AddWithValue("@Salary", Convert::ToInt32(TxtBoxsalary->Text));
				cmd->Parameters->AddWithValue("@SubjectId", teacherCourse->SelectedValue);
				cmd->ExecuteNonQuery();
				MessageBox::Show("O\'qituvchi muvaffaqiyatli qo\'shildi!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show("Xatolik yuz berdi: " + ex->Message);
			}
			finally {
				conn->Close();
			}
		}
		else if (AddEditTeacher == "Tahrirlash") {
			try {
				conn->Open();
				Teacher^ teacher = gcnew Teacher();
				teacher->name = teacherName->Text;
				teacher->surname = teacherSurname->Text;
				teacher->phone = "+998" + teacherPhone->Text->Trim();
				teacher->birthDate = teacherBirthDate->Value.ToString("dd.MM.yyyy");
				teacher->gender = radioButton1->Checked ? "M" : "F";
				teacher->login = teacherLogin->Text;
				teacher->password = teacherPassword->Text;
				String^ queryEdit = "UPDATE Teachers SET Name = @Name, Surname = @Surname, Phone = @Phone, BirthDate = @Birth";
				SqlCommand^ cmdEdit = gcnew SqlCommand(queryEdit, conn);
				conn->Open();
				cmdEdit->Parameters->AddWithValue("@Name", teacher->name);
				cmdEdit->Parameters->AddWithValue("@Surname", teacher->surname);
				cmdEdit->Parameters->AddWithValue("@Phone", teacher->phone);
				cmdEdit->Parameters->Add("@BirthDate", SqlDbType::Date)->Value = DateTime::ParseExact(teacher->birthDate, "dd.MM.yyyy", nullptr);
				cmdEdit->Parameters->AddWithValue("@Gender", teacher->gender);
				cmdEdit->Parameters->AddWithValue("@login", teacher->login);
				cmdEdit->Parameters->AddWithValue("@password", teacher->password);
				cmdEdit->Parameters->AddWithValue("@id", teacherId);
				cmdEdit->ExecuteNonQuery();
				MessageBox::Show("Ma\'lumotlar muvaffaqiyatli saqlandi!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show("Xatolik yuz berdi: " + ex->Message, "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			finally {
				conn->Close();
			}
		}
		this->Close();
	}
	private: System::Void teacherName_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		if (AddEditTeacher == "Qo\'shish") {
			autoLogin();
		}
	}
	private: System::Void IsAutoLogin_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if (AddEditTeacher == "Qo\'shish") {
			if (IsAutoLogin->Checked) {
				teacherLogin->Text = "";
				teacherPassword->Text = "";
				teacherLogin->Enabled = true;
				teacherPassword->Enabled = true;
			}
			else {
				autoLogin();
				teacherLogin->Enabled = false;
				teacherPassword->Enabled = false;
			}
		}
	}
	private: System::Void teacherBirthDate_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
		if (AddEditTeacher == "Qo\'shish") {
			autoLogin();
		}
	}
	private: System::Void formAddEditStudent_Load(System::Object^ sender, System::EventArgs^ e) {
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
		if (AddEditTeacher == "Qo\'shish") {
			lblStd->Text = "Yangi o'qituvchi qo\'shish";
			btnSave->Text = "Qo\'shish";
			teacherLogin->Enabled = false;
			teacherPassword->Enabled = false;
			btnSave->Enabled = true;
			try {
				conn->Open();
				String^ querySub = "SELECT Id, SubjectName FROM Subjects";
				SqlCommand^ cmdSub = gcnew SqlCommand(querySub, conn);
				SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmdSub);
				DataTable^ dt = gcnew DataTable();
				adapter->Fill(dt);
				teacherCourse->ValueMember = "Id";
				teacherCourse->DisplayMember = "SubjectName";
				teacherCourse->DataSource = dt;
				teacherCourse->SelectedIndex = -1;
			}
			catch (Exception^ ex) {
				MessageBox::Show("Tizimda xatolik: " + ex->Message);
			}
			finally {
				conn->Close();
			}
		}
		else if (AddEditTeacher == "Tahrirlash") {
			IsAutoLogin->Visible = false;
			lblStd->Text = "Ma\'lumotni tahrirlash";
			btnSave->Text = "Saqlash";
			teacherLogin->Enabled = true;
			teacherPassword->Enabled = true;
			btnSave->Enabled = true;
			try {
				conn->Open();
				String^ querySub = "SELECT Id, SubjectName FROM Subjects";
				SqlDataAdapter^ daSub = gcnew SqlDataAdapter(querySub, conn);
				DataTable^ dtSub = gcnew DataTable();
				daSub->Fill(dtSub);
				teacherCourse->DisplayMember = "SubjectName";
				teacherCourse->ValueMember = "Id";
				teacherCourse->DataSource = dtSub;
				String^ queryEdit = "SELECT t.Name, t.Surname, t.Phone, t.Login, t.Password, t.Gender, t.BirthDate, t.Salary, " +
					"sub.SubjectName AS Subject FROM Teachers t " +
					"INNER JOIN Subjects sub ON t.SubjectId = sub.Id " +
					"WHERE t.Id = @Id";
				SqlCommand^ cmdEdit = gcnew SqlCommand(queryEdit, conn);
				cmdEdit->Parameters->AddWithValue("@Id", teacherId);
				SqlDataReader^ reader = cmdEdit->ExecuteReader();
				while (reader->Read()) {
					teacherName->Text = reader["Name"]->ToString();
					teacherSurname->Text = reader["Surname"]->ToString();
					teacherPhone->Text = reader["Phone"]->ToString()->Replace("+998", "");
					teacherBirthDate->Value = Convert::ToDateTime(reader["BirthDate"]);
					teacherLogin->Text = reader["Login"]->ToString();
					teacherPassword->Text = reader["Password"]->ToString();
					TxtBoxsalary->Text = reader["Salary"]->ToString();
					teacherCourse->Text = reader["Subject"]->ToString();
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
			}
		}
	}
};
}
