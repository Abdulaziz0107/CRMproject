#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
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
	private: System::Windows::Forms::Panel^ panel5;
	protected:


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label3;


	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::GroupBox^ LessonBox1;

	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::GroupBox^ LessonBox2;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::GroupBox^ LessonBox3;

	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ LessonGroup1;
	private: System::Windows::Forms::Label^ LessonRoom1;


	private: System::Windows::Forms::Label^ LessonDate1;
	private: System::Windows::Forms::Label^ LessonGroup2;


	private: System::Windows::Forms::Label^ LessonDate2;
	private: System::Windows::Forms::Label^ LessonRoom2;
	private: System::Windows::Forms::Label^ LessonGroup3;
	private: System::Windows::Forms::Label^ LessonRoom3;




	private: System::Windows::Forms::Label^ LessonDate3;


	private: System::Windows::Forms::Label^ label22;
	private: System::Windows::Forms::DataGridView^ activeStudentsList;


	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentsID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentsGroup;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ activeStudentAbsence;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ActiveStudentsCoins;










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
			this->label1 = (gcnew System::Windows::Forms::Label());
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
			this->panel5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel5->Controls->Add(this->flowLayoutPanel1);
			this->panel5->Controls->Add(this->pictureBox2);
			this->panel5->Controls->Add(this->label2);
			this->panel5->Location = System::Drawing::Point(16, 10);
			this->panel5->Margin = System::Windows::Forms::Padding(2);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(260, 487);
			this->panel5->TabIndex = 21;
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->Controls->Add(this->LessonBox1);
			this->flowLayoutPanel1->Controls->Add(this->LessonBox2);
			this->flowLayoutPanel1->Controls->Add(this->LessonBox3);
			this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(0, 55);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Size = System::Drawing::Size(258, 430);
			this->flowLayoutPanel1->TabIndex = 4;
			// 
			// LessonBox1
			// 
			this->LessonBox1->Controls->Add(this->LessonGroup1);
			this->LessonBox1->Controls->Add(this->LessonRoom1);
			this->LessonBox1->Controls->Add(this->label12);
			this->LessonBox1->Controls->Add(this->LessonDate1);
			this->LessonBox1->Controls->Add(this->label5);
			this->LessonBox1->Controls->Add(this->label4);
			this->LessonBox1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->LessonBox1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->LessonBox1->Location = System::Drawing::Point(3, 3);
			this->LessonBox1->Name = L"LessonBox1";
			this->LessonBox1->Size = System::Drawing::Size(252, 136);
			this->LessonBox1->TabIndex = 0;
			this->LessonBox1->TabStop = false;
			// 
			// LessonGroup1
			// 
			this->LessonGroup1->AutoSize = true;
			this->LessonGroup1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonGroup1->Location = System::Drawing::Point(75, 50);
			this->LessonGroup1->Name = L"LessonGroup1";
			this->LessonGroup1->Size = System::Drawing::Size(62, 23);
			this->LessonGroup1->TabIndex = 2;
			this->LessonGroup1->Text = L"Guruh:";
			// 
			// LessonRoom1
			// 
			this->LessonRoom1->AutoSize = true;
			this->LessonRoom1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonRoom1->Location = System::Drawing::Point(75, 82);
			this->LessonRoom1->Name = L"LessonRoom1";
			this->LessonRoom1->Size = System::Drawing::Size(52, 23);
			this->LessonRoom1->TabIndex = 1;
			this->LessonRoom1->Text = L"Xona:";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label12->Location = System::Drawing::Point(10, 50);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(71, 24);
			this->label12->TabIndex = 2;
			this->label12->Text = L"Guruh:";
			// 
			// LessonDate1
			// 
			this->LessonDate1->AutoSize = true;
			this->LessonDate1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonDate1->Location = System::Drawing::Point(75, 18);
			this->LessonDate1->Name = L"LessonDate1";
			this->LessonDate1->Size = System::Drawing::Size(50, 23);
			this->LessonDate1->TabIndex = 0;
			this->LessonDate1->Text = L"Vaqt:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(10, 82);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(60, 24);
			this->label5->TabIndex = 1;
			this->label5->Text = L"Xona:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(10, 18);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(57, 24);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Vaqt:";
			// 
			// LessonBox2
			// 
			this->LessonBox2->Controls->Add(this->LessonGroup2);
			this->LessonBox2->Controls->Add(this->label8);
			this->LessonBox2->Controls->Add(this->LessonDate2);
			this->LessonBox2->Controls->Add(this->LessonRoom2);
			this->LessonBox2->Controls->Add(this->label6);
			this->LessonBox2->Controls->Add(this->label7);
			this->LessonBox2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->LessonBox2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->LessonBox2->Location = System::Drawing::Point(3, 145);
			this->LessonBox2->Name = L"LessonBox2";
			this->LessonBox2->Size = System::Drawing::Size(252, 136);
			this->LessonBox2->TabIndex = 1;
			this->LessonBox2->TabStop = false;
			// 
			// LessonGroup2
			// 
			this->LessonGroup2->AutoSize = true;
			this->LessonGroup2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonGroup2->Location = System::Drawing::Point(75, 50);
			this->LessonGroup2->Name = L"LessonGroup2";
			this->LessonGroup2->Size = System::Drawing::Size(62, 23);
			this->LessonGroup2->TabIndex = 2;
			this->LessonGroup2->Text = L"Guruh:";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->Location = System::Drawing::Point(10, 50);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(71, 24);
			this->label8->TabIndex = 2;
			this->label8->Text = L"Guruh:";
			// 
			// LessonDate2
			// 
			this->LessonDate2->AutoSize = true;
			this->LessonDate2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonDate2->Location = System::Drawing::Point(75, 18);
			this->LessonDate2->Name = L"LessonDate2";
			this->LessonDate2->Size = System::Drawing::Size(50, 23);
			this->LessonDate2->TabIndex = 0;
			this->LessonDate2->Text = L"Vaqt:";
			// 
			// LessonRoom2
			// 
			this->LessonRoom2->AutoSize = true;
			this->LessonRoom2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonRoom2->Location = System::Drawing::Point(75, 82);
			this->LessonRoom2->Name = L"LessonRoom2";
			this->LessonRoom2->Size = System::Drawing::Size(52, 23);
			this->LessonRoom2->TabIndex = 1;
			this->LessonRoom2->Text = L"Xona:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->Location = System::Drawing::Point(10, 18);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(57, 24);
			this->label6->TabIndex = 0;
			this->label6->Text = L"Vaqt:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->Location = System::Drawing::Point(10, 82);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(60, 24);
			this->label7->TabIndex = 1;
			this->label7->Text = L"Xona:";
			// 
			// LessonBox3
			// 
			this->LessonBox3->Controls->Add(this->LessonGroup3);
			this->LessonBox3->Controls->Add(this->LessonRoom3);
			this->LessonBox3->Controls->Add(this->label9);
			this->LessonBox3->Controls->Add(this->LessonDate3);
			this->LessonBox3->Controls->Add(this->label10);
			this->LessonBox3->Controls->Add(this->label11);
			this->LessonBox3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->LessonBox3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->LessonBox3->Location = System::Drawing::Point(3, 287);
			this->LessonBox3->Name = L"LessonBox3";
			this->LessonBox3->Size = System::Drawing::Size(252, 136);
			this->LessonBox3->TabIndex = 0;
			this->LessonBox3->TabStop = false;
			// 
			// LessonGroup3
			// 
			this->LessonGroup3->AutoSize = true;
			this->LessonGroup3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonGroup3->Location = System::Drawing::Point(75, 50);
			this->LessonGroup3->Name = L"LessonGroup3";
			this->LessonGroup3->Size = System::Drawing::Size(62, 23);
			this->LessonGroup3->TabIndex = 2;
			this->LessonGroup3->Text = L"Guruh:";
			// 
			// LessonRoom3
			// 
			this->LessonRoom3->AutoSize = true;
			this->LessonRoom3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonRoom3->Location = System::Drawing::Point(75, 82);
			this->LessonRoom3->Name = L"LessonRoom3";
			this->LessonRoom3->Size = System::Drawing::Size(52, 23);
			this->LessonRoom3->TabIndex = 1;
			this->LessonRoom3->Text = L"Xona:";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->Location = System::Drawing::Point(10, 50);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(71, 24);
			this->label9->TabIndex = 2;
			this->label9->Text = L"Guruh:";
			// 
			// LessonDate3
			// 
			this->LessonDate3->AutoSize = true;
			this->LessonDate3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LessonDate3->Location = System::Drawing::Point(75, 18);
			this->LessonDate3->Name = L"LessonDate3";
			this->LessonDate3->Size = System::Drawing::Size(50, 23);
			this->LessonDate3->TabIndex = 0;
			this->LessonDate3->Text = L"Vaqt:";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label10->Location = System::Drawing::Point(10, 82);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(60, 24);
			this->label10->TabIndex = 1;
			this->label10->Text = L"Xona:";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label11->Location = System::Drawing::Point(10, 18);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(57, 24);
			this->label11->TabIndex = 0;
			this->label11->Text = L"Vaqt:";
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(9, 8);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(2);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(39, 37);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 3;
			this->pictureBox2->TabStop = false;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label2->Location = System::Drawing::Point(52, 12);
			this->label2->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(200, 30);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Bugungi darslarim:";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->pictureBox1);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Location = System::Drawing::Point(306, 10);
			this->panel1->Margin = System::Windows::Forms::Padding(2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(263, 89);
			this->panel1->TabIndex = 21;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(8, 8);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(2);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(51, 54);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 2;
			this->pictureBox1->TabStop = false;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label1->Location = System::Drawing::Point(64, 33);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(39, 20);
			this->label1->TabIndex = 1;
			this->label1->Text = L"24ta";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label3->Location = System::Drawing::Point(63, 8);
			this->label3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(171, 25);
			this->label3->TabIndex = 0;
			this->label3->Text = L"O\'tilgan darslarim";
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label22->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label22->Location = System::Drawing::Point(310, 191);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(318, 27);
			this->label22->TabIndex = 23;
			this->label22->Text = L"Guruhdagi top aktiv o\'quvchilar";
			// 
			// activeStudentsList
			// 
			this->activeStudentsList->AllowUserToAddRows = false;
			this->activeStudentsList->AllowUserToDeleteRows = false;
			this->activeStudentsList->AllowUserToResizeColumns = false;
			this->activeStudentsList->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
			this->activeStudentsList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->activeStudentsList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->activeStudentsList->BackgroundColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->activeStudentsList->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->activeStudentsList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->activeStudentsList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
			this->activeStudentsList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->activeStudentsList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->activeStudentsList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->ActiveStudentsID,
					this->ActiveStudentName, this->ActiveStudentsGroup, this->activeStudentAbsence, this->ActiveStudentsCoins
			});
			dataGridViewCellStyle3->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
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
			this->activeStudentsList->DefaultCellStyle = dataGridViewCellStyle3;
			this->activeStudentsList->EnableHeadersVisualStyles = false;
			this->activeStudentsList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			this->activeStudentsList->Location = System::Drawing::Point(306, 229);
			this->activeStudentsList->Margin = System::Windows::Forms::Padding(2);
			this->activeStudentsList->Name = L"activeStudentsList";
			this->activeStudentsList->ReadOnly = true;
			this->activeStudentsList->RowHeadersVisible = false;
			this->activeStudentsList->RowHeadersWidth = 51;
			this->activeStudentsList->RowTemplate->Height = 24;
			this->activeStudentsList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->activeStudentsList->Size = System::Drawing::Size(504, 268);
			this->activeStudentsList->TabIndex = 24;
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
			this->ActiveStudentsCoins->Name = L"ActiveStudentsCoins";
			this->ActiveStudentsCoins->ReadOnly = true;
			// 
			// ucTeacherDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->Controls->Add(this->activeStudentsList);
			this->Controls->Add(this->label22);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->panel5);
			this->Name = L"ucTeacherDashboard";
			this->Size = System::Drawing::Size(830, 515);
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

	}


};
}
