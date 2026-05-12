#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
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
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ phone;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentBirthDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentLogin;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentPassword;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ show_hide_btn;
	private: System::Windows::Forms::Label^ label1;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;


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
			this->studentLogin = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->studentPassword = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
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
			this->StudentsList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->studentID,
					this->studentName, this->phone, this->studentBirthDate, this->studentLogin, this->studentPassword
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
			this->StudentsList->DefaultCellStyle = dataGridViewCellStyle3;
			this->StudentsList->EnableHeadersVisualStyles = false;
			this->StudentsList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(61)));
			this->StudentsList->Location = System::Drawing::Point(2, 250);
			this->StudentsList->Margin = System::Windows::Forms::Padding(2);
			this->StudentsList->Name = L"StudentsList";
			this->StudentsList->ReadOnly = true;
			this->StudentsList->RowHeadersVisible = false;
			this->StudentsList->RowHeadersWidth = 51;
			this->StudentsList->RowTemplate->Height = 24;
			this->StudentsList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->StudentsList->Size = System::Drawing::Size(826, 263);
			this->StudentsList->TabIndex = 20;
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
			// studentLogin
			// 
			this->studentLogin->HeaderText = L"Login";
			this->studentLogin->Name = L"studentLogin";
			this->studentLogin->ReadOnly = true;
			this->studentLogin->Visible = false;
			// 
			// studentPassword
			// 
			this->studentPassword->HeaderText = L"Parol";
			this->studentPassword->Name = L"studentPassword";
			this->studentPassword->ReadOnly = true;
			this->studentPassword->Visible = false;
			// 
			// btnAddNewStudent
			// 
			this->btnAddNewStudent->BackColor = System::Drawing::Color::Green;
			this->btnAddNewStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddNewStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnAddNewStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->btnAddNewStudent->Location = System::Drawing::Point(626, 50);
			this->btnAddNewStudent->Name = L"btnAddNewStudent";
			this->btnAddNewStudent->Size = System::Drawing::Size(128, 36);
			this->btnAddNewStudent->TabIndex = 21;
			this->btnAddNewStudent->Text = L"Qo\'shish";
			this->btnAddNewStudent->UseVisualStyleBackColor = false;
			// 
			// btnEditStudent
			// 
			this->btnEditStudent->BackColor = System::Drawing::Color::Gold;
			this->btnEditStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEditStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnEditStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->btnEditStudent->Location = System::Drawing::Point(626, 100);
			this->btnEditStudent->Name = L"btnEditStudent";
			this->btnEditStudent->Size = System::Drawing::Size(128, 36);
			this->btnEditStudent->TabIndex = 22;
			this->btnEditStudent->Text = L"Tahrirlash";
			this->btnEditStudent->UseVisualStyleBackColor = false;
			// 
			// btnDeleteStudent
			// 
			this->btnDeleteStudent->BackColor = System::Drawing::Color::Red;
			this->btnDeleteStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDeleteStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnDeleteStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->btnDeleteStudent->Location = System::Drawing::Point(626, 150);
			this->btnDeleteStudent->Name = L"btnDeleteStudent";
			this->btnDeleteStudent->Size = System::Drawing::Size(128, 36);
			this->btnDeleteStudent->TabIndex = 23;
			this->btnDeleteStudent->Text = L"O\'chirish";
			this->btnDeleteStudent->UseVisualStyleBackColor = false;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->label2->Location = System::Drawing::Point(473, 109);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(89, 27);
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
			this->searchBoxS->Location = System::Drawing::Point(468, 139);
			this->searchBoxS->Name = L"searchBoxS";
			this->searchBoxS->Size = System::Drawing::Size(134, 24);
			this->searchBoxS->TabIndex = 26;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(558, 107);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(30, 30);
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
			this->label3->Location = System::Drawing::Point(508, 21);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(138, 24);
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
			this->show_hide_btn->Location = System::Drawing::Point(626, 200);
			this->show_hide_btn->Name = L"show_hide_btn";
			this->show_hide_btn->Size = System::Drawing::Size(128, 36);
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
			this->label1->Location = System::Drawing::Point(473, 203);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(144, 27);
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
			this->label4->Location = System::Drawing::Point(20, 13);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(324, 24);
			this->label4->TabIndex = 24;
			this->label4->Text = L"Oy davomida qo\'shilgan o\'quvchilar";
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
			this->chart1->Location = System::Drawing::Point(2, 43);
			this->chart1->Margin = System::Windows::Forms::Padding(2);
			this->chart1->Name = L"chart1";
			series1->BorderWidth = 3;
			series1->ChartArea = L"ChartArea1";
			series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series1->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(210)));
			series1->Legend = L"Legend1";
			series1->Name = L"Series1";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(448, 193);
			this->chart1->TabIndex = 28;
			this->chart1->Text = L"chart1";
			// 
			// ucAdmin_Students
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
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
			this->Name = L"ucAdmin_Students";
			this->Size = System::Drawing::Size(830, 515);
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
		show_hide_btn->Text = L"Ko'rsatish";
		StudentsList->Columns["studentLogin"]->Visible = false;
		StudentsList->Columns["studentPassword"]->Visible = false;
	}
}

};
}
