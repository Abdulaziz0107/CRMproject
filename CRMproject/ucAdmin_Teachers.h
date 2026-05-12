#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;


namespace CRMproject {

	/// <summary>
	/// Summary for ucAdmin_Teachers
	/// </summary>
	public ref class ucAdmin_Teachers : public System::Windows::Forms::UserControl
	{
	public:
		ucAdmin_Teachers(void)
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
		~ucAdmin_Teachers()
		{
			if (components)
			{
				delete components;
			}
		}
    private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
    protected:
    private: System::Windows::Forms::PictureBox^ pictureBox1;
    private: System::Windows::Forms::TextBox^ searchBoxT;

    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Button^ show_hide_btn;
    private: System::Windows::Forms::Button^ btnDeleteTeacher;
    private: System::Windows::Forms::Button^ btnEditTeacher;






    private: System::Windows::Forms::Button^ btnAddNewTeacher;
    private: System::Windows::Forms::DataGridView^ TeachersList;

    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherID;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherName;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ colTeacherPhone;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherBirthDate;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherLogin;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherPassword;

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
            System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
            System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
            System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucAdmin_Teachers::typeid));
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle3 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
            this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
            this->searchBoxT = (gcnew System::Windows::Forms::TextBox());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->show_hide_btn = (gcnew System::Windows::Forms::Button());
            this->btnDeleteTeacher = (gcnew System::Windows::Forms::Button());
            this->btnEditTeacher = (gcnew System::Windows::Forms::Button());
            this->btnAddNewTeacher = (gcnew System::Windows::Forms::Button());
            this->TeachersList = (gcnew System::Windows::Forms::DataGridView());
            this->teacherID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->colTeacherPhone = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherBirthDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherLogin = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherPassword = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->TeachersList))->BeginInit();
            this->SuspendLayout();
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
            this->chart1->Location = System::Drawing::Point(24, 36);
            this->chart1->Margin = System::Windows::Forms::Padding(2);
            this->chart1->Name = L"chart1";
            this->chart1->Palette = System::Windows::Forms::DataVisualization::Charting::ChartColorPalette::Berry;
            series1->BorderWidth = 3;
            series1->ChartArea = L"ChartArea1";
            series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
            series1->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            series1->Legend = L"Legend1";
            series1->Name = L"Series1";
            series1->YValuesPerPoint = 3;
            this->chart1->Series->Add(series1);
            this->chart1->Size = System::Drawing::Size(356, 197);
            this->chart1->TabIndex = 40;
            this->chart1->Text = L"chart1";
            // 
            // pictureBox1
            // 
            this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
            this->pictureBox1->Location = System::Drawing::Point(558, 101);
            this->pictureBox1->Name = L"pictureBox1";
            this->pictureBox1->Size = System::Drawing::Size(30, 30);
            this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pictureBox1->TabIndex = 39;
            this->pictureBox1->TabStop = false;
            // 
            // searchBoxT
            // 
            this->searchBoxT->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(56)));
            this->searchBoxT->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->searchBoxT->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->searchBoxT->Location = System::Drawing::Point(468, 133);
            this->searchBoxT->Name = L"searchBoxT";
            this->searchBoxT->Size = System::Drawing::Size(134, 24);
            this->searchBoxT->TabIndex = 38;
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label1->Location = System::Drawing::Point(473, 197);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(144, 27);
            this->label1->TabIndex = 36;
            this->label1->Text = L"Login-parolni:";
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label2->Location = System::Drawing::Point(473, 103);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(89, 27);
            this->label2->TabIndex = 37;
            this->label2->Text = L"Qidiruv:";
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label4->Location = System::Drawing::Point(12, 11);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(415, 24);
            this->label4->TabIndex = 34;
            this->label4->Text = L"Fanlar asosida ta\'lim berayotgan o\'qituvchilar";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label3->Location = System::Drawing::Point(508, 15);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(138, 24);
            this->label3->TabIndex = 35;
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
            this->show_hide_btn->Location = System::Drawing::Point(626, 194);
            this->show_hide_btn->Name = L"show_hide_btn";
            this->show_hide_btn->Size = System::Drawing::Size(128, 36);
            this->show_hide_btn->TabIndex = 32;
            this->show_hide_btn->Text = L"Ko\'rsatish";
            this->show_hide_btn->UseVisualStyleBackColor = false;
            this->show_hide_btn->Click += gcnew System::EventHandler(this, &ucAdmin_Teachers::show_hide_btn_Click);
            // 
            // btnDeleteTeacher
            // 
            this->btnDeleteTeacher->BackColor = System::Drawing::Color::Red;
            this->btnDeleteTeacher->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnDeleteTeacher->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnDeleteTeacher->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnDeleteTeacher->Location = System::Drawing::Point(626, 144);
            this->btnDeleteTeacher->Name = L"btnDeleteTeacher";
            this->btnDeleteTeacher->Size = System::Drawing::Size(128, 36);
            this->btnDeleteTeacher->TabIndex = 33;
            this->btnDeleteTeacher->Text = L"O\'chirish";
            this->btnDeleteTeacher->UseVisualStyleBackColor = false;
            // 
            // btnEditTeacher
            // 
            this->btnEditTeacher->BackColor = System::Drawing::Color::Gold;
            this->btnEditTeacher->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnEditTeacher->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnEditTeacher->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnEditTeacher->Location = System::Drawing::Point(626, 94);
            this->btnEditTeacher->Name = L"btnEditTeacher";
            this->btnEditTeacher->Size = System::Drawing::Size(128, 36);
            this->btnEditTeacher->TabIndex = 31;
            this->btnEditTeacher->Text = L"Tahrirlash";
            this->btnEditTeacher->UseVisualStyleBackColor = false;
            // 
            // btnAddNewTeacher
            // 
            this->btnAddNewTeacher->BackColor = System::Drawing::Color::Green;
            this->btnAddNewTeacher->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAddNewTeacher->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAddNewTeacher->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAddNewTeacher->Location = System::Drawing::Point(626, 44);
            this->btnAddNewTeacher->Name = L"btnAddNewTeacher";
            this->btnAddNewTeacher->Size = System::Drawing::Size(128, 36);
            this->btnAddNewTeacher->TabIndex = 30;
            this->btnAddNewTeacher->Text = L"Qo\'shish";
            this->btnAddNewTeacher->UseVisualStyleBackColor = false;
            // 
            // TeachersList
            // 
            this->TeachersList->AllowUserToAddRows = false;
            this->TeachersList->AllowUserToDeleteRows = false;
            this->TeachersList->AllowUserToResizeColumns = false;
            this->TeachersList->AllowUserToResizeRows = false;
            dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(56)));
            dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
                static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
            dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->TeachersList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
            this->TeachersList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->TeachersList->BackgroundColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(56)));
            this->TeachersList->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->TeachersList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
            this->TeachersList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
            this->TeachersList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
            this->TeachersList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
            this->TeachersList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
                this->teacherID,
                    this->teacherName, this->colTeacherPhone, this->teacherBirthDate, this->teacherLogin, this->teacherPassword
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
            this->TeachersList->DefaultCellStyle = dataGridViewCellStyle3;
            this->TeachersList->EnableHeadersVisualStyles = false;
            this->TeachersList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->TeachersList->Location = System::Drawing::Point(2, 244);
            this->TeachersList->Margin = System::Windows::Forms::Padding(2);
            this->TeachersList->Name = L"TeachersList";
            this->TeachersList->ReadOnly = true;
            this->TeachersList->RowHeadersVisible = false;
            this->TeachersList->RowHeadersWidth = 51;
            this->TeachersList->RowTemplate->Height = 24;
            this->TeachersList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->TeachersList->Size = System::Drawing::Size(826, 263);
            this->TeachersList->TabIndex = 29;
            // 
            // teacherID
            // 
            this->teacherID->FillWeight = 103.9133F;
            this->teacherID->HeaderText = L"T/R";
            this->teacherID->MinimumWidth = 6;
            this->teacherID->Name = L"teacherID";
            this->teacherID->ReadOnly = true;
            // 
            // teacherName
            // 
            this->teacherName->FillWeight = 98.61169F;
            this->teacherName->HeaderText = L"O\'qituvchi F.I.Sh";
            this->teacherName->MinimumWidth = 6;
            this->teacherName->Name = L"teacherName";
            this->teacherName->ReadOnly = true;
            // 
            // colTeacherPhone
            // 
            this->colTeacherPhone->FillWeight = 97.47507F;
            this->colTeacherPhone->HeaderText = L"Telefon raqami";
            this->colTeacherPhone->MinimumWidth = 6;
            this->colTeacherPhone->Name = L"colTeacherPhone";
            this->colTeacherPhone->ReadOnly = true;
            // 
            // teacherBirthDate
            // 
            this->teacherBirthDate->HeaderText = L"Tug\'ilgan sanasi";
            this->teacherBirthDate->MinimumWidth = 6;
            this->teacherBirthDate->Name = L"teacherBirthDate";
            this->teacherBirthDate->ReadOnly = true;
            // 
            // teacherLogin
            // 
            this->teacherLogin->HeaderText = L"Login";
            this->teacherLogin->MinimumWidth = 6;
            this->teacherLogin->Name = L"teacherLogin";
            this->teacherLogin->ReadOnly = true;
            this->teacherLogin->Visible = false;
            // 
            // teacherPassword
            // 
            this->teacherPassword->HeaderText = L"Parol";
            this->teacherPassword->MinimumWidth = 6;
            this->teacherPassword->Name = L"teacherPassword";
            this->teacherPassword->ReadOnly = true;
            this->teacherPassword->Visible = false;
            // 
            // ucAdmin_Teachers
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
                static_cast<System::Int32>(static_cast<System::Byte>(46)));
            this->Controls->Add(this->chart1);
            this->Controls->Add(this->pictureBox1);
            this->Controls->Add(this->searchBoxT);
            this->Controls->Add(this->label1);
            this->Controls->Add(this->label2);
            this->Controls->Add(this->label4);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->show_hide_btn);
            this->Controls->Add(this->btnDeleteTeacher);
            this->Controls->Add(this->btnEditTeacher);
            this->Controls->Add(this->btnAddNewTeacher);
            this->Controls->Add(this->TeachersList);
            this->Name = L"ucAdmin_Teachers";
            this->Size = System::Drawing::Size(830, 515);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->TeachersList))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion
    private: System::Void show_hide_btn_Click(System::Object^ sender, System::EventArgs^ e) {
        if (show_hide_btn->Text == L"Ko\'rsatish") {
            show_hide_btn->Text = L"Yashirish";
            TeachersList->Columns["teacherLogin"]->Visible = true;
            TeachersList->Columns["teacherPassword"]->Visible = true;
        }
        else {
            show_hide_btn->Text = L"Ko'rsatish";
            TeachersList->Columns["teacherLogin"]->Visible = false;
            TeachersList->Columns["teacherPassword"]->Visible = false;
        }
    }
};
}
