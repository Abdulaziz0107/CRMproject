#pragma once
#include"StoreForm.h"
using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::SqlClient;
using namespace System::Drawing;


namespace CRMproject {

	/// <summary>
	/// Summary for ucStudentDashboard
	/// </summary>
	public ref class ucStudentDashboard : public System::Windows::Forms::UserControl
	{
	public:
		ucStudentDashboard(void)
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
		~ucStudentDashboard()
		{
			if (components)
			{
				delete components;
			}
		}
	public:
		System::String^ studentName;
	private: System::Windows::Forms::Label^ label1;
	protected:


	private: System::Windows::Forms::Label^ coinBalance;


	private: System::Windows::Forms::Label^ label2;


	private: System::Windows::Forms::DataGridView^ TopCoinsCollected;




	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::ComboBox^ DateCoinsBox;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;

	private: System::Windows::Forms::DataGridViewTextBoxColumn^ FullName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Coins;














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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucStudentDashboard::typeid));
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea1 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->coinBalance = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->TopCoinsCollected = (gcnew System::Windows::Forms::DataGridView());
			this->FullName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Coins = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->DateCoinsBox = (gcnew System::Windows::Forms::ComboBox());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->TopCoinsCollected))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(668, 16);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(132, 43);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Balans:";
			// 
			// coinBalance
			// 
			this->coinBalance->AutoSize = true;
			this->coinBalance->BackColor = System::Drawing::Color::Transparent;
			this->coinBalance->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 17.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->coinBalance->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)), static_cast<System::Int32>(static_cast<System::Byte>(160)),
				static_cast<System::Int32>(static_cast<System::Byte>(23)));
			this->coinBalance->Location = System::Drawing::Point(839, 22);
			this->coinBalance->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->coinBalance->Name = L"coinBalance";
			this->coinBalance->Size = System::Drawing::Size(62, 37);
			this->coinBalance->TabIndex = 3;
			this->coinBalance->Text = L"999";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(113, 247);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(259, 41);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Top 10 o\'quvchilar";
			// 
			// TopCoinsCollected
			// 
			this->TopCoinsCollected->AllowUserToAddRows = false;
			this->TopCoinsCollected->AllowUserToDeleteRows = false;
			this->TopCoinsCollected->AllowUserToResizeColumns = false;
			this->TopCoinsCollected->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->TopCoinsCollected->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->TopCoinsCollected->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->TopCoinsCollected->BackgroundColor = System::Drawing::Color::White;
			this->TopCoinsCollected->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->TopCoinsCollected->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->TopCoinsCollected->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
			this->TopCoinsCollected->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->TopCoinsCollected->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->TopCoinsCollected->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) {
				this->FullName,
					this->Coins
			});
			dataGridViewCellStyle3->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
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
			this->TopCoinsCollected->DefaultCellStyle = dataGridViewCellStyle3;
			this->TopCoinsCollected->EnableHeadersVisualStyles = false;
			this->TopCoinsCollected->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)),
				static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->TopCoinsCollected->Location = System::Drawing::Point(15, 295);
			this->TopCoinsCollected->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->TopCoinsCollected->Name = L"TopCoinsCollected";
			this->TopCoinsCollected->ReadOnly = true;
			this->TopCoinsCollected->RowHeadersVisible = false;
			this->TopCoinsCollected->RowHeadersWidth = 51;
			this->TopCoinsCollected->RowTemplate->Height = 24;
			this->TopCoinsCollected->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->TopCoinsCollected->Size = System::Drawing::Size(481, 320);
			this->TopCoinsCollected->TabIndex = 28;
			// 
			// FullName
			// 
			this->FullName->FillWeight = 98.61169F;
			this->FullName->HeaderText = L"O\'quvchi F.I.Sh";
			this->FullName->MinimumWidth = 6;
			this->FullName->Name = L"FullName";
			this->FullName->ReadOnly = true;
			// 
			// Coins
			// 
			this->Coins->FillWeight = 97.47507F;
			this->Coins->HeaderText = L"To\'plangan tangalar";
			this->Coins->MinimumWidth = 6;
			this->Coins->Name = L"Coins";
			this->Coins->ReadOnly = true;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(797, 22);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(37, 34);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 29;
			this->pictureBox1->TabStop = false;
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::White;
			this->panel1->Controls->Add(this->label11);
			this->panel1->Controls->Add(this->label7);
			this->panel1->Controls->Add(this->label10);
			this->panel1->Controls->Add(this->label8);
			this->panel1->Controls->Add(this->label9);
			this->panel1->Controls->Add(this->label6);
			this->panel1->Controls->Add(this->label5);
			this->panel1->Location = System::Drawing::Point(47, 68);
			this->panel1->Margin = System::Windows::Forms::Padding(4);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(345, 166);
			this->panel1->TabIndex = 30;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label11->Location = System::Drawing::Point(100, 117);
			this->label11->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(57, 27);
			this->label11->TabIndex = 2;
			this->label11->Text = L"A-01";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label7->Location = System::Drawing::Point(7, 114);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(74, 29);
			this->label7->TabIndex = 2;
			this->label7->Text = L"Xona:";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label10->Location = System::Drawing::Point(100, 81);
			this->label10->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(68, 27);
			this->label10->TabIndex = 1;
			this->label10->Text = L"14:00";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label8->Location = System::Drawing::Point(7, 79);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(70, 29);
			this->label8->TabIndex = 1;
			this->label8->Text = L"Soat:";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->Location = System::Drawing::Point(100, 46);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(73, 27);
			this->label9->TabIndex = 1;
			this->label9->Text = L"IT-001";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label6->Location = System::Drawing::Point(7, 43);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(61, 29);
			this->label6->TabIndex = 1;
			this->label6->Text = L"Fan:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(4, 4);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(291, 35);
			this->label5->TabIndex = 0;
			this->label5->Text = L"Yaqinlashayotgan dars:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(40, 17);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(256, 40);
			this->label3->TabIndex = 31;
			this->label3->Text = L"Tezkor eslatma:";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->BackColor = System::Drawing::Color::Transparent;
			this->label12->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->label12->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label12->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label12->Location = System::Drawing::Point(579, 203);
			this->label12->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(451, 35);
			this->label12->TabIndex = 34;
			this->label12->Text = L"To\'plangan tangalar, davr bo\'yicha:";
			// 
			// DateCoinsBox
			// 
			this->DateCoinsBox->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->DateCoinsBox->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->DateCoinsBox->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->DateCoinsBox->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->DateCoinsBox->FormattingEnabled = true;
			this->DateCoinsBox->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Shu hafta", L"O\'tgan hafta", L"Shu oy" });
			this->DateCoinsBox->Location = System::Drawing::Point(857, 251);
			this->DateCoinsBox->Margin = System::Windows::Forms::Padding(4);
			this->DateCoinsBox->Name = L"DateCoinsBox";
			this->DateCoinsBox->Size = System::Drawing::Size(223, 40);
			this->DateCoinsBox->TabIndex = 33;
			this->DateCoinsBox->Text = L"Tanlang...";
			this->DateCoinsBox->SelectedIndexChanged += gcnew System::EventHandler(this, &ucStudentDashboard::DateCoinsBox_SelectedIndexChanged);
			this->DateCoinsBox->Enter += gcnew System::EventHandler(this, &ucStudentDashboard::DateCoinsBox_Enter);
			this->DateCoinsBox->Leave += gcnew System::EventHandler(this, &ucStudentDashboard::DateCoinsBox_Leave);
			// 
			// chart1
			// 
			this->chart1->BorderlineDashStyle = System::Windows::Forms::DataVisualization::Charting::ChartDashStyle::Dash;
			this->chart1->BorderlineWidth = 0;
			chartArea1->AxisX->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			chartArea1->AxisX->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			chartArea1->AxisX->MajorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)),
				static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
			chartArea1->AxisX->MinorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			chartArea1->AxisX2->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisX2->TitleForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea1->AxisY->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			chartArea1->AxisY->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			chartArea1->AxisY->MajorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)),
				static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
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
			legend1->Name = L"Legend1";
			this->chart1->Legends->Add(legend1);
			this->chart1->Location = System::Drawing::Point(513, 298);
			this->chart1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->chart1->Name = L"chart1";
			series1->BorderWidth = 3;
			series1->ChartArea = L"ChartArea1";
			series1->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;
			series1->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
			series1->Legend = L"Legend1";
			series1->Name = L"Tangalar";
			this->chart1->Series->Add(series1);
			this->chart1->Size = System::Drawing::Size(587, 320);
			this->chart1->TabIndex = 32;
			// 
			// ucStudentDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->label12);
			this->Controls->Add(this->DateCoinsBox);
			this->Controls->Add(this->chart1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->TopCoinsCollected);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->coinBalance);
			this->Controls->Add(this->label1);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucStudentDashboard";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucStudentDashboard::ucStudentDashboard_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->TopCoinsCollected))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

private: System::Void ucStudentDashboard_Load(System::Object^ sender, System::EventArgs^ e) {
	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);
	try {
		conn->Open();
		// get coins balance
		String^ balQuery = "SELECT ISNULL(Coins, 0) FROM Students WHERE Name = @StudentName";
		SqlCommand^ balCmd = gcnew SqlCommand(balQuery, conn);
		balCmd->Parameters->AddWithValue("@StudentName", studentName);
		Object^ balObj = balCmd->ExecuteScalar();
		if (balObj != nullptr) {
			coinBalance->Text = balObj->ToString();
		}

		String^ bugungiKunTuri = "Dam olish kuni";
		DayOfWeek bugun = DateTime::Now.DayOfWeek;

		if (bugun == DayOfWeek::Monday || bugun == DayOfWeek::Wednesday || bugun == DayOfWeek::Friday) {
			bugungiKunTuri = "Toq kunlar";
		}
		else if (bugun == DayOfWeek::Tuesday || bugun == DayOfWeek::Thursday || bugun == DayOfWeek::Saturday) {
			bugungiKunTuri = "Juft kunlar";
		}
		if (bugungiKunTuri != "Dam olish kuni") {
			String^ classQuery = "SELECT TOP 1 g.Name AS Fan, g.Time AS Soat, g.Room AS Xona " +
				"FROM Students s " +
				"INNER JOIN GroupStudents gs ON s.Id = gs.StudentId " +
				"INNER JOIN Groups g ON gs.GroupId = g.Id " +
				"WHERE s.Name = @StudentName " +
				"AND g.Days = @KunTuri " +
				"AND CAST(g.Time AS TIME) >= CAST(GETDATE() AS TIME) " +
				"ORDER BY CAST(g.Time AS TIME) ASC";
			// eng yaqin darsni chiqarish
			SqlCommand^ classCmd = gcnew SqlCommand(classQuery, conn);
			classCmd->Parameters->AddWithValue("@StudentName", studentName);
			classCmd->Parameters->AddWithValue("@KunTuri", bugungiKunTuri);
			SqlDataReader^ reader = classCmd->ExecuteReader();

			if (reader->Read()) {
				label9->Text = reader["Fan"]->ToString();
				label10->Text = reader["Soat"]->ToString();
				label11->Text = reader["Xona"]->ToString();
			}
			else {
				label9->Text = "Bugun dars yo'q";
				label10->Text = "--:--";
				label11->Text = "-";
			}
			reader->Close();
		}
		else {
			label9->Text = "Dam olish kuni";
			label10->Text = "--:--";
			label11->Text = "-";
		}

		String^ queryTop10 = "SELECT DISTINCT TOP 10 " +
			" s.Name + ' ' + s.Surname AS FIO, " +
			" s.Coins AS Tanga " +
			"FROM Students s " +
			"INNER JOIN GroupStudents gs ON s.Id = gs.StudentId " +
			"WHERE gs.GroupId IN ( " +
			"SELECT GroupId FROM GroupStudents " +
			"WHERE StudentId = (SELECT TOP 1 Id FROM Students WHERE Name = @StudentName) " +
			") " +
			"ORDER BY s.Coins DESC";
		SqlCommand^ cmdTop10 = gcnew SqlCommand(queryTop10, conn);
		cmdTop10->Parameters->AddWithValue("@StudentName", this->studentName);
		SqlDataAdapter^ daTop10 = gcnew SqlDataAdapter(cmdTop10);
		DataTable^ dtTop10 = gcnew DataTable();
		daTop10->Fill(dtTop10);
		TopCoinsCollected->AutoGenerateColumns = false;
		TopCoinsCollected->DataSource = dtTop10;
		TopCoinsCollected->Columns[0]->DataPropertyName = "FIO";
		TopCoinsCollected->Columns[1]->DataPropertyName = "Tanga";

	}
	catch (Exception^ ex) {
		MessageBox::Show("Xatolik yuz berdi: " + ex->Message);
	}
	finally {
		conn->Close();
	}
}
private: System::Void DateCoinsBox_Enter(System::Object^ sender, System::EventArgs^ e) {
	if (DateCoinsBox->Text == L"Tanlang...") {
		DateCoinsBox->Text = L"";
	}

}
private: System::Void DateCoinsBox_Leave(System::Object^ sender, System::EventArgs^ e) {
	if (DateCoinsBox->Text == L"") {
		DateCoinsBox->Text = L"Tanlang...";
	}
}
private: System::Void DateCoinsBox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	if (DateCoinsBox->SelectedIndex == -1) return;

	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);

	try {
		conn->Open();

		String^ dateFilter = "";
		if (DateCoinsBox->SelectedIndex == 0) {
			// "Shu hafta" - Hozirgi yil va joriy haftadagi ma'lumotlar
			dateFilter = "DATEPART(wk, Date) = DATEPART(wk, GETDATE()) AND YEAR(Date) = YEAR(GETDATE())";
		}
		else if (DateCoinsBox->SelectedIndex == 1) {
			// "O'tgan hafta" - Hozirgi haftadan 1 ta oldingi hafta
			dateFilter = "DATEPART(wk, Date) = DATEPART(wk, GETDATE()) - 1 AND YEAR(Date) = YEAR(GETDATE())";
		}
		else if (DateCoinsBox->SelectedIndex == 2) {
			// "Shu oy" - Joriy oy va joriy yil
			dateFilter = "MONTH(Date) = MONTH(GETDATE()) AND YEAR(Date) = YEAR(GETDATE())";
		}

		String^ queryChart =
			"SELECT CAST(Date AS DATE) AS Kun, SUM(Amount) AS JamiTanga " +
			"FROM CoinHistory " +
			"WHERE StudentId = (SELECT TOP 1 Id FROM Students WHERE Name = @StudentName) " +
			"AND " + dateFilter + " " +
			"GROUP BY CAST(Date AS DATE) " +
			"ORDER BY CAST(Date AS DATE) ASC";

		SqlCommand^ cmdChart = gcnew SqlCommand(queryChart, conn);
		cmdChart->Parameters->AddWithValue("@StudentName", this->studentName);

		SqlDataReader^ reader = cmdChart->ExecuteReader();

		chart1->Series[0]->Points->Clear();
		chart1->Series[0]->Name = "Olingan tangalar";
		chart1->Series[0]->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Spline;

		while (reader->Read()) {

			DateTime sana = Convert::ToDateTime(reader["Kun"]);
			String^ chiroyliSana = sana.ToString("dd-MMM");

			int tanga = Convert::ToInt32(reader["JamiTanga"]);

			chart1->Series[0]->Points->AddXY(chiroyliSana, tanga);
		}
		reader->Close();
		if (chart1->Series[0]->Points->Count == 0) {
			chart1->Series[0]->Points->AddXY("Ma'lumot yo'q", 0);
		}
	}
	catch (Exception^ ex) {
		MessageBox::Show("Grafikni yuklashda xato: " + ex->Message);
	}
	finally {
		conn->Close();
	}
}
private: System::Void storeBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	StoreForm^ store = gcnew StoreForm();
	store->ShowDialog();
}
};
}
