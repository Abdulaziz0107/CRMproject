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
	/// Summary for ucAdminDashboard
	/// </summary>
	public ref class ucAdminDashboard : public System::Windows::Forms::UserControl
	{
	public:
		ucAdminDashboard(void)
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
		~ucAdminDashboard()
		{
			if (components)
			{
				delete components;
			}
		}

	protected:
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ dateTime;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Surname;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colName;
	private: System::Windows::Forms::DataGridView^ active_user_list;


	private: System::Windows::Forms::DataGridViewTextBoxColumn^ statusRolePlay;
	private: System::Windows::Forms::Label^ lblAllStudent;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::Label^ lblAllCourses;

	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Panel^ panel5;
	private: System::Windows::Forms::Label^ lblNewstudents;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Label^ lbl_Income;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Panel^ panel7;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::PictureBox^ pictureBox4;

	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::DataGridView^ debt_list;



	private: System::Windows::Forms::Panel^ panel2;


	private: System::Windows::Forms::Label^ label7;


	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ debtName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ debtPrice;
	private: System::Windows::Forms::DataGridView^ top_liders;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ activeStdName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ lider_coins;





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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucAdminDashboard::typeid));
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle4 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle5 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle6 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle7 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle8 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle9 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->dateTime = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Surname = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->active_user_list = (gcnew System::Windows::Forms::DataGridView());
			this->statusRolePlay = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->lblAllStudent = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->lblAllCourses = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->lblNewstudents = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->lbl_Income = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->panel7 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->debt_list = (gcnew System::Windows::Forms::DataGridView());
			this->debtName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->debtPrice = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->top_liders = (gcnew System::Windows::Forms::DataGridView());
			this->activeStdName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->lider_coins = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->active_user_list))->BeginInit();
			this->panel4->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->panel5->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->panel6->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			this->panel7->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->debt_list))->BeginInit();
			this->panel2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->top_liders))->BeginInit();
			this->SuspendLayout();
			// 
			// dateTime
			// 
			this->dateTime->FillWeight = 97.47507F;
			this->dateTime->HeaderText = L"Qo\'shilgan sanasi";
			this->dateTime->MinimumWidth = 6;
			this->dateTime->Name = L"dateTime";
			this->dateTime->ReadOnly = true;
			// 
			// Surname
			// 
			this->Surname->FillWeight = 98.61169F;
			this->Surname->HeaderText = L"Familiya";
			this->Surname->MinimumWidth = 6;
			this->Surname->Name = L"Surname";
			this->Surname->ReadOnly = true;
			// 
			// colName
			// 
			this->colName->FillWeight = 103.9133F;
			this->colName->HeaderText = L"Ism";
			this->colName->MinimumWidth = 6;
			this->colName->Name = L"colName";
			this->colName->ReadOnly = true;
			// 
			// active_user_list
			// 
			this->active_user_list->AllowUserToAddRows = false;
			this->active_user_list->AllowUserToDeleteRows = false;
			this->active_user_list->AllowUserToResizeColumns = false;
			this->active_user_list->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->active_user_list->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->active_user_list->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->active_user_list->BackgroundColor = System::Drawing::Color::White;
			this->active_user_list->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->active_user_list->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->active_user_list->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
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
			this->active_user_list->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->active_user_list->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->active_user_list->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->colName,
					this->Surname, this->dateTime, this->statusRolePlay
			});
			dataGridViewCellStyle3->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle3->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			dataGridViewCellStyle3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle3->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle3->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle3->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->active_user_list->DefaultCellStyle = dataGridViewCellStyle3;
			this->active_user_list->EnableHeadersVisualStyles = false;
			this->active_user_list->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)),
				static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->active_user_list->Location = System::Drawing::Point(13, 357);
			this->active_user_list->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->active_user_list->Name = L"active_user_list";
			this->active_user_list->ReadOnly = true;
			this->active_user_list->RowHeadersVisible = false;
			this->active_user_list->RowHeadersWidth = 51;
			this->active_user_list->RowTemplate->Height = 24;
			this->active_user_list->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->active_user_list->Size = System::Drawing::Size(713, 270);
			this->active_user_list->TabIndex = 18;
			// 
			// statusRolePlay
			// 
			this->statusRolePlay->HeaderText = L"Status";
			this->statusRolePlay->MinimumWidth = 6;
			this->statusRolePlay->Name = L"statusRolePlay";
			this->statusRolePlay->ReadOnly = true;
			// 
			// lblAllStudent
			// 
			this->lblAllStudent->AutoSize = true;
			this->lblAllStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblAllStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lblAllStudent->Location = System::Drawing::Point(71, 34);
			this->lblAllStudent->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAllStudent->Name = L"lblAllStudent";
			this->lblAllStudent->Size = System::Drawing::Size(46, 23);
			this->lblAllStudent->TabIndex = 1;
			this->lblAllStudent->Text = L"150+";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label1->Location = System::Drawing::Point(11, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(195, 25);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Jami o\'quvchilar soni:";
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::Color::White;
			this->panel4->Controls->Add(this->pictureBox1);
			this->panel4->Controls->Add(this->lblAllStudent);
			this->panel4->Controls->Add(this->label1);
			this->panel4->Location = System::Drawing::Point(16, 6);
			this->panel4->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(251, 100);
			this->panel4->TabIndex = 19;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(15, 37);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(56, 46);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 2;
			this->pictureBox1->TabStop = false;
			// 
			// lblAllCourses
			// 
			this->lblAllCourses->AutoSize = true;
			this->lblAllCourses->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblAllCourses->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lblAllCourses->Location = System::Drawing::Point(73, 34);
			this->lblAllCourses->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAllCourses->Name = L"lblAllCourses";
			this->lblAllCourses->Size = System::Drawing::Size(35, 23);
			this->lblAllCourses->TabIndex = 1;
			this->lblAllCourses->Text = L"6ta";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label2->Location = System::Drawing::Point(69, 9);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(117, 25);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Kurslar soni:";
			// 
			// panel5
			// 
			this->panel5->BackColor = System::Drawing::Color::White;
			this->panel5->Controls->Add(this->pictureBox2);
			this->panel5->Controls->Add(this->lblAllCourses);
			this->panel5->Controls->Add(this->label2);
			this->panel5->Location = System::Drawing::Point(285, 6);
			this->panel5->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(251, 100);
			this->panel5->TabIndex = 20;
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(11, 10);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(56, 57);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 2;
			this->pictureBox2->TabStop = false;
			// 
			// lblNewstudents
			// 
			this->lblNewstudents->AutoSize = true;
			this->lblNewstudents->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblNewstudents->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lblNewstudents->Location = System::Drawing::Point(76, 34);
			this->lblNewstudents->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblNewstudents->Name = L"lblNewstudents";
			this->lblNewstudents->Size = System::Drawing::Size(37, 23);
			this->lblNewstudents->TabIndex = 1;
			this->lblNewstudents->Text = L"+10";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label3->Location = System::Drawing::Point(63, 10);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(177, 25);
			this->label3->TabIndex = 0;
			this->label3->Text = L"Yangi qo\'shilganlar:";
			// 
			// panel6
			// 
			this->panel6->BackColor = System::Drawing::Color::White;
			this->panel6->Controls->Add(this->pictureBox3);
			this->panel6->Controls->Add(this->lblNewstudents);
			this->panel6->Controls->Add(this->label3);
			this->panel6->Location = System::Drawing::Point(556, 6);
			this->panel6->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(251, 100);
			this->panel6->TabIndex = 21;
			// 
			// pictureBox3
			// 
			this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
			this->pictureBox3->Location = System::Drawing::Point(5, 10);
			this->pictureBox3->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(64, 57);
			this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox3->TabIndex = 2;
			this->pictureBox3->TabStop = false;
			// 
			// lbl_Income
			// 
			this->lbl_Income->AutoSize = true;
			this->lbl_Income->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_Income->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lbl_Income->Location = System::Drawing::Point(73, 34);
			this->lbl_Income->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbl_Income->Name = L"lbl_Income";
			this->lbl_Income->Size = System::Drawing::Size(96, 23);
			this->lbl_Income->TabIndex = 1;
			this->lbl_Income->Text = L"12.500.000";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label4->Location = System::Drawing::Point(68, 9);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(90, 25);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Daromad";
			// 
			// panel7
			// 
			this->panel7->BackColor = System::Drawing::Color::White;
			this->panel7->Controls->Add(this->pictureBox4);
			this->panel7->Controls->Add(this->lbl_Income);
			this->panel7->Controls->Add(this->label4);
			this->panel7->Location = System::Drawing::Point(825, 6);
			this->panel7->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->panel7->Name = L"panel7";
			this->panel7->Size = System::Drawing::Size(251, 100);
			this->panel7->TabIndex = 22;
			// 
			// pictureBox4
			// 
			this->pictureBox4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox4.Image")));
			this->pictureBox4->Location = System::Drawing::Point(8, 10);
			this->pictureBox4->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pictureBox4->Name = L"pictureBox4";
			this->pictureBox4->Size = System::Drawing::Size(59, 49);
			this->pictureBox4->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox4->TabIndex = 2;
			this->pictureBox4->TabStop = false;
			// 
			// chart1
			// 
			this->chart1->BorderlineDashStyle = System::Windows::Forms::DataVisualization::Charting::ChartDashStyle::Dash;
			this->chart1->BorderlineWidth = 0;
			chartArea1->AxisX->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)),
				static_cast<System::Int32>(static_cast<System::Byte>(117)), static_cast<System::Int32>(static_cast<System::Byte>(125)));
			chartArea1->AxisX->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			chartArea1->AxisX->MajorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			chartArea1->AxisX->MinorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			chartArea1->AxisX2->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisX2->TitleForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisY->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)),
				static_cast<System::Int32>(static_cast<System::Byte>(117)), static_cast<System::Int32>(static_cast<System::Byte>(125)));
			chartArea1->AxisY->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			chartArea1->AxisY->MajorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			chartArea1->AxisY->MinorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			chartArea1->AxisY2->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisY2->TitleForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->BackColor = System::Drawing::Color::White;
			chartArea1->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea1);
			legend1->BackColor = System::Drawing::Color::White;
			legend1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			legend1->Name = L"Legend1";
			this->chart1->Legends->Add(legend1);
			this->chart1->Location = System::Drawing::Point(160, 110);
			this->chart1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->chart1->Name = L"chart1";
			series1->BorderWidth = 3;
			series1->ChartArea = L"ChartArea1";
			series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series1->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
				static_cast<System::Int32>(static_cast<System::Byte>(253)));
			series1->IsVisibleInLegend = false;
			series1->Legend = L"Legend1";
			series1->Name = L"Series1";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(492, 238);
			this->chart1->TabIndex = 24;
			this->chart1->Text = L"chart1";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::Transparent;
			this->panel1->Controls->Add(this->debt_list);
			this->panel1->Controls->Add(this->label6);
			this->panel1->Location = System::Drawing::Point(664, 112);
			this->panel1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(427, 238);
			this->panel1->TabIndex = 25;
			// 
			// debt_list
			// 
			this->debt_list->AllowUserToAddRows = false;
			this->debt_list->AllowUserToDeleteRows = false;
			this->debt_list->AllowUserToResizeColumns = false;
			this->debt_list->AllowUserToResizeRows = false;
			dataGridViewCellStyle4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8));
			dataGridViewCellStyle4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle4->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle4->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->debt_list->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle4;
			this->debt_list->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->debt_list->BackgroundColor = System::Drawing::Color::White;
			this->debt_list->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->debt_list->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->debt_list->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle5->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold));
			dataGridViewCellStyle5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(80)),
				static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle5->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle5->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)),
				static_cast<System::Int32>(static_cast<System::Byte>(80)), static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle5->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->debt_list->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle5;
			this->debt_list->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->debt_list->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) { this->debtName, this->debtPrice });
			dataGridViewCellStyle6->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle6->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F));
			dataGridViewCellStyle6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle6->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle6->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle6->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->debt_list->DefaultCellStyle = dataGridViewCellStyle6;
			this->debt_list->EnableHeadersVisualStyles = false;
			this->debt_list->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->debt_list->Location = System::Drawing::Point(0, 32);
			this->debt_list->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->debt_list->Name = L"debt_list";
			this->debt_list->ReadOnly = true;
			this->debt_list->RowHeadersVisible = false;
			this->debt_list->RowHeadersWidth = 51;
			this->debt_list->Size = System::Drawing::Size(427, 207);
			this->debt_list->TabIndex = 1;
			// 
			// debtName
			// 
			this->debtName->DataPropertyName = L"Name";
			this->debtName->HeaderText = L"Ism";
			this->debtName->MinimumWidth = 6;
			this->debtName->Name = L"debtName";
			this->debtName->ReadOnly = true;
			// 
			// debtPrice
			// 
			this->debtPrice->DataPropertyName = L"Amount";
			this->debtPrice->HeaderText = L"Qarz miqdori";
			this->debtPrice->MinimumWidth = 6;
			this->debtPrice->Name = L"debtPrice";
			this->debtPrice->ReadOnly = true;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(220)), static_cast<System::Int32>(static_cast<System::Byte>(53)),
				static_cast<System::Int32>(static_cast<System::Byte>(69)));
			this->label6->Location = System::Drawing::Point(3, 4);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(207, 23);
			this->label6->TabIndex = 0;
			this->label6->Text = L"To\'lovni kechiktirganlar";
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::Transparent;
			this->panel2->Controls->Add(this->top_liders);
			this->panel2->Controls->Add(this->label7);
			this->panel2->Location = System::Drawing::Point(733, 358);
			this->panel2->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(356, 267);
			this->panel2->TabIndex = 26;
			// 
			// top_liders
			// 
			this->top_liders->AllowUserToAddRows = false;
			this->top_liders->AllowUserToDeleteRows = false;
			this->top_liders->AllowUserToResizeColumns = false;
			this->top_liders->AllowUserToResizeRows = false;
			dataGridViewCellStyle7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F));
			dataGridViewCellStyle7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle7->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle7->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->top_liders->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle7;
			this->top_liders->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->top_liders->BackgroundColor = System::Drawing::Color::White;
			this->top_liders->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->top_liders->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->top_liders->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle8->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle8->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold));
			dataGridViewCellStyle8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(80)),
				static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle8->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle8->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)),
				static_cast<System::Int32>(static_cast<System::Byte>(80)), static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle8->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->top_liders->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle8;
			this->top_liders->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->top_liders->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) {
				this->activeStdName,
					this->lider_coins
			});
			dataGridViewCellStyle9->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle9->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F));
			dataGridViewCellStyle9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle9->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle9->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle9->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->top_liders->DefaultCellStyle = dataGridViewCellStyle9;
			this->top_liders->EnableHeadersVisualStyles = false;
			this->top_liders->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->top_liders->Location = System::Drawing::Point(0, 32);
			this->top_liders->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->top_liders->Name = L"top_liders";
			this->top_liders->ReadOnly = true;
			this->top_liders->RowHeadersVisible = false;
			this->top_liders->RowHeadersWidth = 51;
			this->top_liders->Size = System::Drawing::Size(352, 238);
			this->top_liders->TabIndex = 1;
			// 
			// activeStdName
			// 
			this->activeStdName->DataPropertyName = L"Ism";
			this->activeStdName->HeaderText = L"Ism";
			this->activeStdName->MinimumWidth = 6;
			this->activeStdName->Name = L"activeStdName";
			this->activeStdName->ReadOnly = true;
			// 
			// lider_coins
			// 
			this->lider_coins->DataPropertyName = L"Tangalar_soni";
			this->lider_coins->HeaderText = L"Tangalar soni";
			this->lider_coins->MinimumWidth = 6;
			this->lider_coins->Name = L"lider_coins";
			this->lider_coins->ReadOnly = true;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 11.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::DarkGoldenrod;
			this->label7->Location = System::Drawing::Point(4, 4);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(203, 24);
			this->label7->TabIndex = 0;
			this->label7->Text = L"Top liderlar(Tangalar)";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label8->Location = System::Drawing::Point(26, 114);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(132, 52);
			this->label8->TabIndex = 27;
			this->label8->Text = L"Joriy yilda\r\nqo\'shilganlar";
			this->label8->TextAlign = System::Drawing::ContentAlignment::TopRight;
			// 
			// ucAdminDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->label8);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->active_user_list);
			this->Controls->Add(this->panel4);
			this->Controls->Add(this->panel5);
			this->Controls->Add(this->panel6);
			this->Controls->Add(this->panel7);
			this->Controls->Add(this->chart1);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"ucAdminDashboard";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucAdminDashboard::ucAdminDashboard_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->active_user_list))->EndInit();
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->panel6->ResumeLayout(false);
			this->panel6->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			this->panel7->ResumeLayout(false);
			this->panel7->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->debt_list))->EndInit();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->top_liders))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void ucAdminDashboard_Load(System::Object^ sender, System::EventArgs^ e) {
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
		try {
			conn->Open();
			chart1->Series["Series1"]->Points->Clear();
			// Chart
			String^ queryChart = "SELECT MONTH(JoinedDate) AS Oy, COUNT(Id) AS Soni " +
				"FROM Students " +
				"WHERE YEAR(JoinedDate) = YEAR(GETDATE()) " +
				"GROUP BY MONTH(JoinedDate) " +
				"ORDER BY Oy";
			SqlCommand^ cmdChart = gcnew SqlCommand(queryChart, conn);
			SqlDataReader^ readerChart = cmdChart->ExecuteReader();
			array<String^>^ oyNomlari = { "", "Yan", "Fev", "Mar", "Apr", "May", "Iyun", "Iyul", "Avg", "Sen", "Okt", "Noy", "Dek" };
			while (readerChart->Read()) {
				int oy = Convert::ToInt32(readerChart["Oy"]);
				int soni = Convert::ToInt32(readerChart["Soni"]);
				chart1->Series["Series1"]->Points->AddXY(oyNomlari[oy], soni);
			}
			readerChart->Close();

			// Jami o'quvchilar
			String^ queryCount = "SELECT COUNT(Id) FROM Students";
			SqlCommand^ cmdCount = gcnew SqlCommand(queryCount, conn);
			int totalStd = Convert::ToInt32(cmdCount->ExecuteScalar());
			lblAllStudent->Text = totalStd.ToString() + " ta";
			String^ queryLastjoined = "SELECT COUNT(MONTH(JoinedDate)) FROM Students WHERE MONTH(JoinedDate) = MONTH(GETDATE())";
			SqlCommand^ cmd_last_month = gcnew SqlCommand(queryLastjoined, conn);
			int lastStdCount = Convert::ToInt32(cmd_last_month->ExecuteScalar());
			lblNewstudents->Text = "+" + lastStdCount.ToString();
			// Daromad
			SqlCommand^ cmdIncome = gcnew SqlCommand("SELECT ISNULL(SUM(Amount), 0) FROM Payments", conn);
			int jamiDaromad = Convert::ToInt32(cmdIncome->ExecuteScalar());
			lbl_Income->Text = jamiDaromad.ToString("N0") + " UZS";
			
			// Qarzdorlar
			String^ queryDebt = "SELECT TOP 15 s.Name + ' ' + s.Surname AS [Name], sub.Price AS [Amount] " +
				"FROM Students s " +
				"INNER JOIN GroupStudents gs ON s.Id = gs.StudentId " +
				"INNER JOIN Groups g ON gs.GroupId = g.Id " +
				"INNER JOIN Subjects sub ON g.SubjectId = sub.Id " +
				"WHERE s.Id NOT IN ( " +
				" SELECT StudentId " +
				" FROM Payments " +
				" WHERE MONTH(PaymentDate) = MONTH(GETDATE()) " +
				" AND YEAR(PaymentDate) = YEAR(GETDATE()) " +
				") " +
				"ORDER BY NEWID()";
			SqlDataAdapter^ daDebt = gcnew SqlDataAdapter(queryDebt, conn);
			DataTable^ dtDebt = gcnew DataTable();
			daDebt->Fill(dtDebt);
			debt_list->AutoGenerateColumns = false;
			debt_list->DataSource = dtDebt;
			debt_list->Columns[0]->DataPropertyName = "Name";
			debt_list->Columns[1]->DataPropertyName = "Amount";

			// Yangi qo'shilganlar
			String^ queryRecent = "SELECT TOP 15 Name AS [Ism], Surname AS [Familiya], JoinedDate AS [Sana], Status " +
				"FROM ( " +
				" SELECT Name, Surname, JoinedDate, N'O''quvchi' AS Status FROM Students " +
				" UNION ALL " +
				" SELECT Name, Surname, JoinedDate, N'O''qituvchi' AS Status FROM Teachers " +
				") AS BirlashganJadval " +
				"ORDER BY JoinedDate DESC";
			SqlDataAdapter^ daRecent = gcnew SqlDataAdapter(queryRecent, conn);
			DataTable^ dtRecent = gcnew DataTable();
			daRecent->Fill(dtRecent);
			active_user_list->AutoGenerateColumns = false;
			active_user_list->DataSource = dtRecent;
			active_user_list->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::DisplayedCells;
			active_user_list->Columns[0]->DataPropertyName = "Ism";
			active_user_list->Columns[1]->DataPropertyName = "Familiya";
			active_user_list->Columns[2]->DataPropertyName = "Sana";
			active_user_list->Columns[3]->DataPropertyName = "Status";

			// Top liders
			String^ queryLeaders = "SELECT TOP 15 " +
				"Name + ' ' + Surname AS [Ism], " +
				"Coins AS [Tangalar_soni] " +
				"FROM Students " +
				"ORDER BY Coins DESC";

			SqlDataAdapter^ daLeaders = gcnew SqlDataAdapter(queryLeaders, conn);
			DataTable^ dtLeaders = gcnew DataTable();
			daLeaders->Fill(dtLeaders);
			top_liders->AutoGenerateColumns = false;
			top_liders->DataSource = dtLeaders;
			top_liders->Columns[0]->DataPropertyName = "Ism";
			top_liders->Columns[1]->DataPropertyName = "Tangalar_soni";
		}
		catch (Exception^ ex) {
			MessageBox::Show("Xatolik yuz berdi: " + ex->Message, "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		finally {
			conn->Close();
		}
	}




};
}
