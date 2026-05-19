#pragma once
#include "Student.h"
#include "formAddEditStudent.h"
using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Collections::Generic;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::SqlClient;
using namespace System::Drawing;


namespace CRMproject {

	/// <summary>
	/// Summary for ucAdmin_Students
	/// </summary>
	public ref class ucAdmin_Students : public System::Windows::Forms::UserControl
	{
	public:
		ucAdmin_Students(void)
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
		~ucAdmin_Students()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ StudentsList;
	protected:

	protected:






	private: System::Windows::Forms::Button^ btnAddNewStudent;

	private: System::Windows::Forms::Button^ btnEditStudent;
	private: System::Windows::Forms::Button^ btnDeleteStudent;




	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ searchBoxS;

	private: System::Windows::Forms::PictureBox^ pictureBox1;






	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ show_hide_btn;
	private: System::Windows::Forms::Label^ label1;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
	private: 
		List<Student^>^ BarchaStudentlar;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ phone;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentBirthDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentGender;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentLogin;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentPassword;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ hiddenId;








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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucAdmin_Students::typeid));
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->StudentsList = (gcnew System::Windows::Forms::DataGridView());
			this->studentID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->studentName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->phone = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->studentBirthDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->studentGender = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->studentLogin = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->studentPassword = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->hiddenId = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnAddNewStudent = (gcnew System::Windows::Forms::Button());
			this->btnEditStudent = (gcnew System::Windows::Forms::Button());
			this->btnDeleteStudent = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->searchBoxS = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->show_hide_btn = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->StudentsList))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->SuspendLayout();
			// 
			// StudentsList
			// 
			this->StudentsList->AllowUserToAddRows = false;
			this->StudentsList->AllowUserToDeleteRows = false;
			this->StudentsList->AllowUserToResizeColumns = false;
			this->StudentsList->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
			this->StudentsList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->StudentsList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->StudentsList->BackgroundColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->StudentsList->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->StudentsList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->StudentsList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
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
			this->StudentsList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->StudentsList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->StudentsList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(8) {
				this->studentID,
					this->studentName, this->phone, this->studentBirthDate, this->studentGender, this->studentLogin, this->studentPassword, this->hiddenId
			});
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
			this->StudentsList->DefaultCellStyle = dataGridViewCellStyle3;
			this->StudentsList->EnableHeadersVisualStyles = false;
			this->StudentsList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(61)));
			this->StudentsList->Location = System::Drawing::Point(3, 308);
			this->StudentsList->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->StudentsList->Name = L"StudentsList";
			this->StudentsList->ReadOnly = true;
			this->StudentsList->RowHeadersVisible = false;
			this->StudentsList->RowHeadersWidth = 51;
			this->StudentsList->RowTemplate->Height = 24;
			this->StudentsList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->StudentsList->Size = System::Drawing::Size(1101, 324);
			this->StudentsList->TabIndex = 20;
			this->StudentsList->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucAdmin_Students::StudentsList_CellFormatting);
			// 
			// studentID
			// 
			this->studentID->FillWeight = 103.9133F;
			this->studentID->HeaderText = L"T/R";
			this->studentID->MinimumWidth = 6;
			this->studentID->Name = L"studentID";
			this->studentID->ReadOnly = true;
			// 
			// studentName
			// 
			this->studentName->FillWeight = 98.61169F;
			this->studentName->HeaderText = L"O\'quvchi F.I.Sh";
			this->studentName->MinimumWidth = 6;
			this->studentName->Name = L"studentName";
			this->studentName->ReadOnly = true;
			// 
			// phone
			// 
			this->phone->FillWeight = 97.47507F;
			this->phone->HeaderText = L"Telefon raqami";
			this->phone->MinimumWidth = 6;
			this->phone->Name = L"phone";
			this->phone->ReadOnly = true;
			// 
			// studentBirthDate
			// 
			this->studentBirthDate->HeaderText = L"Tug\'ilgan sanasi";
			this->studentBirthDate->MinimumWidth = 6;
			this->studentBirthDate->Name = L"studentBirthDate";
			this->studentBirthDate->ReadOnly = true;
			// 
			// studentGender
			// 
			this->studentGender->HeaderText = L"Jinsi";
			this->studentGender->MinimumWidth = 6;
			this->studentGender->Name = L"studentGender";
			this->studentGender->ReadOnly = true;
			// 
			// studentLogin
			// 
			this->studentLogin->HeaderText = L"Login";
			this->studentLogin->MinimumWidth = 6;
			this->studentLogin->Name = L"studentLogin";
			this->studentLogin->ReadOnly = true;
			this->studentLogin->Visible = false;
			// 
			// studentPassword
			// 
			this->studentPassword->HeaderText = L"Parol";
			this->studentPassword->MinimumWidth = 6;
			this->studentPassword->Name = L"studentPassword";
			this->studentPassword->ReadOnly = true;
			this->studentPassword->Visible = false;
			// 
			// hiddenId
			// 
			this->hiddenId->HeaderText = L"ID";
			this->hiddenId->MinimumWidth = 6;
			this->hiddenId->Name = L"hiddenId";
			this->hiddenId->ReadOnly = true;
			this->hiddenId->Visible = false;
			// 
			// btnAddNewStudent
			// 
			this->btnAddNewStudent->BackColor = System::Drawing::Color::Green;
			this->btnAddNewStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddNewStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnAddNewStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->btnAddNewStudent->Location = System::Drawing::Point(835, 62);
			this->btnAddNewStudent->Margin = System::Windows::Forms::Padding(4);
			this->btnAddNewStudent->Name = L"btnAddNewStudent";
			this->btnAddNewStudent->Size = System::Drawing::Size(171, 44);
			this->btnAddNewStudent->TabIndex = 21;
			this->btnAddNewStudent->Text = L"Qo\'shish";
			this->btnAddNewStudent->UseVisualStyleBackColor = false;
			this->btnAddNewStudent->Click += gcnew System::EventHandler(this, &ucAdmin_Students::AddEditBtn_Click);
			// 
			// btnEditStudent
			// 
			this->btnEditStudent->BackColor = System::Drawing::Color::Gold;
			this->btnEditStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEditStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnEditStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->btnEditStudent->Location = System::Drawing::Point(835, 123);
			this->btnEditStudent->Margin = System::Windows::Forms::Padding(4);
			this->btnEditStudent->Name = L"btnEditStudent";
			this->btnEditStudent->Size = System::Drawing::Size(171, 44);
			this->btnEditStudent->TabIndex = 22;
			this->btnEditStudent->Text = L"Tahrirlash";
			this->btnEditStudent->UseVisualStyleBackColor = false;
			this->btnEditStudent->Click += gcnew System::EventHandler(this, &ucAdmin_Students::AddEditBtn_Click);
			// 
			// btnDeleteStudent
			// 
			this->btnDeleteStudent->BackColor = System::Drawing::Color::Red;
			this->btnDeleteStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDeleteStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnDeleteStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->btnDeleteStudent->Location = System::Drawing::Point(835, 185);
			this->btnDeleteStudent->Margin = System::Windows::Forms::Padding(4);
			this->btnDeleteStudent->Name = L"btnDeleteStudent";
			this->btnDeleteStudent->Size = System::Drawing::Size(171, 44);
			this->btnDeleteStudent->TabIndex = 23;
			this->btnDeleteStudent->Text = L"O\'chirish";
			this->btnDeleteStudent->UseVisualStyleBackColor = false;
			this->btnDeleteStudent->Click += gcnew System::EventHandler(this, &ucAdmin_Students::btnDeleteStudent_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label2->Location = System::Drawing::Point(631, 134);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(113, 35);
			this->label2->TabIndex = 25;
			this->label2->Text = L"Qidiruv:";
			// 
			// searchBoxS
			// 
			this->searchBoxS->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->searchBoxS->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->searchBoxS->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->searchBoxS->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->searchBoxS->Location = System::Drawing::Point(624, 171);
			this->searchBoxS->Margin = System::Windows::Forms::Padding(4);
			this->searchBoxS->Name = L"searchBoxS";
			this->searchBoxS->Size = System::Drawing::Size(179, 30);
			this->searchBoxS->TabIndex = 26;
			this->searchBoxS->TextChanged += gcnew System::EventHandler(this, &ucAdmin_Students::searchBoxS_TextChanged);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(744, 132);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(40, 37);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 27;
			this->pictureBox1->TabStop = false;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label3->Location = System::Drawing::Point(677, 26);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(175, 29);
			this->label3->TabIndex = 24;
			this->label3->Text = L"Amal bajarish:";
			// 
			// show_hide_btn
			// 
			this->show_hide_btn->BackColor = System::Drawing::Color::MediumBlue;
			this->show_hide_btn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->show_hide_btn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->show_hide_btn->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->show_hide_btn->Location = System::Drawing::Point(835, 246);
			this->show_hide_btn->Margin = System::Windows::Forms::Padding(4);
			this->show_hide_btn->Name = L"show_hide_btn";
			this->show_hide_btn->Size = System::Drawing::Size(171, 44);
			this->show_hide_btn->TabIndex = 23;
			this->show_hide_btn->Text = L"Ko\'rsatish";
			this->show_hide_btn->UseVisualStyleBackColor = false;
			this->show_hide_btn->Click += gcnew System::EventHandler(this, &ucAdmin_Students::show_hide_btn_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label1->Location = System::Drawing::Point(631, 250);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(185, 35);
			this->label1->TabIndex = 25;
			this->label1->Text = L"Login-parolni:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label4->Location = System::Drawing::Point(27, 16);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(406, 29);
			this->label4->TabIndex = 24;
			this->label4->Text = L"Yil davomida qo\'shilgan o\'quvchilar";
			// 
			// chart1
			// 
			this->chart1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->chart1->BorderlineDashStyle = System::Windows::Forms::DataVisualization::Charting::ChartDashStyle::Dash;
			this->chart1->BorderlineWidth = 0;
			chartArea1->AxisX->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisX->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisX->MinorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			chartArea1->AxisX2->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisX2->TitleForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisY->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisY->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisY->MinorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			chartArea1->AxisY2->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisY2->TitleForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			chartArea1->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea1);
			legend1->Name = L"Legend1";
			this->chart1->Legends->Add(legend1);
			this->chart1->Location = System::Drawing::Point(3, 53);
			this->chart1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->chart1->Name = L"chart1";
			series1->BorderWidth = 3;
			series1->ChartArea = L"ChartArea1";
			series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series1->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(210)));
			series1->Legend = L"Legend1";
			series1->Name = L"Series1";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(597, 238);
			this->chart1->TabIndex = 28;
			this->chart1->Text = L"chart1";
			// 
			// ucAdmin_Students
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->Controls->Add(this->chart1);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->searchBoxS);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->show_hide_btn);
			this->Controls->Add(this->btnDeleteStudent);
			this->Controls->Add(this->btnEditStudent);
			this->Controls->Add(this->btnAddNewStudent);
			this->Controls->Add(this->StudentsList);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucAdmin_Students";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucAdmin_Students::ucAdmin_Students_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->StudentsList))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

private: System::Void show_hide_btn_Click(System::Object^ sender, System::EventArgs^ e) {
	if (show_hide_btn->Text == L"Ko\'rsatish") {
		show_hide_btn->Text = L"Yashirish";
		StudentsList->Columns["studentLogin"]->Visible = true;
		StudentsList->Columns["studentPassword"]->Visible = true;
	}
	else {
		show_hide_btn->Text = L"Ko\'rsatish";
		StudentsList->Columns["studentLogin"]->Visible = false;
		StudentsList->Columns["studentPassword"]->Visible = false;
	}
}

private: System::Void AddEditBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ btnText = (cli::safe_cast<Button^>(sender))->Text;
	if (btnText == "Qo\'shish") {
		formAddEditStudent^ form1 = gcnew formAddEditStudent(this->FindForm(), btnText);
		form1->ShowDialog();
	}
	else if (btnText == "Tahrirlash") {
		formAddEditStudent^ form1 = gcnew formAddEditStudent(this->FindForm(), btnText, Convert::ToInt32(BarchaStudentlar[StudentsList->CurrentRow->Index]->Id));
		form1->ShowDialog();
	}
	ucAdmin_Students_Load(sender, e); // yangilash
}
private: System::Void ucAdmin_Students_Load(System::Object^ sender, System::EventArgs^ e) {
	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);
	chart1->Series["Series1"]->Points->Clear();
	try {
		conn->Open();
		String^ queryChart = "SELECT " +
			"RIGHT('0' + CAST(MONTH(JoinedDate) AS VARCHAR(2)), 2) + '.' + CAST(YEAR(JoinedDate) AS VARCHAR(4)) AS Oy, " +
			"COUNT(Id) AS Soni " +
			"FROM Students " +
			"WHERE JoinedDate >= DATEADD(year, -1, GETDATE()) " +
			"GROUP BY YEAR(JoinedDate), MONTH(JoinedDate) " +
			"ORDER BY YEAR(JoinedDate), MONTH(JoinedDate)";
		SqlCommand^ command = gcnew SqlCommand(queryChart, conn);
		SqlDataReader^ readChart = command->ExecuteReader();
		while (readChart->Read()) {
			String^ oy = readChart["Oy"]->ToString();
			int soni = Convert::ToInt32(readChart["Soni"]);
			chart1->Series["Series1"]->Points->AddXY(oy, soni);
		}
		readChart->Close();

		String^ queryT = "SELECT Id AS hiddenId, Name, Surname, Phone, BirthDate, Gender, Login, Password FROM Students";
		SqlCommand^ cmdT = gcnew SqlCommand(queryT, conn);
		SqlDataReader^ dtReader = cmdT->ExecuteReader();
		String^ gen;
		BarchaStudentlar = gcnew List<Student^>();	
		while (dtReader->Read()) {
			Student^ s = gcnew Student();
			s->Id = Convert::ToInt32(dtReader["hiddenId"]);
			s->name = dtReader["Name"]->ToString();
			s->surname = dtReader["Surname"]->ToString();
			s->phone = dtReader["Phone"]->ToString();
			s->birthDate = Convert::ToDateTime(dtReader["BirthDate"]).ToString("dd.MM.yyyy");
			if (dtReader["Gender"]->ToString() == "M") gen = "Erkak";
			else gen = "Ayol";
			s->gender = gen;
			s->login = dtReader["Login"]->ToString();
			s->password = dtReader["Password"]->ToString();
			BarchaStudentlar->Add(s);

		}
		dtReader->Close();
		StudentsList->AutoGenerateColumns = false;
		StudentsList->DataSource = BarchaStudentlar;
		StudentsList->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::DisplayedCells;
		StudentsList->Columns[1]->DataPropertyName = "FullName";
		StudentsList->Columns[2]->DataPropertyName = "phone";
		StudentsList->Columns[3]->DataPropertyName = "birthDate";
		StudentsList->Columns[4]->DataPropertyName = "gender";
		StudentsList->Columns[5]->DataPropertyName = "login";
		StudentsList->Columns[6]->DataPropertyName = "password";
		StudentsList->Columns[7]->DataPropertyName = "hiddenId";
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik:" + ex->Message);
	}
	finally {
		conn->Close();
	}
}
private: System::Void searchBoxS_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	String^ qidiruvSozi = searchBoxS->Text->ToLower()->Trim();
	if (qidiruvSozi == "") {
		StudentsList->DataSource = BarchaStudentlar;
		return;
	}
	List<Student^>^ TopilganStudentlar = gcnew List<Student^>();
	for each (Student ^ t in BarchaStudentlar) {
		if (t->FullName->ToLower()->Contains(qidiruvSozi)) {
			TopilganStudentlar->Add(t);
		}
	}
	StudentsList->DataSource = TopilganStudentlar;
}
private: System::Void btnDeleteStudent_Click(System::Object^ sender, System::EventArgs^ e) {
	if (MessageBox::Show("Rostdan ham belgilangan O\'quvchini o\'chirmoqchimisiz?", "Ogohlantirish", MessageBoxButtons::YesNo, MessageBoxIcon::Warning) == System::Windows::Forms::DialogResult::Yes) {
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
		try {
			conn->Open();
			String^ queryDel = "DELETE FROM Students Where @id = ID";
			SqlCommand^ cmd = gcnew SqlCommand(queryDel, conn);
			cmd->Parameters->AddWithValue("@id", BarchaStudentlar[StudentsList->CurrentRow->Index]->Id);
			cmd->ExecuteNonQuery();
			MessageBox::Show("O'quvchi ro'yxatdan o'chirildi", "Info", MessageBoxButtons::OK, MessageBoxIcon::Asterisk);
		}
		catch (Exception^ ex) {
			MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
		}
	}
	else {
		MessageBox::Show("Amal bekor qilindi", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);

	}
	ucAdmin_Students_Load(sender, e); // yangilash
}
private: System::Void StudentsList_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
	if (e->RowIndex >= 0 && e->ColumnIndex == 0) {
		e->Value = (e->RowIndex + 1).ToString(); 
	}
}
};
}
