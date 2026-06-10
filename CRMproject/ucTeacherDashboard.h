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
	/// Summary for ucTeacherDashboard
	/// </summary>
	public ref class ucTeacherDashboard : public System::Windows::Forms::UserControl
	{
	public:
		ucTeacherDashboard(void)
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
		~ucTeacherDashboard()
		{
			if (components)
			{
				delete components;
			}
		}
	public:
		System::String^ teacherName;
		int teacherId;
		
	private: System::Windows::Forms::Panel^ panel5;
	protected:


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ totalLessons;

	private: System::Windows::Forms::Label^ label3;



	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::GroupBox^ LessonBox1;

	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::GroupBox^ LessonBox2;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;





	private: System::Windows::Forms::Label^ LessonGroup1;
	private: System::Windows::Forms::Label^ LessonRoom1;


	private: System::Windows::Forms::Label^ LessonDate1;
	private: System::Windows::Forms::Label^ LessonGroup2;


	private: System::Windows::Forms::Label^ LessonDate2;
	private: System::Windows::Forms::Label^ LessonRoom2;









	private: System::Windows::Forms::Label^ label22;
	private: System::Windows::Forms::DataGridView^ activeStudentsList;


	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentsID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentsGroup;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ activeStudentAbsence;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentsCoins;
	private: System::Windows::Forms::GroupBox^ LessonBox3;
	private: System::Windows::Forms::Label^ LessonGroup3;
	private: System::Windows::Forms::Label^ LessonRoom3;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ LessonDate3;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::PictureBox^ pictureBox2;










	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucTeacherDashboard::typeid));
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle3 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->LessonBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->LessonGroup1 = (gcnew System::Windows::Forms::Label());
			this->LessonRoom1 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->LessonDate1 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->LessonBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->LessonGroup2 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->LessonDate2 = (gcnew System::Windows::Forms::Label());
			this->LessonRoom2 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->LessonBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->LessonGroup3 = (gcnew System::Windows::Forms::Label());
			this->LessonRoom3 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->LessonDate3 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->totalLessons = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->activeStudentsList = (gcnew System::Windows::Forms::DataGridView());
			this->ActiveStudentsID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ActiveStudentName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ActiveStudentsGroup = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->activeStudentAbsence = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ActiveStudentsCoins = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->panel5->SuspendLayout();
			this->flowLayoutPanel1->SuspendLayout();
			this->LessonBox1->SuspendLayout();
			this->LessonBox2->SuspendLayout();
			this->LessonBox3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->activeStudentsList))->BeginInit();
			this->SuspendLayout();
			// 
			// panel5
			// 
			this->panel5->BackColor = System::Drawing::Color::White;
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel5->Controls->Add(this->flowLayoutPanel1);
			this->panel5->Controls->Add(this->pictureBox2);
			this->panel5->Controls->Add(this->label2);
			this->panel5->Location = System::Drawing::Point(21, 12);
			this->panel5->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(346, 599);
			this->panel5->TabIndex = 21;
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Controls->Add(this->LessonBox1);
			this->flowLayoutPanel1->Controls->Add(this->LessonBox2);
			this->flowLayoutPanel1->Controls->Add(this->LessonBox3);
			this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(0, 68);
			this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(4);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(344, 529);
			this->flowLayoutPanel1->TabIndex = 4;
			// 
			// LessonBox1
			// 
			this->LessonBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->LessonBox1->Controls->Add(this->LessonGroup1);
			this->LessonBox1->Controls->Add(this->LessonRoom1);
			this->LessonBox1->Controls->Add(this->label12);
			this->LessonBox1->Controls->Add(this->LessonDate1);
			this->LessonBox1->Controls->Add(this->label5);
			this->LessonBox1->Controls->Add(this->label4);
			this->LessonBox1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->LessonBox1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->LessonBox1->Location = System::Drawing::Point(4, 4);
			this->LessonBox1->Margin = System::Windows::Forms::Padding(4);
			this->LessonBox1->Name = L"LessonBox1";
			this->LessonBox1->Padding = System::Windows::Forms::Padding(4);
			this->LessonBox1->Size = System::Drawing::Size(336, 167);
			this->LessonBox1->TabIndex = 0;
			this->LessonBox1->TabStop = false;
			this->LessonBox1->Visible = false;
			// 
			// LessonGroup1
			// 
			this->LessonGroup1->AutoSize = true;
			this->LessonGroup1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonGroup1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonGroup1->Location = System::Drawing::Point(100, 62);
			this->LessonGroup1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonGroup1->Name = L"LessonGroup1";
			this->LessonGroup1->Size = System::Drawing::Size(80, 27);
			this->LessonGroup1->TabIndex = 2;
			this->LessonGroup1->Text = L"Guruh:";
			// 
			// LessonRoom1
			// 
			this->LessonRoom1->AutoSize = true;
			this->LessonRoom1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonRoom1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonRoom1->Location = System::Drawing::Point(100, 101);
			this->LessonRoom1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonRoom1->Name = L"LessonRoom1";
			this->LessonRoom1->Size = System::Drawing::Size(68, 27);
			this->LessonRoom1->TabIndex = 1;
			this->LessonRoom1->Text = L"Xona:";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label12->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label12->Location = System::Drawing::Point(13, 62);
			this->label12->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(90, 29);
			this->label12->TabIndex = 2;
			this->label12->Text = L"Guruh:";
			// 
			// LessonDate1
			// 
			this->LessonDate1->AutoSize = true;
			this->LessonDate1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonDate1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonDate1->Location = System::Drawing::Point(100, 22);
			this->LessonDate1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonDate1->Name = L"LessonDate1";
			this->LessonDate1->Size = System::Drawing::Size(64, 27);
			this->LessonDate1->TabIndex = 0;
			this->LessonDate1->Text = L"Vaqt:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label5->Location = System::Drawing::Point(13, 101);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(77, 29);
			this->label5->TabIndex = 1;
			this->label5->Text = L"Xona:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label4->Location = System::Drawing::Point(13, 22);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(72, 29);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Vaqt:";
			// 
			// LessonBox2
			// 
			this->LessonBox2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->LessonBox2->Controls->Add(this->LessonGroup2);
			this->LessonBox2->Controls->Add(this->label8);
			this->LessonBox2->Controls->Add(this->LessonDate2);
			this->LessonBox2->Controls->Add(this->LessonRoom2);
			this->LessonBox2->Controls->Add(this->label6);
			this->LessonBox2->Controls->Add(this->label7);
			this->LessonBox2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->LessonBox2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->LessonBox2->Location = System::Drawing::Point(4, 179);
			this->LessonBox2->Margin = System::Windows::Forms::Padding(4);
			this->LessonBox2->Name = L"LessonBox2";
			this->LessonBox2->Padding = System::Windows::Forms::Padding(4);
			this->LessonBox2->Size = System::Drawing::Size(336, 167);
			this->LessonBox2->TabIndex = 1;
			this->LessonBox2->TabStop = false;
			this->LessonBox2->Visible = false;
			// 
			// LessonGroup2
			// 
			this->LessonGroup2->AutoSize = true;
			this->LessonGroup2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonGroup2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonGroup2->Location = System::Drawing::Point(100, 62);
			this->LessonGroup2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonGroup2->Name = L"LessonGroup2";
			this->LessonGroup2->Size = System::Drawing::Size(80, 27);
			this->LessonGroup2->TabIndex = 2;
			this->LessonGroup2->Text = L"Guruh:";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label8->Location = System::Drawing::Point(13, 62);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(90, 29);
			this->label8->TabIndex = 2;
			this->label8->Text = L"Guruh:";
			// 
			// LessonDate2
			// 
			this->LessonDate2->AutoSize = true;
			this->LessonDate2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonDate2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonDate2->Location = System::Drawing::Point(100, 22);
			this->LessonDate2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonDate2->Name = L"LessonDate2";
			this->LessonDate2->Size = System::Drawing::Size(64, 27);
			this->LessonDate2->TabIndex = 0;
			this->LessonDate2->Text = L"Vaqt:";
			// 
			// LessonRoom2
			// 
			this->LessonRoom2->AutoSize = true;
			this->LessonRoom2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonRoom2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonRoom2->Location = System::Drawing::Point(100, 101);
			this->LessonRoom2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonRoom2->Name = L"LessonRoom2";
			this->LessonRoom2->Size = System::Drawing::Size(68, 27);
			this->LessonRoom2->TabIndex = 1;
			this->LessonRoom2->Text = L"Xona:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label6->Location = System::Drawing::Point(13, 22);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(72, 29);
			this->label6->TabIndex = 0;
			this->label6->Text = L"Vaqt:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label7->Location = System::Drawing::Point(13, 101);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(77, 29);
			this->label7->TabIndex = 1;
			this->label7->Text = L"Xona:";
			// 
			// LessonBox3
			// 
			this->LessonBox3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->LessonBox3->Controls->Add(this->LessonGroup3);
			this->LessonBox3->Controls->Add(this->LessonRoom3);
			this->LessonBox3->Controls->Add(this->label9);
			this->LessonBox3->Controls->Add(this->LessonDate3);
			this->LessonBox3->Controls->Add(this->label10);
			this->LessonBox3->Controls->Add(this->label11);
			this->LessonBox3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->LessonBox3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->LessonBox3->Location = System::Drawing::Point(4, 354);
			this->LessonBox3->Margin = System::Windows::Forms::Padding(4);
			this->LessonBox3->Name = L"LessonBox3";
			this->LessonBox3->Padding = System::Windows::Forms::Padding(4);
			this->LessonBox3->Size = System::Drawing::Size(336, 167);
			this->LessonBox3->TabIndex = 0;
			this->LessonBox3->TabStop = false;
			this->LessonBox3->Visible = false;
			// 
			// LessonGroup3
			// 
			this->LessonGroup3->AutoSize = true;
			this->LessonGroup3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonGroup3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonGroup3->Location = System::Drawing::Point(100, 62);
			this->LessonGroup3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonGroup3->Name = L"LessonGroup3";
			this->LessonGroup3->Size = System::Drawing::Size(80, 27);
			this->LessonGroup3->TabIndex = 2;
			this->LessonGroup3->Text = L"Guruh:";
			// 
			// LessonRoom3
			// 
			this->LessonRoom3->AutoSize = true;
			this->LessonRoom3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonRoom3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonRoom3->Location = System::Drawing::Point(100, 101);
			this->LessonRoom3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonRoom3->Name = L"LessonRoom3";
			this->LessonRoom3->Size = System::Drawing::Size(68, 27);
			this->LessonRoom3->TabIndex = 1;
			this->LessonRoom3->Text = L"Xona:";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label9->Location = System::Drawing::Point(13, 62);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(90, 29);
			this->label9->TabIndex = 2;
			this->label9->Text = L"Guruh:";
			// 
			// LessonDate3
			// 
			this->LessonDate3->AutoSize = true;
			this->LessonDate3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonDate3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->LessonDate3->Location = System::Drawing::Point(100, 22);
			this->LessonDate3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->LessonDate3->Name = L"LessonDate3";
			this->LessonDate3->Size = System::Drawing::Size(64, 27);
			this->LessonDate3->TabIndex = 0;
			this->LessonDate3->Text = L"Vaqt:";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label10->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label10->Location = System::Drawing::Point(13, 101);
			this->label10->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(77, 29);
			this->label10->TabIndex = 1;
			this->label10->Text = L"Xona:";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label11->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label11->Location = System::Drawing::Point(13, 22);
			this->label11->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(72, 29);
			this->label11->TabIndex = 0;
			this->label11->Text = L"Vaqt:";
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(12, 10);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(52, 46);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 3;
			this->pictureBox2->TabStop = false;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(69, 15);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(260, 37);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Bugungi darslarim:";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::White;
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->pictureBox1);
			this->panel1->Controls->Add(this->totalLessons);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Location = System::Drawing::Point(408, 12);
			this->panel1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(350, 109);
			this->panel1->TabIndex = 21;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(11, 10);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(68, 66);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 2;
			this->pictureBox1->TabStop = false;
			// 
			// totalLessons
			// 
			this->totalLessons->AutoSize = true;
			this->totalLessons->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->totalLessons->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
				static_cast<System::Int32>(static_cast<System::Byte>(253)));
			this->totalLessons->Location = System::Drawing::Point(85, 41);
			this->totalLessons->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->totalLessons->Name = L"totalLessons";
			this->totalLessons->Size = System::Drawing::Size(44, 23);
			this->totalLessons->TabIndex = 1;
			this->totalLessons->Text = L"24ta";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(84, 10);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(206, 32);
			this->label3->TabIndex = 0;
			this->label3->Text = L"O\'tgan darslarim";
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label22->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label22->Location = System::Drawing::Point(413, 235);
			this->label22->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(412, 35);
			this->label22->TabIndex = 23;
			this->label22->Text = L"Guruhdagi top aktiv o\'quvchilar";
			// 
			// activeStudentsList
			// 
			this->activeStudentsList->AllowUserToAddRows = false;
			this->activeStudentsList->AllowUserToDeleteRows = false;
			this->activeStudentsList->AllowUserToResizeColumns = false;
			this->activeStudentsList->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->activeStudentsList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->activeStudentsList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->activeStudentsList->BackgroundColor = System::Drawing::Color::White;
			this->activeStudentsList->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->activeStudentsList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->activeStudentsList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(80)),
				static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle2->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle2->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)),
				static_cast<System::Int32>(static_cast<System::Byte>(80)), static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle2->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->activeStudentsList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->activeStudentsList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->activeStudentsList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->ActiveStudentsID,
					this->ActiveStudentName, this->ActiveStudentsGroup, this->activeStudentAbsence, this->ActiveStudentsCoins
			});
			dataGridViewCellStyle3->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			dataGridViewCellStyle3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle3->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle3->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle3->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->activeStudentsList->DefaultCellStyle = dataGridViewCellStyle3;
			this->activeStudentsList->EnableHeadersVisualStyles = false;
			this->activeStudentsList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)),
				static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->activeStudentsList->Location = System::Drawing::Point(408, 282);
			this->activeStudentsList->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->activeStudentsList->Name = L"activeStudentsList";
			this->activeStudentsList->ReadOnly = true;
			this->activeStudentsList->RowHeadersVisible = false;
			this->activeStudentsList->RowHeadersWidth = 51;
			this->activeStudentsList->RowTemplate->Height = 24;
			this->activeStudentsList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->activeStudentsList->Size = System::Drawing::Size(672, 330);
			this->activeStudentsList->TabIndex = 24;
			this->activeStudentsList->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucTeacherDashboard::activeStudentsList_CellFormatting);
			// 
			// ActiveStudentsID
			// 
			this->ActiveStudentsID->FillWeight = 103.9133F;
			this->ActiveStudentsID->HeaderText = L"T/R";
			this->ActiveStudentsID->MinimumWidth = 6;
			this->ActiveStudentsID->Name = L"ActiveStudentsID";
			this->ActiveStudentsID->ReadOnly = true;
			// 
			// ActiveStudentName
			// 
			this->ActiveStudentName->FillWeight = 98.61169F;
			this->ActiveStudentName->HeaderText = L"O\'quvchi F.I.Sh";
			this->ActiveStudentName->MinimumWidth = 6;
			this->ActiveStudentName->Name = L"ActiveStudentName";
			this->ActiveStudentName->ReadOnly = true;
			// 
			// ActiveStudentsGroup
			// 
			this->ActiveStudentsGroup->FillWeight = 97.47507F;
			this->ActiveStudentsGroup->HeaderText = L"Guruh raqami";
			this->ActiveStudentsGroup->MinimumWidth = 6;
			this->ActiveStudentsGroup->Name = L"ActiveStudentsGroup";
			this->ActiveStudentsGroup->ReadOnly = true;
			// 
			// activeStudentAbsence
			// 
			this->activeStudentAbsence->HeaderText = L"Qoldirgan dars soni";
			this->activeStudentAbsence->MinimumWidth = 6;
			this->activeStudentAbsence->Name = L"activeStudentAbsence";
			this->activeStudentAbsence->ReadOnly = true;
			// 
			// ActiveStudentsCoins
			// 
			this->ActiveStudentsCoins->HeaderText = L"Tangalar soni";
			this->ActiveStudentsCoins->MinimumWidth = 6;
			this->ActiveStudentsCoins->Name = L"ActiveStudentsCoins";
			this->ActiveStudentsCoins->ReadOnly = true;
			// 
			// ucTeacherDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->activeStudentsList);
			this->Controls->Add(this->label22);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->panel5);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucTeacherDashboard";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucTeacherDashboard::ucTeacherDashboard_Load);
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			this->flowLayoutPanel1->ResumeLayout(false);
			this->LessonBox1->ResumeLayout(false);
			this->LessonBox1->PerformLayout();
			this->LessonBox2->ResumeLayout(false);
			this->LessonBox2->PerformLayout();
			this->LessonBox3->ResumeLayout(false);
			this->LessonBox3->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->activeStudentsList))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void ucTeacherDashboard_Load(System::Object^ sender, System::EventArgs^ e) {
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
		try {
			conn->Open();
			// totalLessons
			String^ queryL = "SELECT COUNT(Name) FROM Groups WHERE TeacherId = @id";
			SqlCommand^ command = gcnew SqlCommand(queryL, conn);
			command->Parameters->AddWithValue("@id", teacherId);
			Object^ result = command->ExecuteScalar();
			int guruhlar = (result != nullptr) ? Convert::ToInt32(result) : 0;

			DateTime vaqt = System::DateTime::Now;	
			int xozir = vaqt.Day; // xozirgi kun sonini chiqarish, M: 20
			int xozirgiDarslar = (xozir * 3 / 7) * guruhlar;
			totalLessons->Text = xozirgiDarslar.ToString() + " ta";

			// NB
			String^ queryTopStudents =
				"SELECT TOP 10 " +
				" s.Name + ' ' + s.Surname AS FullName, " +
				" g.Name AS GroupName, " +
				" ISNULL(SUM(CASE WHEN a.IsAttendance = 0 THEN 1 ELSE 0 END), 0) AS QoldirganDars, " +
				" s.Coins AS Tangalar " +
				"FROM Students s " +
				"INNER JOIN GroupStudents gs ON s.Id = gs.StudentId " +
				"INNER JOIN Groups g ON gs.GroupId = g.Id " +
				"LEFT JOIN Attendance a ON s.Id = a.StudentId AND g.Id = a.GroupId " +
				"WHERE g.TeacherId = (SELECT TOP 1 Id FROM Teachers WHERE Name = @TeacherName) " +
				"GROUP BY s.Id, s.Name, s.Surname, g.Name, s.Coins " +
				"ORDER BY s.Coins DESC";
			SqlCommand^ cmdTop = gcnew SqlCommand(queryTopStudents, conn);
			cmdTop->Parameters->AddWithValue("@TeacherName", teacherName);
			SqlDataAdapter^ daTop = gcnew SqlDataAdapter(cmdTop);
			DataTable^ dtTop = gcnew DataTable();
			daTop->Fill(dtTop);
			activeStudentsList->AutoGenerateColumns = false;
			activeStudentsList->DataSource = dtTop;
			activeStudentsList->Columns[1]->DataPropertyName = "FullName";
			activeStudentsList->Columns[2]->DataPropertyName = "GroupName";
			activeStudentsList->Columns[3]->DataPropertyName = "QoldirganDars";
			activeStudentsList->Columns[4]->DataPropertyName = "Tangalar";
		}
		catch (Exception^ ex) {
			MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
		}
		finally {
			conn->Close();
		}

		String^ bugungiKunTuri = "";
		DayOfWeek bugun = DateTime::Now.DayOfWeek;

		if (bugun == DayOfWeek::Monday || bugun == DayOfWeek::Wednesday || bugun == DayOfWeek::Friday) {
			bugungiKunTuri = "Toq kunlar";
		}
		else if (bugun == DayOfWeek::Tuesday || bugun == DayOfWeek::Thursday || bugun == DayOfWeek::Saturday) {
			bugungiKunTuri = "Juft kunlar";
		}
		else {
			bugungiKunTuri = "Dam olish kuni";
		}

		if (bugungiKunTuri != "Dam olish kuni") {
			String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
			SqlConnection^ conn = gcnew SqlConnection(connString);
			String^ query = "SELECT g.Time, g.Name AS GuruhNomi, g.Room " +
				"FROM Groups g " +
				"INNER JOIN Teachers t ON g.TeacherId = t.Id " +
				"WHERE t.Name = @OqituvchiIsmi AND g.Days = @KunTuri " +
				"AND CAST(g.Time AS TIME) >= CAST(GETDATE() AS TIME) " +
				"ORDER BY CAST(g.Time AS TIME) ASC";
			SqlCommand^ cmd = gcnew SqlCommand(query, conn);
			cmd->Parameters->AddWithValue("@OqituvchiIsmi", teacherName);
			cmd->Parameters->AddWithValue("@KunTuri", bugungiKunTuri);

			try {
				conn->Open();
				LessonBox1->Visible = false;
				LessonBox2->Visible = false;
				LessonBox3->Visible = false;
				SqlDataReader^ reader = cmd->ExecuteReader();
				int card = 1;
				while (reader->Read() && card <= 3) {
					String^ darsVaqti = reader["Time"]->ToString();
					String^ guruhNomi = reader["GuruhNomi"]->ToString();
					String^ xonaRaqami = reader["Room"]->ToString();
					if (card == 1) {
						LessonDate1->Text = darsVaqti;
						LessonGroup1->Text = guruhNomi;
						LessonRoom1->Text = xonaRaqami;
						LessonBox1->Visible = true;
					}
					else if (card == 2) {
						LessonDate2->Text = darsVaqti;
						LessonGroup2->Text = guruhNomi;
						LessonRoom2->Text = xonaRaqami;
						LessonBox2->Visible = true;
					}
					else if (card == 3) {
						LessonDate3->Text = darsVaqti;
						LessonGroup3->Text = guruhNomi;
						LessonRoom3->Text = xonaRaqami;
						LessonBox3->Visible = true;
					}
					card++;
				}
				reader->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Xatolik yuz berdi: " + ex->Message);
			}
			finally {
				conn->Close();
			}
		}
	}
private: System::Void activeStudentsList_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
	if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
		e->Value = (e->RowIndex + 1).ToString();
	}
}

};
}
