#pragma once
#include "formAddEditGroup.h"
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
	/// Summary for ucAdmin_Groups
	/// </summary>
	public ref class ucAdmin_Groups : public System::Windows::Forms::UserControl
	{
	public:
		ucAdmin_Groups(void)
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
		~ucAdmin_Groups()
		{
			if (components)
			{
				delete components;
			}
		}
    private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
    protected:
    private: System::Windows::Forms::PictureBox^ pictureBox1;
    private: System::Windows::Forms::TextBox^ searchBoxG;

    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label4;













    private: System::Windows::Forms::DataGridView^ GroupsList;

    private: System::Windows::Forms::DataGridViewTextBoxColumn^ colGroupID;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ colGroups;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ GroupsCount;
    private: System::Windows::Forms::DataGridViewTextBoxColumn^ colTeacherID;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Button^ btnAddNewGroup;
    private: System::Windows::Forms::Button^ btnEditGroup;
    private: System::Windows::Forms::Button^ btnDeleteStudent;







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
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucAdmin_Groups::typeid));
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle3 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
            this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
            this->searchBoxG = (gcnew System::Windows::Forms::TextBox());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->GroupsList = (gcnew System::Windows::Forms::DataGridView());
            this->colGroupID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->colGroups = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->GroupsCount = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->colTeacherID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->btnAddNewGroup = (gcnew System::Windows::Forms::Button());
            this->btnEditGroup = (gcnew System::Windows::Forms::Button());
            this->btnDeleteStudent = (gcnew System::Windows::Forms::Button());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->GroupsList))->BeginInit();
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
            this->chart1->Location = System::Drawing::Point(3, 46);
            this->chart1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->chart1->Name = L"chart1";
            series1->BorderWidth = 3;
            series1->ChartArea = L"ChartArea1";
            series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Doughnut;
            series1->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            series1->IsValueShownAsLabel = true;
            series1->Legend = L"Legend1";
            series1->Name = L"Series1";
            this->chart1->Series->Add(series1);
            this->chart1->Size = System::Drawing::Size(499, 238);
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
            // searchBoxG
            // 
            this->searchBoxG->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(56)));
            this->searchBoxG->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->searchBoxG->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->searchBoxG->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->searchBoxG->Location = System::Drawing::Point(624, 164);
            this->searchBoxG->Margin = System::Windows::Forms::Padding(4);
            this->searchBoxG->Name = L"searchBoxG";
            this->searchBoxG->Size = System::Drawing::Size(179, 30);
            this->searchBoxG->TabIndex = 38;
            this->searchBoxG->TextChanged += gcnew System::EventHandler(this, &ucAdmin_Groups::searchBoxG_TextChanged);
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
            this->label4->Location = System::Drawing::Point(27, 9);
            this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(333, 29);
            this->label4->TabIndex = 34;
            this->label4->Text = L"Kurslar asosida guruhlar soni";
            // 
            // GroupsList
            // 
            this->GroupsList->AllowUserToAddRows = false;
            this->GroupsList->AllowUserToDeleteRows = false;
            this->GroupsList->AllowUserToResizeColumns = false;
            this->GroupsList->AllowUserToResizeRows = false;
            dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(56)));
            dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
                static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
            dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->GroupsList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
            this->GroupsList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->GroupsList->BackgroundColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
                static_cast<System::Int32>(static_cast<System::Byte>(56)));
            this->GroupsList->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->GroupsList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
            this->GroupsList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
            this->GroupsList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
            this->GroupsList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
            this->GroupsList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
                this->colGroupID,
                    this->colGroups, this->GroupsCount, this->colTeacherID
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
            this->GroupsList->DefaultCellStyle = dataGridViewCellStyle3;
            this->GroupsList->EnableHeadersVisualStyles = false;
            this->GroupsList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->GroupsList->Location = System::Drawing::Point(3, 300);
            this->GroupsList->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->GroupsList->Name = L"GroupsList";
            this->GroupsList->ReadOnly = true;
            this->GroupsList->RowHeadersVisible = false;
            this->GroupsList->RowHeadersWidth = 51;
            this->GroupsList->RowTemplate->Height = 24;
            this->GroupsList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->GroupsList->Size = System::Drawing::Size(1101, 324);
            this->GroupsList->TabIndex = 29;
            this->GroupsList->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucAdmin_Groups::GroupsList_CellFormatting);
            // 
            // colGroupID
            // 
            this->colGroupID->FillWeight = 103.9133F;
            this->colGroupID->HeaderText = L"T/R";
            this->colGroupID->MinimumWidth = 6;
            this->colGroupID->Name = L"colGroupID";
            this->colGroupID->ReadOnly = true;
            // 
            // colGroups
            // 
            this->colGroups->FillWeight = 98.61169F;
            this->colGroups->HeaderText = L"Guruhlar";
            this->colGroups->MinimumWidth = 6;
            this->colGroups->Name = L"colGroups";
            this->colGroups->ReadOnly = true;
            // 
            // GroupsCount
            // 
            this->GroupsCount->FillWeight = 97.47507F;
            this->GroupsCount->HeaderText = L"O\'quvchilar soni";
            this->GroupsCount->MinimumWidth = 6;
            this->GroupsCount->Name = L"GroupsCount";
            this->GroupsCount->ReadOnly = true;
            // 
            // colTeacherID
            // 
            this->colTeacherID->HeaderText = L"Biriktirilgan o\'qituvchi";
            this->colTeacherID->MinimumWidth = 6;
            this->colTeacherID->Name = L"colTeacherID";
            this->colTeacherID->ReadOnly = true;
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
            // btnAddNewGroup
            // 
            this->btnAddNewGroup->BackColor = System::Drawing::Color::Green;
            this->btnAddNewGroup->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAddNewGroup->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAddNewGroup->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAddNewGroup->Location = System::Drawing::Point(835, 54);
            this->btnAddNewGroup->Margin = System::Windows::Forms::Padding(4);
            this->btnAddNewGroup->Name = L"btnAddNewGroup";
            this->btnAddNewGroup->Size = System::Drawing::Size(171, 44);
            this->btnAddNewGroup->TabIndex = 30;
            this->btnAddNewGroup->Text = L"Qo\'shish";
            this->btnAddNewGroup->UseVisualStyleBackColor = false;
            this->btnAddNewGroup->Click += gcnew System::EventHandler(this, &ucAdmin_Groups::AddEditBtnGroup);
            // 
            // btnEditGroup
            // 
            this->btnEditGroup->BackColor = System::Drawing::Color::Gold;
            this->btnEditGroup->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnEditGroup->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnEditGroup->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnEditGroup->Location = System::Drawing::Point(835, 116);
            this->btnEditGroup->Margin = System::Windows::Forms::Padding(4);
            this->btnEditGroup->Name = L"btnEditGroup";
            this->btnEditGroup->Size = System::Drawing::Size(171, 44);
            this->btnEditGroup->TabIndex = 31;
            this->btnEditGroup->Text = L"Tahrirlash";
            this->btnEditGroup->UseVisualStyleBackColor = false;
            this->btnEditGroup->Click += gcnew System::EventHandler(this, &ucAdmin_Groups::AddEditBtnGroup);
            // 
            // btnDeleteStudent
            // 
            this->btnDeleteStudent->BackColor = System::Drawing::Color::Red;
            this->btnDeleteStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnDeleteStudent->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnDeleteStudent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnDeleteStudent->Location = System::Drawing::Point(835, 177);
            this->btnDeleteStudent->Margin = System::Windows::Forms::Padding(4);
            this->btnDeleteStudent->Name = L"btnDeleteStudent";
            this->btnDeleteStudent->Size = System::Drawing::Size(171, 44);
            this->btnDeleteStudent->TabIndex = 33;
            this->btnDeleteStudent->Text = L"O\'chirish";
            this->btnDeleteStudent->UseVisualStyleBackColor = false;
            // 
            // ucAdmin_Groups
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
                static_cast<System::Int32>(static_cast<System::Byte>(46)));
            this->Controls->Add(this->chart1);
            this->Controls->Add(this->pictureBox1);
            this->Controls->Add(this->searchBoxG);
            this->Controls->Add(this->label2);
            this->Controls->Add(this->label4);
            this->Controls->Add(this->label3);
            this->Controls->Add(this->btnDeleteStudent);
            this->Controls->Add(this->btnEditGroup);
            this->Controls->Add(this->btnAddNewGroup);
            this->Controls->Add(this->GroupsList);
            this->Margin = System::Windows::Forms::Padding(4);
            this->Name = L"ucAdmin_Groups";
            this->Size = System::Drawing::Size(1107, 634);
            this->Load += gcnew System::EventHandler(this, &ucAdmin_Groups::ucAdmin_Groups_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->GroupsList))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion
    private: System::Void AddEditBtnGroup(System::Object^ sender, System::EventArgs^ e) {
        formAddEditGroup^ form1 = gcnew formAddEditGroup(this->FindForm());
        form1->ShowDialog();
    }
private: System::Void ucAdmin_Groups_Load(System::Object^ sender, System::EventArgs^ e) {
    String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
    SqlConnection^ conn = gcnew SqlConnection(connString);
    try {
        conn->Open();
        // chart
        chart1->Series["Series1"]->Points->Clear();
        String^ queryChart = "SELECT " +
            "COUNT(g.Name) AS GuruhSoni, " +
            "sub.SubjectName AS Fanlar " +
            "FROM Groups g " + 
            "INNER JOIN Subjects sub ON g.SubjectId = sub.Id " +
            "GROUP BY sub.SubjectName";
        SqlCommand^ cmdChart = gcnew SqlCommand(queryChart, conn);
        SqlDataReader^ readerChart = cmdChart->ExecuteReader();
        while (readerChart->Read()) {
            String^ fanlar = readerChart["Fanlar"]->ToString();
            int soni = Convert::ToInt32(readerChart["GuruhSoni"]);
            chart1->Series["Series1"]->Points->AddXY(fanlar, soni);
        }
        readerChart->Close();
        // table
        String^ query = "SELECT " +
            " g.Name AS GuruhNomi, " +
            " COUNT(gs.StudentId) AS OquvchilarSoni, " +
            " t.Name + ' ' + t.Surname AS Oqituvchi " +
            "FROM Groups g " +
            "INNER JOIN Teachers t ON g.TeacherId = t.Id " +
            "LEFT JOIN GroupStudents gs ON g.Id = gs.GroupId " +
            "GROUP BY g.Id, g.Name, t.Name, t.Surname " +
            "ORDER BY g.Name";
        SqlDataAdapter^ adapter = gcnew SqlDataAdapter(query, conn);
        DataTable^ dt = gcnew DataTable();
        adapter->Fill(dt);
        GroupsList->AutoGenerateColumns = false;
        GroupsList->DataSource = dt;
        GroupsList->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::DisplayedCells;
        GroupsList->Columns[1]->DataPropertyName = "GuruhNomi";
        GroupsList->Columns[2]->DataPropertyName = "OquvchilarSoni";
        GroupsList->Columns[3]->DataPropertyName = "Oqituvchi";

    }
    catch (Exception^ ex) {
        MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
    }
    finally {
        conn->Close();
    }
}
private: System::Void GroupsList_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
    if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
        e->Value = (e->RowIndex + 1).ToString();
    }
}
private: System::Void searchBoxG_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    DataTable^ dt = (DataTable^)GroupsList->DataSource;
    if (dt != nullptr) {
        if (searchBoxG->Text->Trim() != "") {
            String^ qidiruvSozi = searchBoxG->Text;
            dt->DefaultView->RowFilter = String::Format("GuruhNomi LIKE '%{0}%'", qidiruvSozi);
        }
        else {
            dt->DefaultView->RowFilter = "";
        }
    }
}
};
}
