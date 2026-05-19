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
	/// Summary for ucStudent_Courses
	/// </summary>
	public ref class ucStudent_Courses : public System::Windows::Forms::UserControl
	{
	public:
		ucStudent_Courses(void)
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
		~ucStudent_Courses()
		{
			if (components)
			{
				delete components;
			}
		}
	public:
		System::String^ studentName;
	void FanRasminiYuklash(System::String^ guruhNomi) {
		try {
			System::String^ papkaYoli = System::Windows::Forms::Application::StartupPath + "\\Images\\";
			System::String^ rasmNomi = "icons8-book-50.png"; // Default
			System::String^ rasmNomi2;
			// Guruh nomining boshiga qarab rasmni tanlaymiz
			if (guruhNomi->StartsWith("IT")) {
				pictureBox2->Visible = false;
				rasmNomi = "icons8-it-50.png";
			}
			else if (guruhNomi->StartsWith("ENG")) {
				rasmNomi = "icons8-open-book-50.png";
				rasmNomi2 = "icons8-english-48.png";
				pictureBox2->Visible = true;
				pictureBox2->Image = System::Drawing::Image::FromFile(papkaYoli + rasmNomi2);
				pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			}
			else if (guruhNomi->StartsWith("MATH")) {
				pictureBox2->Visible = false;
				rasmNomi = "icons8-math-book-100.png";
			}
			else if (guruhNomi->StartsWith("PHY")) {
				pictureBox2->Visible = false;
				rasmNomi = "icons8-physics-book-50.png";
			}
			else if (guruhNomi->StartsWith("BIO")) {
				pictureBox2->Visible = false;
				rasmNomi = "icons8-biology-50.png";
			}
			else if (guruhNomi->StartsWith("HIS")) {
				pictureBox2->Visible = false;
				rasmNomi = "icons8-history-50.png";
			}
			pictureBox1->Image = System::Drawing::Image::FromFile(papkaYoli + rasmNomi);
			pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
		}
		catch (Exception^ ex) {
			MessageBox::Show("Tizimda xatolik: " + ex->Message);
		}
	}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ subjectName;
	private: System::Windows::Forms::DataGridView^ allCourses;


	private: System::Windows::Forms::DataGridViewTextBoxColumn^ groupID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ groupName;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel2;


	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::PictureBox^ pictureBox6;
	private: System::Windows::Forms::PictureBox^ pictureBox5;
	private: System::Windows::Forms::PictureBox^ pictureBox4;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Button^ button1;

	protected:

	protected:

	protected:

	protected:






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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle3 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucStudent_Courses::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->subjectName = (gcnew System::Windows::Forms::Label());
			this->allCourses = (gcnew System::Windows::Forms::DataGridView());
			this->groupID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->groupName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox6 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox5 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->allCourses))->BeginInit();
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->flowLayoutPanel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Location = System::Drawing::Point(19, 11);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(220, 38);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Barcha kurslar";
			// 
			// subjectName
			// 
			this->subjectName->AutoSize = true;
			this->subjectName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->subjectName->Location = System::Drawing::Point(65, 11);
			this->subjectName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->subjectName->Name = L"subjectName";
			this->subjectName->Size = System::Drawing::Size(218, 46);
			this->subjectName->TabIndex = 1;
			this->subjectName->Text = L"123456789";
			this->subjectName->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// allCourses
			// 
			this->allCourses->AllowUserToAddRows = false;
			this->allCourses->AllowUserToDeleteRows = false;
			this->allCourses->AllowUserToResizeColumns = false;
			this->allCourses->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
			this->allCourses->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->allCourses->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->allCourses->BackgroundColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->allCourses->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->allCourses->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(37)));
			dataGridViewCellStyle2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle2->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(37)));
			dataGridViewCellStyle2->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle2->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->allCourses->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->allCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->allCourses->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) { this->groupID, this->groupName });
			dataGridViewCellStyle3->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			dataGridViewCellStyle3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			dataGridViewCellStyle3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle3->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
			dataGridViewCellStyle3->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
			dataGridViewCellStyle3->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->allCourses->DefaultCellStyle = dataGridViewCellStyle3;
			this->allCourses->EnableHeadersVisualStyles = false;
			this->allCourses->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(61)));
			this->allCourses->Location = System::Drawing::Point(25, 49);
			this->allCourses->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->allCourses->Name = L"allCourses";
			this->allCourses->ReadOnly = true;
			this->allCourses->RowHeadersVisible = false;
			this->allCourses->RowHeadersWidth = 51;
			this->allCourses->RowTemplate->Height = 24;
			this->allCourses->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->allCourses->Size = System::Drawing::Size(413, 153);
			this->allCourses->TabIndex = 29;
			this->allCourses->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &ucStudent_Courses::allCourses_CellClick);
			this->allCourses->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucStudent_Courses::allCourses_CellFormatting);
			// 
			// groupID
			// 
			this->groupID->FillWeight = 103.9133F;
			this->groupID->HeaderText = L"T/R";
			this->groupID->MinimumWidth = 6;
			this->groupID->Name = L"groupID";
			this->groupID->ReadOnly = true;
			// 
			// groupName
			// 
			this->groupName->FillWeight = 98.61169F;
			this->groupName->HeaderText = L"Guruh nomi";
			this->groupName->MinimumWidth = 6;
			this->groupName->Name = L"groupName";
			this->groupName->ReadOnly = true;
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->allCourses);
			this->panel1->Location = System::Drawing::Point(24, 25);
			this->panel1->Margin = System::Windows::Forms::Padding(4);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(484, 222);
			this->panel1->TabIndex = 30;
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->panel2->Controls->Add(this->label8);
			this->panel2->Controls->Add(this->label9);
			this->panel2->Controls->Add(this->flowLayoutPanel1);
			this->panel2->Controls->Add(this->label5);
			this->panel2->Controls->Add(this->label4);
			this->panel2->Controls->Add(this->label3);
			this->panel2->Controls->Add(this->label2);
			this->panel2->Controls->Add(this->pictureBox3);
			this->panel2->Controls->Add(this->pictureBox6);
			this->panel2->Controls->Add(this->pictureBox5);
			this->panel2->Controls->Add(this->pictureBox4);
			this->panel2->Controls->Add(this->pictureBox2);
			this->panel2->Controls->Add(this->pictureBox1);
			this->panel2->Controls->Add(this->subjectName);
			this->panel2->Location = System::Drawing::Point(548, 25);
			this->panel2->Margin = System::Windows::Forms::Padding(4);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(483, 421);
			this->panel2->TabIndex = 31;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(36, 201);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(227, 29);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Umidjonov Baxrom";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->Location = System::Drawing::Point(36, 374);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(56, 26);
			this->label9->TabIndex = 1;
			this->label9->Text = L"A-12";
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Controls->Add(this->label6);
			this->flowLayoutPanel1->Controls->Add(this->label7);
			this->flowLayoutPanel1->Location = System::Drawing::Point(32, 289);
			this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(4);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(267, 33);
			this->flowLayoutPanel1->TabIndex = 8;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(4, 0);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(111, 26);
			this->label6->TabIndex = 0;
			this->label6->Text = L"Toq kunlar";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->Location = System::Drawing::Point(123, 0);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(67, 26);
			this->label7->TabIndex = 1;
			this->label7->Text = L"14:00";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(80, 340);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(63, 26);
			this->label5->TabIndex = 7;
			this->label5->Text = L"Xona:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(80, 249);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(162, 26);
			this->label4->TabIndex = 6;
			this->label4->Text = L"Vaqti va kunlari:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(80, 165);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(109, 26);
			this->label3->TabIndex = 5;
			this->label3->Text = L"O\'qituvchi:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(416, 23);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(60, 29);
			this->label2->TabIndex = 4;
			this->label2->Text = L"Faol";
			// 
			// pictureBox3
			// 
			this->pictureBox3->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
			this->pictureBox3->Location = System::Drawing::Point(379, 23);
			this->pictureBox3->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(32, 30);
			this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox3->TabIndex = 3;
			this->pictureBox3->TabStop = false;
			// 
			// pictureBox6
			// 
			this->pictureBox6->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox6.Image")));
			this->pictureBox6->Location = System::Drawing::Point(32, 336);
			this->pictureBox6->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox6->Name = L"pictureBox6";
			this->pictureBox6->Size = System::Drawing::Size(37, 34);
			this->pictureBox6->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox6->TabIndex = 3;
			this->pictureBox6->TabStop = false;
			// 
			// pictureBox5
			// 
			this->pictureBox5->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox5.Image")));
			this->pictureBox5->Location = System::Drawing::Point(32, 240);
			this->pictureBox5->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox5->Name = L"pictureBox5";
			this->pictureBox5->Size = System::Drawing::Size(40, 42);
			this->pictureBox5->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox5->TabIndex = 3;
			this->pictureBox5->TabStop = false;
			// 
			// pictureBox4
			// 
			this->pictureBox4->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox4.Image")));
			this->pictureBox4->Location = System::Drawing::Point(32, 160);
			this->pictureBox4->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox4->Name = L"pictureBox4";
			this->pictureBox4->Size = System::Drawing::Size(40, 37);
			this->pictureBox4->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox4->TabIndex = 3;
			this->pictureBox4->TabStop = false;
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(164, 48);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(39, 37);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 3;
			this->pictureBox2->TabStop = false;
			this->pictureBox2->Visible = false;
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::Color::Transparent;
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(92, 61);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(97, 79);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 2;
			this->pictureBox1->TabStop = false;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Transparent;
			this->button1->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
			this->button1->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->button1->Location = System::Drawing::Point(49, 284);
			this->button1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(413, 63);
			this->button1->TabIndex = 32;
			this->button1->Text = L"Yangi kursga yozilish";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &ucStudent_Courses::button1_Click);
			// 
			// ucStudent_Courses
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->Controls->Add(this->button1);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucStudent_Courses";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucStudent_Courses::ucStudent_Courses_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->allCourses))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->flowLayoutPanel1->ResumeLayout(false);
			this->flowLayoutPanel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show(
		"Hurmatli o'quvchi, yangi kursga yozilish uchun o'quv markazi ma'muriyatiga murojaat qiling.", 
		"Info.", 
		MessageBoxButtons::OK, 
		MessageBoxIcon::Information
	);
}
private: System::Void ucStudent_Courses_Load(System::Object^ sender, System::EventArgs^ e) {
	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);
	try {
		conn->Open();
		String^ query = "SELECT g.Name AS GroupName FROM Groups g " +
			"INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
			"INNER JOIN Students s ON gs.StudentId = s.Id " +
			"WHERE s.Name = @studentName";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@studentName", studentName);
		SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmd);
		DataTable^ dt = gcnew DataTable();
		adapter->Fill(dt);

		allCourses->AutoGenerateColumns = false;
		allCourses->DataSource = dt;
		allCourses->Columns[1]->DataPropertyName = "GroupName";

		String^ tanlanganGuruh = allCourses->Rows[0]->Cells[1]->Value->ToString();
		String^ query1 = "SELECT sub.SubjectName AS Fan, t.Name + ' ' + t.Surname AS Oqituvchi, g.Days AS Kun, g.Time AS Soat, g.Room AS Xona FROM Groups g " +
			"INNER JOIN Teachers t ON g.TeacherId = t.Id " +
			"INNER JOIN Subjects sub ON g.SubjectId = sub.Id " +
			"WHERE g.Name = @tanlanganGuruh";

		SqlCommand^ command = gcnew SqlCommand(query1, conn);
		command->Parameters->AddWithValue("@tanlanganGuruh", tanlanganGuruh);
		SqlDataReader^ reader = command->ExecuteReader();
		while (reader->Read()) {
			subjectName->Text = reader["Fan"]->ToString();
			label8->Text = reader["Oqituvchi"]->ToString();
			label6->Text = reader["Kun"]->ToString();
			label7->Text = Convert::ToDateTime(reader["Soat"]).ToString("HH:mm");
			label9->Text = reader["Xona"]->ToString();
		}
		reader->Close();
		FanRasminiYuklash(tanlanganGuruh);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik: " + ex->Message);
	}		
	finally {
		conn->Close();
	}
}
	private: System::Void allCourses_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
		if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
			e->Value = (e->RowIndex + 1).ToString();
		}
	}
private: System::Void allCourses_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	if (e->RowIndex < 0) return;
		String^ tanlanganGuruh = allCourses->Rows[e->RowIndex]->Cells[1]->Value->ToString();
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
	try {
		conn->Open();
		String^ query = "SELECT sub.SubjectName AS Fan, t.Name + ' ' + t.Surname AS Oqituvchi, g.Days AS Kun, g.Time AS Soat, g.Room AS Xona FROM Groups g " +
			"INNER JOIN Teachers t ON g.TeacherId = t.Id " +
			"INNER JOIN Subjects sub ON g.SubjectId = sub.Id " +
			"WHERE g.Name = @tanlanganGuruh";

		SqlCommand^ command = gcnew SqlCommand(query, conn);
		command->Parameters->AddWithValue("@tanlanganGuruh", tanlanganGuruh);
		SqlDataReader^ reader = command->ExecuteReader();
		while (reader->Read()) {
			subjectName->Text = reader["Fan"]->ToString();
			label8->Text = reader["Oqituvchi"]->ToString();
			label6->Text = reader["Kun"]->ToString();
			label7->Text = Convert::ToDateTime(reader["Soat"]).ToString("HH:mm");
			label9->Text = reader["Xona"]->ToString();
		}
		reader->Close();
		FanRasminiYuklash(tanlanganGuruh);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik:" + ex);
	}
	finally {
		conn->Close();
	}
}
};
}
