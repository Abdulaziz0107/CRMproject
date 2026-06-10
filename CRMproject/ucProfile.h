#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::SqlClient;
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
	public:
		int userId;
		String^ userRole;
		ucProfile(int id, String^ role) {
			InitializeComponent();
			userId = id;
			userRole = role;
		}
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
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

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ userName;
	private: System::Windows::Forms::TextBox^ userSurname;
	private: System::Windows::Forms::TextBox^ userPassword;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ userLogin;

	private: System::Windows::Forms::Label^ subjectName;
	private: System::Windows::Forms::Label^ labelSubject;
	private: System::Windows::Forms::Button^ btnEdit;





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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucProfile::typeid));
			this->statusRole = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->userName = (gcnew System::Windows::Forms::TextBox());
			this->userSurname = (gcnew System::Windows::Forms::TextBox());
			this->userPassword = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->userLogin = (gcnew System::Windows::Forms::TextBox());
			this->subjectName = (gcnew System::Windows::Forms::Label());
			this->labelSubject = (gcnew System::Windows::Forms::Label());
			this->btnEdit = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// statusRole
			// 
			this->statusRole->AutoSize = true;
			this->statusRole->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->statusRole->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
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
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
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
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(313, 148);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(72, 37);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Ism:";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(249, 197);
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
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(102, 298);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(283, 37);
			this->label3->TabIndex = 0;
			this->label3->Text = L"Joriy parolni ko\'rish:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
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
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label7->Location = System::Drawing::Point(94, 400);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(330, 24);
			this->label7->TabIndex = 0;
			this->label7->Text = L"*Faqat kerakli ma\'lumotni o\'zgartiring";
			// 
			// userName
			// 
			this->userName->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->userName->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->userName->Location = System::Drawing::Point(409, 148);
			this->userName->Margin = System::Windows::Forms::Padding(4);
			this->userName->Name = L"userName";
			this->userName->Size = System::Drawing::Size(274, 35);
			this->userName->TabIndex = 6;
			// 
			// userSurname
			// 
			this->userSurname->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->userSurname->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userSurname->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userSurname->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->userSurname->Location = System::Drawing::Point(409, 197);
			this->userSurname->Margin = System::Windows::Forms::Padding(4);
			this->userSurname->Name = L"userSurname";
			this->userSurname->Size = System::Drawing::Size(274, 35);
			this->userSurname->TabIndex = 7;
			// 
			// userPassword
			// 
			this->userPassword->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->userPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userPassword->Enabled = false;
			this->userPassword->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userPassword->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->userPassword->Location = System::Drawing::Point(409, 295);
			this->userPassword->Margin = System::Windows::Forms::Padding(4);
			this->userPassword->Name = L"userPassword";
			this->userPassword->Size = System::Drawing::Size(237, 35);
			this->userPassword->TabIndex = 8;
			this->userPassword->UseSystemPasswordChar = true;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label8->Location = System::Drawing::Point(221, 246);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(164, 37);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Joriy login:";
			// 
			// userLogin
			// 
			this->userLogin->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->userLogin->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->userLogin->Enabled = false;
			this->userLogin->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->userLogin->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->userLogin->Location = System::Drawing::Point(409, 246);
			this->userLogin->Margin = System::Windows::Forms::Padding(4);
			this->userLogin->Name = L"userLogin";
			this->userLogin->ReadOnly = true;
			this->userLogin->Size = System::Drawing::Size(237, 35);
			this->userLogin->TabIndex = 8;
			// 
			// subjectName
			// 
			this->subjectName->AutoSize = true;
			this->subjectName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->subjectName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->subjectName->Location = System::Drawing::Point(402, 351);
			this->subjectName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->subjectName->Name = L"subjectName";
			this->subjectName->Size = System::Drawing::Size(111, 32);
			this->subjectName->TabIndex = 0;
			this->subjectName->Text = L"FanNomi";
			// 
			// labelSubject
			// 
			this->labelSubject->AutoSize = true;
			this->labelSubject->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelSubject->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->labelSubject->Location = System::Drawing::Point(60, 351);
			this->labelSubject->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->labelSubject->Name = L"labelSubject";
			this->labelSubject->Size = System::Drawing::Size(325, 37);
			this->labelSubject->TabIndex = 0;
			this->labelSubject->Text = L"Ta\'lim berilayotgan fan:";
			// 
			// btnEdit
			// 
			this->btnEdit->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
				static_cast<System::Int32>(static_cast<System::Byte>(253)));
			this->btnEdit->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEdit->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnEdit->ForeColor = System::Drawing::Color::White;
			this->btnEdit->Location = System::Drawing::Point(718, 463);
			this->btnEdit->Name = L"btnEdit";
			this->btnEdit->Size = System::Drawing::Size(214, 47);
			this->btnEdit->TabIndex = 10;
			this->btnEdit->Text = L"O\'zgartirish";
			this->btnEdit->UseVisualStyleBackColor = false;
			this->btnEdit->Click += gcnew System::EventHandler(this, &ucProfile::btnEdit_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(673, 298);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(38, 32);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 11;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Visible = false;
			this->pictureBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &ucProfile::pictureBox1_MouseClick);
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(673, 298);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(38, 32);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 11;
			this->pictureBox2->TabStop = false;
			this->pictureBox2->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &ucProfile::pictureBox2_MouseClick);
			// 
			// ucProfile
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->btnEdit);
			this->Controls->Add(this->userLogin);
			this->Controls->Add(this->userPassword);
			this->Controls->Add(this->userSurname);
			this->Controls->Add(this->userName);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->subjectName);
			this->Controls->Add(this->labelSubject);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->statusRole);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucProfile";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucProfile::ucProfile_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void ucProfile_Load(System::Object^ sender, System::EventArgs^ e) {
		String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connectionString);
		statusRole->Text = "Status: " + userRole;
		try {
			conn->Open();
			String^ query = "";
			if (userRole == "Menejer") {
				query = "SELECT Name, Surname, Login, Password FROM Managers WHERE Id = @userId";
				SqlCommand^ cmd = gcnew SqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@userId", userId);
				SqlDataReader^ reader = cmd->ExecuteReader();
				while (reader->Read()) {
					userName->Text = reader["Name"]->ToString();
					userSurname->Text = reader["Surname"]->ToString();
					userLogin->Text = reader["Login"]->ToString();
					userPassword->Text = reader["Password"]->ToString();
					subjectName->Visible = false;
					labelSubject->Visible = false;
				}
			}
			else if (userRole == "O\'qituvchi") {
				query = "SELECT t.Name, t.Surname, t.Login, t.Password, sub.SubjectName FROM Teachers t INNER JOIN Subjects sub ON t.SubjectId = sub.Id WHERE t.Id = @userId";
				SqlCommand^ cmd = gcnew SqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@userId", userId);
				SqlDataReader^ reader = cmd->ExecuteReader();
				while (reader->Read()) {
					userName->Text = reader["Name"]->ToString();
					userSurname->Text = reader["Surname"]->ToString();
					userLogin->Text = reader["Login"]->ToString();
					userPassword->Text = reader["Password"]->ToString();
					subjectName->Text = reader["SubjectName"]->ToString();
					labelSubject->Visible = true;
					subjectName->Visible = true;
				}
			}
			else if (userRole == "Student") {
				// user information
				query = "SELECT Name, Surname, Login, Password FROM Students WHERE Id = @userId";
				SqlCommand^ cmd = gcnew SqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@userId", userId);
				SqlDataReader^ reader = cmd->ExecuteReader();
				while (reader->Read()) {
					userName->Text = reader["Name"]->ToString();
					userSurname->Text = reader["Surname"]->ToString();
					userLogin->Text = reader["Login"]->ToString();
					userPassword->Text = reader["Password"]->ToString();
					labelSubject->Visible = true;
					subjectName->Visible = true;
				}
				reader->Close();
				// user subject(s)
				String^ subQuery = "SELECT DISTINCT sub.SubjectName FROM Subjects sub " +
					"INNER JOIN Groups g ON sub.Id = g.SubjectId " +
					"INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
					"WHERE gs.StudentId = @userId";
				SqlCommand^ subCmd = gcnew SqlCommand(subQuery, conn);
				subCmd->Parameters->AddWithValue("@userId", userId);
				SqlDataReader^ subReader = subCmd->ExecuteReader();
				String^ barchaFanlar = "";
				while (subReader->Read()) {
					if (barchaFanlar != "") {
						barchaFanlar += ", ";
					}
					barchaFanlar += subReader["SubjectName"]->ToString();
				}
				subReader->Close();
				subjectName->Text = barchaFanlar;
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Ma'lumotlar bazasiga ulanishda xatolik yuz berdi: " + ex->Message);
			return;
		}
		finally {
			conn->Close();
		}
	}

private: System::Void pictureBox2_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
	pictureBox2->Visible = false;
	pictureBox1->Visible = true;
	userPassword->UseSystemPasswordChar = false;
	userPassword->Enabled = true;
}
private: System::Void pictureBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
	pictureBox1->Visible = false;
	pictureBox2->Visible = true;
	userPassword->UseSystemPasswordChar = true;
	userPassword->Enabled = false;
}
private: System::Void btnEdit_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connectionString);
	String^ table = "";
	if (userRole == "Menejer") table = "Managers";
	else if (userRole == "O\'qituvchi") table = "Teachers";
	else if (userRole == "Student") table = "Student";
	try {
		conn->Open();
		String^ query = "UPDATE " + table + " SET Name = @name, Surname = @surname, Password = @password WHERE Id = @id";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@id", userId);
		cmd->Parameters->AddWithValue("@name", userName->Text);
		cmd->Parameters->AddWithValue("@surname", userSurname->Text);
		cmd->Parameters->AddWithValue("@password", userPassword->Text);
		MessageBox::Show("Ma\'lumotlar muvaffaqiyatli o\'zgartirildi.");
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik: " + ex->Message);
	}
	finally {
		conn->Close();
	}
}
};
}
