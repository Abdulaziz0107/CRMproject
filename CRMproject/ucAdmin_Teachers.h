#pragma once
#include "Teacher.h"
#include "formAddEditTeacher.h"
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
    private: System::Windows::Forms::DataGridView^ DGV_teachersList;










    private:
        List<Teacher^>^ BarchaOqituvchilar;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherID;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherName;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ Teacher_phone;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherSubject;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherLogin;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ teacherPassword;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ hiddenId;

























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
            this->DGV_teachersList = (gcnew System::Windows::Forms::DataGridView());
            this->teacherID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->Teacher_phone = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherSubject = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherLogin = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->teacherPassword = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->hiddenId = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->DGV_teachersList))->BeginInit();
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
            this->chart1->Location = System::Drawing::Point(32, 44);
            this->chart1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->chart1->Name = L"chart1";
            this->chart1->Palette = System::Windows::Forms::DataVisualization::Charting::ChartColorPalette::Berry;
            series1->BorderWidth = 3;
            series1->ChartArea = L"ChartArea1";
            series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
            series1->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            series1->IsValueShownAsLabel = true;
            series1->Legend = L"Legend1";
            series1->Name = L"Series1";
            series1->YValuesPerPoint = 3;
            this->chart1->Series->Add(series1);
            this->chart1->Size = System::Drawing::Size(475, 242);
            this->chart1->TabIndex = 40;
            this->chart1->Text = L"chart1";
            // 
            // pictureBox1
            // 
            this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
            this->pictureBox1->Location = System::Drawing::Point(744, 124);
            this->pictureBox1->Margin = System::Windows::Forms::Padding(4);
            this->pictureBox1->Name = L"pictureBox1";
            this->pictureBox1->Size = System::Drawing::Size(40, 37);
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
            this->searchBoxT->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->searchBoxT->Location = System::Drawing::Point(624, 164);
            this->searchBoxT->Margin = System::Windows::Forms::Padding(4);
            this->searchBoxT->Name = L"searchBoxT";
            this->searchBoxT->Size = System::Drawing::Size(179, 30);
            this->searchBoxT->TabIndex = 38;
            this->searchBoxT->TextChanged += gcnew System::EventHandler(this, &ucAdmin_Teachers::searchBoxT_TextChanged);
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label1->Location = System::Drawing::Point(631, 242);
            this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(185, 35);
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
            this->label2->Location = System::Drawing::Point(631, 127);
            this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(113, 35);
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
            this->label4->Location = System::Drawing::Point(16, 14);
            this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(523, 29);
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
            this->label3->Location = System::Drawing::Point(677, 18);
            this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(175, 29);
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
            this->show_hide_btn->Location = System::Drawing::Point(835, 239);
            this->show_hide_btn->Margin = System::Windows::Forms::Padding(4);
            this->show_hide_btn->Name = L"show_hide_btn";
            this->show_hide_btn->Size = System::Drawing::Size(171, 44);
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
            this->btnDeleteTeacher->Location = System::Drawing::Point(835, 177);
            this->btnDeleteTeacher->Margin = System::Windows::Forms::Padding(4);
            this->btnDeleteTeacher->Name = L"btnDeleteTeacher";
            this->btnDeleteTeacher->Size = System::Drawing::Size(171, 44);
            this->btnDeleteTeacher->TabIndex = 33;
            this->btnDeleteTeacher->Text = L"O\'chirish";
            this->btnDeleteTeacher->UseVisualStyleBackColor = false;
            this->btnDeleteTeacher->Click += gcnew System::EventHandler(this, &ucAdmin_Teachers::btnDeleteTeacher_Click);
            // 
            // btnEditTeacher
            // 
            this->btnEditTeacher->BackColor = System::Drawing::Color::Gold;
            this->btnEditTeacher->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnEditTeacher->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnEditTeacher->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnEditTeacher->Location = System::Drawing::Point(835, 116);
            this->btnEditTeacher->Margin = System::Windows::Forms::Padding(4);
            this->btnEditTeacher->Name = L"btnEditTeacher";
            this->btnEditTeacher->Size = System::Drawing::Size(171, 44);
            this->btnEditTeacher->TabIndex = 31;
            this->btnEditTeacher->Text = L"Tahrirlash";
            this->btnEditTeacher->UseVisualStyleBackColor = false;
            this->btnEditTeacher->Click += gcnew System::EventHandler(this, &ucAdmin_Teachers::AddEditBtn_Click);
            // 
            // btnAddNewTeacher
            // 
            this->btnAddNewTeacher->BackColor = System::Drawing::Color::Green;
            this->btnAddNewTeacher->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAddNewTeacher->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAddNewTeacher->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAddNewTeacher->Location = System::Drawing::Point(835, 54);
            this->btnAddNewTeacher->Margin = System::Windows::Forms::Padding(4);
            this->btnAddNewTeacher->Name = L"btnAddNewTeacher";
            this->btnAddNewTeacher->Size = System::Drawing::Size(171, 44);
            this->btnAddNewTeacher->TabIndex = 30;
            this->btnAddNewTeacher->Text = L"Qo\'shish";
            this->btnAddNewTeacher->UseVisualStyleBackColor = false;
            this->btnAddNewTeacher->Click += gcnew System::EventHandler(this, &ucAdmin_Teachers::AddEditBtn_Click);
            // 
            // DGV_teachersList
            // 
            this->DGV_teachersList->AllowUserToAddRows = false;
            this->DGV_teachersList->AllowUserToDeleteRows = false;
            this->DGV_teachersList->AllowUserToResizeColumns = false;
            this->DGV_teachersList->AllowUserToResizeRows = false;
            dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(56)));
            dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
                static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
            dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->DGV_teachersList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
            this->DGV_teachersList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->DGV_teachersList->BackgroundColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(56)));
            this->DGV_teachersList->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->DGV_teachersList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
            this->DGV_teachersList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
            this->DGV_teachersList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
            this->DGV_teachersList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
            this->DGV_teachersList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(7) {
                this->teacherID,
                    this->teacherName, this->Teacher_phone, this->teacherSubject, this->teacherLogin, this->teacherPassword, this->hiddenId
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
            this->DGV_teachersList->DefaultCellStyle = dataGridViewCellStyle3;
            this->DGV_teachersList->EnableHeadersVisualStyles = false;
            this->DGV_teachersList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->DGV_teachersList->Location = System::Drawing::Point(3, 301);
            this->DGV_teachersList->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->DGV_teachersList->Name = L"DGV_teachersList";
            this->DGV_teachersList->ReadOnly = true;
            this->DGV_teachersList->RowHeadersVisible = false;
            this->DGV_teachersList->RowHeadersWidth = 51;
            this->DGV_teachersList->RowTemplate->Height = 24;
            this->DGV_teachersList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->DGV_teachersList->Size = System::Drawing::Size(1101, 324);
            this->DGV_teachersList->TabIndex = 29;
            this->DGV_teachersList->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucAdmin_Teachers::DGV_teachersList_CellFormatting);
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
            // Teacher_phone
            // 
            this->Teacher_phone->FillWeight = 97.47507F;
            this->Teacher_phone->HeaderText = L"Telefon raqami";
            this->Teacher_phone->MinimumWidth = 6;
            this->Teacher_phone->Name = L"Teacher_phone";
            this->Teacher_phone->ReadOnly = true;
            // 
            // teacherSubject
            // 
            this->teacherSubject->HeaderText = L"Dars berayotgan fnai";
            this->teacherSubject->MinimumWidth = 6;
            this->teacherSubject->Name = L"teacherSubject";
            this->teacherSubject->ReadOnly = true;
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
            // hiddenId
            // 
            this->hiddenId->DataPropertyName = L"hiddenId";
            this->hiddenId->HeaderText = L"ID";
            this->hiddenId->MinimumWidth = 6;
            this->hiddenId->Name = L"hiddenId";
            this->hiddenId->ReadOnly = true;
            this->hiddenId->Visible = false;
            // 
            // ucAdmin_Teachers
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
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
            this->Controls->Add(this->DGV_teachersList);
            this->Margin = System::Windows::Forms::Padding(4);
            this->Name = L"ucAdmin_Teachers";
            this->Size = System::Drawing::Size(1107, 634);
            this->Load += gcnew System::EventHandler(this, &ucAdmin_Teachers::ucAdmin_Teachers_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->DGV_teachersList))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion
    private: System::Void show_hide_btn_Click(System::Object^ sender, System::EventArgs^ e) {
        if (show_hide_btn->Text == L"Ko\'rsatish") {
            show_hide_btn->Text = L"Yashirish";
            DGV_teachersList->Columns["teacherLogin"]->Visible = true;
            DGV_teachersList->Columns["teacherPassword"]->Visible = true;
        }
        else {
            show_hide_btn->Text = L"Ko'rsatish";
            DGV_teachersList->Columns["teacherLogin"]->Visible = false;
            DGV_teachersList->Columns["teacherPassword"]->Visible = false;
        }
    }
    private: System::Void ucAdmin_Teachers_Load(System::Object^ sender, System::EventArgs^ e) {
        String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
        SqlConnection^ conn = gcnew SqlConnection(connString);
        chart1->Series["Series1"]->Points->Clear();
        try {
            conn->Open();
            String^ queryPie = "SELECT sub.SubjectName AS Fan, COUNT(t.Id) AS Soni " +
                "FROM Teachers t " +
                "INNER JOIN Subjects sub on t.SubjectId = sub.Id " +
                "GROUP BY sub.SubjectName";
            SqlCommand^ command = gcnew SqlCommand(queryPie, conn);
            SqlDataReader^ readPie = command->ExecuteReader();
            while (readPie->Read()) {
                String^ fan = readPie["Fan"]->ToString();
                int soni = Convert::ToInt32(readPie["Soni"]);
                chart1->Series["Series1"]->Points->AddXY(fan, soni);
            }
            readPie->Close();

            String^ queryT = "SELECT t.Id AS hiddenId, t.Name, t.Surname, t.Phone, t.Login, t.Password, sub.SubjectName AS Subject " +
                "FROM Teachers t " +
                "INNER JOIN Subjects sub ON t.SubjectId = sub.Id";
            SqlCommand^ cmdT = gcnew SqlCommand(queryT, conn);
            SqlDataReader^ dtReader = cmdT->ExecuteReader();
            int i = 1;
            BarchaOqituvchilar = gcnew List<Teacher^>();
            while (dtReader->Read()) {
                Teacher^ t = gcnew Teacher();
                t->name = dtReader["Name"]->ToString();
                t->surname = dtReader["Surname"]->ToString();
                t->phone = dtReader["Phone"]->ToString();
                t->Subject = dtReader["Subject"]->ToString();
                t->login = dtReader["Login"]->ToString();
                t->password = dtReader["Password"]->ToString();
                t->Id = Convert::ToInt32(dtReader["hiddenId"]);
                BarchaOqituvchilar->Add(t);
            }
            dtReader->Close();
            DGV_teachersList->AutoGenerateColumns = false;
            DGV_teachersList->DataSource = BarchaOqituvchilar;
            DGV_teachersList->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::DisplayedCells;
            DGV_teachersList->Columns[1]->DataPropertyName = "FullName";
            DGV_teachersList->Columns[2]->DataPropertyName = "phone";
            DGV_teachersList->Columns[3]->DataPropertyName = "Subject";
            DGV_teachersList->Columns[4]->DataPropertyName = "login";
            DGV_teachersList->Columns[5]->DataPropertyName = "password";
			DGV_teachersList->Columns[6]->DataPropertyName = "hiddenId";
        }
        catch (Exception^ ex) {
            MessageBox::Show("Tizimda xatolik:" + ex->Message);
        }
        finally {
            conn->Close();
        }

    }
    private: System::Void searchBoxT_TextChanged(System::Object^ sender, System::EventArgs^ e) {
        String^ qidiruvSozi = searchBoxT->Text->ToLower()->Trim();
        if (qidiruvSozi == "") {
            DGV_teachersList->DataSource = BarchaOqituvchilar;
            return;
        }
        List<Teacher^>^ TopilganOqituvchilar = gcnew List<Teacher^>();
        for each (Teacher ^ t in BarchaOqituvchilar) {
            if (t->FullName->ToLower()->Contains(qidiruvSozi)) {
                TopilganOqituvchilar->Add(t);
            }
        }
        DGV_teachersList->DataSource = TopilganOqituvchilar;
    }
    private: System::Void btnDeleteTeacher_Click(System::Object^ sender, System::EventArgs^ e) {
        if (MessageBox::Show("Rostdan ham belgilangan o\'qituvchini o\'chirmoqchimisiz?", "Ogohlantirish", MessageBoxButtons::YesNo, MessageBoxIcon::Warning) == System::Windows::Forms::DialogResult::OK) {
            String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
            SqlConnection^ conn = gcnew SqlConnection(connString);
            try {
                String^ queryDel = "DELETE FROM Teachers Where @id = ID";
                SqlCommand^ cmd = gcnew SqlCommand(queryDel, conn);
                cmd->ExecuteNonQuery();
                MessageBox::Show("O'qituvchi ro'yxatdan o'chirildi", "Info", MessageBoxButtons::OK, MessageBoxIcon::Asterisk);
            }
            catch (Exception^ ex) {
                MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
            }
        }
        else {
            MessageBox::Show("Amal bekor qilindi", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);

        }
    }
    private: System::Void AddEditBtn_Click(System::Object^ sender, System::EventArgs^ e) {
        String^ btnText = (cli::safe_cast<Button^>(sender))->Text;
        if (btnText == "Qo\'shish") {
            formAddEditTeacher^ form1 = gcnew formAddEditTeacher(this->FindForm(), btnText);
            form1->ShowDialog();
        }
        else if (btnText == "Tahrirlash") {
            formAddEditTeacher^ form1 = gcnew formAddEditTeacher(this->FindForm(), btnText, Convert::ToInt32(BarchaOqituvchilar[DGV_teachersList->CurrentRow->Index]->Id));
            form1->ShowDialog();
        }
    }
    private: System::Void DGV_teachersList_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
		if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
			e->Value = (e->RowIndex + 1).ToString();
		}
    }
};
}