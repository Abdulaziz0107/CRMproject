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
	/// Summary for ucStudent_Progress
	/// </summary>
	public ref class ucStudent_Progress : public System::Windows::Forms::UserControl
	{
	public:
		ucStudent_Progress(void)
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
		~ucStudent_Progress()
		{
			if (components)
			{
				delete components;
			}
		}
	public:
		System::String^ studentName;
	private: System::Windows::Forms::ProgressBar^ pbCoins1;
	protected:

	protected:

	protected:
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Panel^ panel2;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;

	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::PictureBox^ pictureBox2;





	private: System::Windows::Forms::ProgressBar^ pbCoins2;
	private: System::Windows::Forms::Label^ labelToTop;
	private: System::Windows::Forms::Label^ labelToNext;
	private: System::Windows::Forms::DataGridView^ CoinsHistory;



	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCoinsID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ coinsDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ coinsSubjectName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ coinsCount;
	private: System::Windows::Forms::DataGridView^ top5Std;





	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ topCoins_label;
	private: System::Windows::Forms::ComboBox^ subList;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ dataGridViewTextBoxColumn4;
	private: System::Windows::Forms::PictureBox^ pictureBox4;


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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ucStudent_Progress::typeid));
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle3 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle4 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle5 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle6 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->pbCoins1 = (gcnew System::Windows::Forms::ProgressBar());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->pbCoins2 = (gcnew System::Windows::Forms::ProgressBar());
			this->labelToTop = (gcnew System::Windows::Forms::Label());
			this->labelToNext = (gcnew System::Windows::Forms::Label());
			this->CoinsHistory = (gcnew System::Windows::Forms::DataGridView());
			this->colCoinsID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->coinsDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->coinsSubjectName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->coinsCount = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->top5Std = (gcnew System::Windows::Forms::DataGridView());
			this->dataGridViewTextBoxColumn1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dataGridViewTextBoxColumn4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->topCoins_label = (gcnew System::Windows::Forms::Label());
			this->subList = (gcnew System::Windows::Forms::ComboBox());
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->panel2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->CoinsHistory))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->top5Std))->BeginInit();
			this->SuspendLayout();
			// 
			// pbCoins1
			// 
			this->pbCoins1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)),
				static_cast<System::Int32>(static_cast<System::Byte>(234)));
			this->pbCoins1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
			this->pbCoins1->Location = System::Drawing::Point(637, 60);
			this->pbCoins1->Margin = System::Windows::Forms::Padding(4);
			this->pbCoins1->Maximum = 500000000;
			this->pbCoins1->Name = L"pbCoins1";
			this->pbCoins1->Size = System::Drawing::Size(443, 33);
			this->pbCoins1->Style = System::Windows::Forms::ProgressBarStyle::Continuous;
			this->pbCoins1->TabIndex = 0;
			this->pbCoins1->Value = 500;
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::White;
			this->panel1->Controls->Add(this->pictureBox1);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Location = System::Drawing::Point(43, 51);
			this->panel1->Margin = System::Windows::Forms::Padding(4);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(232, 85);
			this->panel1->TabIndex = 1;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(15, 46);
			this->pictureBox1->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(36, 31);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 2;
			this->pictureBox1->TabStop = false;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(56, 46);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(53, 32);
			this->label2->TabIndex = 0;
			this->label2->Text = L"999";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(4, 10);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(203, 35);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Jami tanglalar:";
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::White;
			this->panel2->Controls->Add(this->pictureBox3);
			this->panel2->Controls->Add(this->pictureBox2);
			this->panel2->Controls->Add(this->pictureBox4);
			this->panel2->Controls->Add(this->label3);
			this->panel2->Controls->Add(this->label4);
			this->panel2->Location = System::Drawing::Point(323, 51);
			this->panel2->Margin = System::Windows::Forms::Padding(4);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(240, 85);
			this->panel2->TabIndex = 1;
			// 
			// pictureBox3
			// 
			this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
			this->pictureBox3->Location = System::Drawing::Point(140, 14);
			this->pictureBox3->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(36, 31);
			this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox3->TabIndex = 2;
			this->pictureBox3->TabStop = false;
			this->pictureBox3->Visible = false;
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(140, 14);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(36, 31);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 2;
			this->pictureBox2->TabStop = false;
			// 
			// pictureBox4
			// 
			this->pictureBox4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox4.Image")));
			this->pictureBox4->Location = System::Drawing::Point(140, 14);
			this->pictureBox4->Margin = System::Windows::Forms::Padding(4);
			this->pictureBox4->Name = L"pictureBox4";
			this->pictureBox4->Size = System::Drawing::Size(36, 31);
			this->pictureBox4->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox4->TabIndex = 2;
			this->pictureBox4->TabStop = false;
			this->pictureBox4->Visible = false;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(8, 46);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(76, 32);
			this->label3->TabIndex = 0;
			this->label3->Text = L"100 %";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label4->Location = System::Drawing::Point(4, 10);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(133, 35);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Davomat:";
			// 
			// pbCoins2
			// 
			this->pbCoins2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)),
				static_cast<System::Int32>(static_cast<System::Byte>(234)));
			this->pbCoins2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
			this->pbCoins2->Location = System::Drawing::Point(637, 140);
			this->pbCoins2->Margin = System::Windows::Forms::Padding(4);
			this->pbCoins2->Maximum = 10000000;
			this->pbCoins2->Name = L"pbCoins2";
			this->pbCoins2->Size = System::Drawing::Size(443, 33);
			this->pbCoins2->Style = System::Windows::Forms::ProgressBarStyle::Continuous;
			this->pbCoins2->TabIndex = 0;
			this->pbCoins2->Value = 400;
			// 
			// labelToTop
			// 
			this->labelToTop->AutoSize = true;
			this->labelToTop->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelToTop->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->labelToTop->Location = System::Drawing::Point(632, 27);
			this->labelToTop->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->labelToTop->Name = L"labelToTop";
			this->labelToTop->Size = System::Drawing::Size(356, 29);
			this->labelToTop->TabIndex = 31;
			this->labelToTop->Text = L"Top 1 darajasigacha: 150/5000";
			this->labelToTop->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// labelToNext
			// 
			this->labelToNext->AutoSize = true;
			this->labelToNext->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelToNext->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->labelToNext->Location = System::Drawing::Point(632, 107);
			this->labelToNext->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->labelToNext->Name = L"labelToNext";
			this->labelToNext->Size = System::Drawing::Size(360, 29);
			this->labelToNext->TabIndex = 32;
			this->labelToNext->Text = L"Keyingi darajagacha: 150/1000";
			// 
			// CoinsHistory
			// 
			this->CoinsHistory->AllowUserToAddRows = false;
			this->CoinsHistory->AllowUserToDeleteRows = false;
			this->CoinsHistory->AllowUserToResizeColumns = false;
			this->CoinsHistory->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)),
				static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(253)));
			this->CoinsHistory->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->CoinsHistory->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->CoinsHistory->BackgroundColor = System::Drawing::Color::White;
			this->CoinsHistory->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->CoinsHistory->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->CoinsHistory->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
			this->CoinsHistory->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->CoinsHistory->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->CoinsHistory->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->colCoinsID,
					this->coinsDate, this->coinsSubjectName, this->coinsCount
			});
			dataGridViewCellStyle3->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle3->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			dataGridViewCellStyle3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle3->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle3->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)),
				static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(253)));
			dataGridViewCellStyle3->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->CoinsHistory->DefaultCellStyle = dataGridViewCellStyle3;
			this->CoinsHistory->EnableHeadersVisualStyles = false;
			this->CoinsHistory->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->CoinsHistory->Location = System::Drawing::Point(608, 401);
			this->CoinsHistory->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->CoinsHistory->Name = L"CoinsHistory";
			this->CoinsHistory->ReadOnly = true;
			this->CoinsHistory->RowHeadersVisible = false;
			this->CoinsHistory->RowHeadersWidth = 51;
			this->CoinsHistory->RowTemplate->Height = 24;
			this->CoinsHistory->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->CoinsHistory->Size = System::Drawing::Size(488, 220);
			this->CoinsHistory->TabIndex = 33;
			this->CoinsHistory->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucStudent_Progress::top5Std_CellFormatting);
			// 
			// colCoinsID
			// 
			this->colCoinsID->FillWeight = 103.9133F;
			this->colCoinsID->HeaderText = L"T/R";
			this->colCoinsID->MinimumWidth = 6;
			this->colCoinsID->Name = L"colCoinsID";
			this->colCoinsID->ReadOnly = true;
			// 
			// coinsDate
			// 
			this->coinsDate->FillWeight = 98.61169F;
			this->coinsDate->HeaderText = L"Sana";
			this->coinsDate->MinimumWidth = 6;
			this->coinsDate->Name = L"coinsDate";
			this->coinsDate->ReadOnly = true;
			// 
			// coinsSubjectName
			// 
			this->coinsSubjectName->FillWeight = 97.47507F;
			this->coinsSubjectName->HeaderText = L"Fan nomi";
			this->coinsSubjectName->MinimumWidth = 6;
			this->coinsSubjectName->Name = L"coinsSubjectName";
			this->coinsSubjectName->ReadOnly = true;
			// 
			// coinsCount
			// 
			this->coinsCount->HeaderText = L"Tanga";
			this->coinsCount->MinimumWidth = 6;
			this->coinsCount->Name = L"coinsCount";
			this->coinsCount->ReadOnly = true;
			// 
			// top5Std
			// 
			this->top5Std->AllowUserToAddRows = false;
			this->top5Std->AllowUserToDeleteRows = false;
			this->top5Std->AllowUserToResizeColumns = false;
			this->top5Std->AllowUserToResizeRows = false;
			dataGridViewCellStyle4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle4->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle4->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)),
				static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(253)));
			this->top5Std->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle4;
			this->top5Std->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->top5Std->BackgroundColor = System::Drawing::Color::White;
			this->top5Std->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->top5Std->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->top5Std->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle5->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(80)),
				static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle5->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle5->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)),
				static_cast<System::Int32>(static_cast<System::Byte>(80)), static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle5->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->top5Std->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle5;
			this->top5Std->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->top5Std->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->dataGridViewTextBoxColumn1,
					this->dataGridViewTextBoxColumn2, this->dataGridViewTextBoxColumn3, this->dataGridViewTextBoxColumn4
			});
			dataGridViewCellStyle6->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle6->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			dataGridViewCellStyle6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle6->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle6->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)),
				static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(253)));
			dataGridViewCellStyle6->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->top5Std->DefaultCellStyle = dataGridViewCellStyle6;
			this->top5Std->EnableHeadersVisualStyles = false;
			this->top5Std->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->top5Std->Location = System::Drawing::Point(19, 401);
			this->top5Std->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->top5Std->Name = L"top5Std";
			this->top5Std->ReadOnly = true;
			this->top5Std->RowHeadersVisible = false;
			this->top5Std->RowHeadersWidth = 51;
			this->top5Std->RowTemplate->Height = 24;
			this->top5Std->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->top5Std->Size = System::Drawing::Size(565, 220);
			this->top5Std->TabIndex = 33;
			this->top5Std->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucStudent_Progress::top5Std_CellFormatting);
			// 
			// dataGridViewTextBoxColumn1
			// 
			this->dataGridViewTextBoxColumn1->FillWeight = 103.9133F;
			this->dataGridViewTextBoxColumn1->HeaderText = L"T/R";
			this->dataGridViewTextBoxColumn1->MinimumWidth = 6;
			this->dataGridViewTextBoxColumn1->Name = L"dataGridViewTextBoxColumn1";
			this->dataGridViewTextBoxColumn1->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn2
			// 
			this->dataGridViewTextBoxColumn2->FillWeight = 98.61169F;
			this->dataGridViewTextBoxColumn2->HeaderText = L"F.I.Sh";
			this->dataGridViewTextBoxColumn2->MinimumWidth = 6;
			this->dataGridViewTextBoxColumn2->Name = L"dataGridViewTextBoxColumn2";
			this->dataGridViewTextBoxColumn2->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn3
			// 
			this->dataGridViewTextBoxColumn3->FillWeight = 97.47507F;
			this->dataGridViewTextBoxColumn3->HeaderText = L"Fan nomi";
			this->dataGridViewTextBoxColumn3->MinimumWidth = 6;
			this->dataGridViewTextBoxColumn3->Name = L"dataGridViewTextBoxColumn3";
			this->dataGridViewTextBoxColumn3->ReadOnly = true;
			// 
			// dataGridViewTextBoxColumn4
			// 
			this->dataGridViewTextBoxColumn4->HeaderText = L"Tanga";
			this->dataGridViewTextBoxColumn4->MinimumWidth = 6;
			this->dataGridViewTextBoxColumn4->Name = L"dataGridViewTextBoxColumn4";
			this->dataGridViewTextBoxColumn4->ReadOnly = true;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label7->Location = System::Drawing::Point(36, 351);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(366, 35);
			this->label7->TabIndex = 2;
			this->label7->Text = L"Guruhdagi top 5 o\'quvchilar";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->label9->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label9->Location = System::Drawing::Point(608, 352);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(319, 35);
			this->label9->TabIndex = 2;
			this->label9->Text = L"Tangalar va faollik tarixi";
			// 
			// topCoins_label
			// 
			this->topCoins_label->AutoSize = true;
			this->topCoins_label->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->topCoins_label->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->topCoins_label->Location = System::Drawing::Point(632, 181);
			this->topCoins_label->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->topCoins_label->Name = L"topCoins_label";
			this->topCoins_label->Size = System::Drawing::Size(96, 29);
			this->topCoins_label->TabIndex = 34;
			this->topCoins_label->Text = L"label10";
			this->topCoins_label->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// subList
			// 
			this->subList->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->subList->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->subList->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->subList->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->subList->FormattingEnabled = true;
			this->subList->Location = System::Drawing::Point(409, 351);
			this->subList->Name = L"subList";
			this->subList->Size = System::Drawing::Size(154, 36);
			this->subList->TabIndex = 35;
			this->subList->SelectedIndexChanged += gcnew System::EventHandler(this, &ucStudent_Progress::subList_SelectedIndexChanged);
			// 
			// ucStudent_Progress
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->subList);
			this->Controls->Add(this->topCoins_label);
			this->Controls->Add(this->top5Std);
			this->Controls->Add(this->CoinsHistory);
			this->Controls->Add(this->labelToNext);
			this->Controls->Add(this->labelToTop);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->pbCoins2);
			this->Controls->Add(this->pbCoins1);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucStudent_Progress";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucStudent_Progress::ucStudent_Progress_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->CoinsHistory))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->top5Std))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void ucStudent_Progress_Load(System::Object^ sender, System::EventArgs^ e) {
	
	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);
	try {
		conn->Open();
		// getId
		int studentId = -1;
		String^ idQuery = "SELECT Id FROM Students WHERE Name = @Name";
		SqlCommand^ idCmd = gcnew SqlCommand(idQuery, conn);
		idCmd->Parameters->AddWithValue("@Name", this->studentName);
		Object^ idResult = idCmd->ExecuteScalar();
		if (idResult != nullptr) {
			studentId = Convert::ToInt32(idResult);
		}

		// coins balance
		String^ MyCoinsQuery = "SELECT Coins From Students Where Name = @Name";
		SqlCommand^ MyCmd = gcnew SqlCommand(MyCoinsQuery, conn);
		MyCmd->Parameters->AddWithValue("@Name", this->studentName);
		Object^ result = MyCmd->ExecuteScalar();
		int coins = (result != nullptr) ? Convert::ToInt32(result) : 0;
		label2->Text = coins.ToString("N0");
		pbCoins1->Value = coins;
		pbCoins2->Value = coins;

		// top1 coins
		String^ topQuery = "SELECT TOP 1 Coins FROM Students ORDER BY Coins DESC";
		SqlCommand^ topCmd = gcnew SqlCommand(topQuery, conn);
		Object^ topResult = topCmd->ExecuteScalar();
		int topCoins = (topResult != nullptr) ? Convert::ToInt32(topResult) : 1; // 0 bo'lmasligi uchun 1 qo'yildi
		if (coins >= topCoins && coins > 0) {
			labelToTop->Text = "Siz markaz yetakchisisiz!";
			pbCoins1->Maximum = coins;
		}
		else {
			pbCoins1->Maximum = topCoins;
			labelToTop->Text = "Top 1 darajasigacha: " + coins.ToString() + "/" + topCoins.ToString();
		}
		// groups for comboBox
		String^ subQuery = "SELECT g.Id AS GrId, g.Name AS GrName FROM Groups g " +
			"INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
			"INNER JOIN Students s ON gs.StudentId = s.Id " +
			"WHERE s.Name = @Name";
		SqlCommand^ subCmd = gcnew SqlCommand(subQuery, conn);
		subCmd->Parameters->AddWithValue("@Name", this->studentName);
		SqlDataAdapter^ adapter = gcnew SqlDataAdapter(subCmd);
		DataTable^ dt = gcnew DataTable();
		adapter->Fill(dt);
		subList->ValueMember = "GrId";
		subList->DisplayMember = "GrName";
		subList->DataSource = dt;
		subList->SelectedIndex = 0;

		// top 5 students
		String^ top5Query = "SELECT TOP 5 s.Name + ' ' + s.Surname AS FullName, sub.SubjectName as SubjectName, s.Coins FROM Groups g " +
			"INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
			"INNER JOIN Students s ON gs.StudentId = s.Id " +
			"INNER JOIN Subjects sub ON g.SubjectId = sub.Id " +
			"WHERE g.Name = @GrName " +
			"ORDER BY s.Coins DESC";
		SqlCommand^ top5Cmd = gcnew SqlCommand(top5Query, conn);
		top5Cmd->Parameters->AddWithValue("@GrName", subList->Text);
		SqlDataAdapter^ top5Adapter = gcnew SqlDataAdapter(top5Cmd);
		DataTable^ top5Table = gcnew DataTable();
		top5Adapter->Fill(top5Table);
		top5Std->AutoGenerateColumns = false;
		top5Std->DataSource = top5Table;
		top5Std->Columns[1]->DataPropertyName = "FullName";
		top5Std->Columns[2]->DataPropertyName = "SubjectName";
		top5Std->Columns[3]->DataPropertyName = "Coins";

		// top1 in group
		String^ top1GroupQuery = "SELECT TOP 1 s.Coins FROM Groups g " +
			"INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
			"INNER JOIN Students s ON gs.StudentId = s.Id " +
			"WHERE g.Name = @GrName " +
			"ORDER BY s.Coins DESC";
		SqlCommand^ top1GroupCmd = gcnew SqlCommand(top1GroupQuery, conn);
		top1GroupCmd->Parameters->AddWithValue("@GrName", subList->Text);
		Object^ top1GroupResult = top1GroupCmd->ExecuteScalar();
		int top1GroupCoins = (top1GroupResult != nullptr) ? Convert::ToInt32(top1GroupResult) : 1; // 0 bo'lmasligi uchun 1 qo'yildi
		pbCoins2->Maximum = top1GroupCoins;
		if (coins >= top1GroupCoins && coins > 0) {
			labelToNext->Text = "Siz 1-o'rindasiz!";
			topCoins_label->Text = "Ajoyib natija!\nO'z guruhingizda peshqadamsiz!";
		}
		else {
			labelToNext->Text = "Keyingi darajagacha: " + coins.ToString() + "/" + top1GroupCoins.ToString();
			topCoins_label->Text = "Hozircha yaxshi ketmoqdasiz. \nRaqobatchiga yetib olishga oz qoldi!";
		}

		// History of coins
		String^ hQuery = "SELECT h.Date, sub.SubjectName as SubjectName, h.Amount FROM CoinHistory h " +
			"INNER JOIN Groups g ON h.GroupId = g.Id " +
			"INNER JOIN Subjects sub ON g.SubjectId = sub.Id " +
			"WHERE h.StudentId = @Id " +
			"ORDER BY h.Date DESC";
		SqlCommand^ hCmd = gcnew SqlCommand(hQuery, conn);
		hCmd->Parameters->AddWithValue("@Id", studentId);
		SqlDataAdapter^ hAdapter = gcnew SqlDataAdapter(hCmd);
		DataTable^ hTable = gcnew DataTable();
		hAdapter->Fill(hTable);
		CoinsHistory->AutoGenerateColumns = false;
		CoinsHistory->DataSource = hTable;
		CoinsHistory->Columns[1]->DataPropertyName = "Date";
		CoinsHistory->Columns[2]->DataPropertyName = "SubjectName";
		CoinsHistory->Columns[3]->DataPropertyName = "Amount";
		CoinsHistory->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::DisplayedCells;

		// Attendance
		int totalLessons = 12; // haftaga 3marta -> 1oyda = 12
		String^ queryNB = "SELECT COUNT(Id) FROM Attendance " +
			"WHERE StudentId = @id AND GroupId = @GroupId AND IsAttendance = 0";

		SqlCommand^ cmdNB = gcnew SqlCommand(queryNB, conn);
		cmdNB->Parameters->AddWithValue("@id", studentId);
		cmdNB->Parameters->AddWithValue("@GroupId", subList->SelectedValue);
		int NB = Convert::ToInt32(cmdNB->ExecuteScalar());
		int attendedClasses = totalLessons - NB;
		if (attendedClasses < 0) {
			attendedClasses = 0;
		}
		int foiz = (attendedClasses * 100) / totalLessons;

		if (foiz <= 100 && foiz >= 80) {
			pictureBox3->Visible = false; // qizil
			pictureBox4->Visible = false; // sariq
			pictureBox2->Visible = true; // yashil
		}
		else if (foiz < 80 && foiz >= 40) {
			pictureBox3->Visible = false;
			pictureBox4->Visible = true;
			pictureBox2->Visible = false;
		}
		else {
			pictureBox3->Visible = true;
			pictureBox4->Visible = false;
			pictureBox2->Visible = false;
		}
		label3->Text = foiz.ToString() + " %";

		pbCoins1->Maximum = (coins > topCoins) ? coins : topCoins;
		pbCoins1->Value = coins;
		labelToTop->Text = "Top 1 darajasigacha: " + coins.ToString() + "/" + topCoins.ToString();

		// 2-ProgressBar (Bitta oldingi o'rin bilan solishtirish)
		pbCoins2->Maximum = (coins > top1GroupCoins) ? coins : top1GroupCoins;
		pbCoins2->Value = coins;
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik: " + ex->Message);
	}
	finally {
		conn->Close();
	}
}

private: System::Void top5Std_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
	if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
		e->Value = (e->RowIndex + 1).ToString();
	}
}
private: System::Void subList_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	if (subList->SelectedValue != nullptr) {
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);
		try {
			conn->Open();
			// MY coins
			String^ MyCoinsQuery = "SELECT Coins From Students Where Name = @Name";
			SqlCommand^ MyCmd = gcnew SqlCommand(MyCoinsQuery, conn);
			MyCmd->Parameters->AddWithValue("@Name", this->studentName);
			Object^ result = MyCmd->ExecuteScalar();
			int coins = (result != nullptr) ? Convert::ToInt32(result) : 1;

			// top 5 students DGV
			String^ top5Query = "SELECT TOP 5 s.Name + ' ' + s.Surname AS FullName, sub.SubjectName as SubjectName, s.Coins FROM Groups g " +
				"INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
				"INNER JOIN Students s ON gs.StudentId = s.Id " +
				"INNER JOIN Subjects sub ON g.SubjectId = sub.Id " +
				"WHERE g.Id = @GrId " +
				"ORDER BY s.Coins DESC";
			SqlCommand^ top5Cmd = gcnew SqlCommand(top5Query, conn);
			top5Cmd->Parameters->AddWithValue("@GrId", subList->SelectedValue);
			SqlDataAdapter^ top5Adapter = gcnew SqlDataAdapter(top5Cmd);
			DataTable^ top5Table = gcnew DataTable();
			top5Adapter->Fill(top5Table);
			top5Std->AutoGenerateColumns = false;
			top5Std->DataSource = top5Table;
			top5Std->Columns[1]->DataPropertyName = "FullName";
			top5Std->Columns[2]->DataPropertyName = "SubjectName";
			top5Std->Columns[3]->DataPropertyName = "Coins";

			String^ queryNextRank = "SELECT ISNULL(MIN(s.Coins), @MyCoins) FROM Students s " +
				"INNER JOIN GroupStudents gs ON s.Id = gs.StudentId " +
				"WHERE gs.GroupID = @GroupId AND s.Coins > @MyCoins";

			SqlCommand^ cmdNextRank = gcnew SqlCommand(queryNextRank, conn);
			cmdNextRank->Parameters->AddWithValue("@GroupId", subList->SelectedValue);
			cmdNextRank->Parameters->AddWithValue("@MyCoins", coins);
			Object^ nextRankResult = cmdNextRank->ExecuteScalar();
			int nextRankCoins = (nextRankResult != nullptr) ? Convert::ToInt32(nextRankResult) : coins;
			pbCoins2->Value = (coins > nextRankCoins) ? nextRankCoins : coins;
			pbCoins2->Maximum = nextRankCoins;
			if (coins >= nextRankCoins && coins > 0) {
				labelToNext->Text = "Siz 1-o'rindasiz!";
				topCoins_label->Text = "Ajoyib natija!\nO'z guruhingizda peshqadamsiz!";
			}
			else {
				labelToNext->Text = "Keyingi darajagacha: " + coins.ToString() + "/" + nextRankCoins.ToString();
				topCoins_label->Text = "Hozircha yaxshi ketmoqdasiz. \nRaqobatchiga yetib olishga oz qoldi!";
			}

			// Get Id
			int studentId;
			String^ idQuery = "SELECT Id FROM Students WHERE Name = @Name";
			SqlCommand^ idCmd = gcnew SqlCommand(idQuery, conn);
			idCmd->Parameters->AddWithValue("@Name", this->studentName);
			Object^ idResult = idCmd->ExecuteScalar();
			if (idResult != nullptr) {
				studentId = Convert::ToInt32(idResult);
			}

			// Attendance
			int totalLessons = 12; // haftaga 3marta -> 1oyda = 12
			String^ queryNB = "SELECT COUNT(Id) FROM Attendance " +
				"WHERE StudentId = @id AND GroupId = @GroupId AND IsAttendance = 0";

			SqlCommand^ cmdNB = gcnew SqlCommand(queryNB, conn);
			cmdNB->Parameters->AddWithValue("@id", studentId);
			cmdNB->Parameters->AddWithValue("@GroupId", subList->SelectedValue);
			int NB = Convert::ToInt32(cmdNB->ExecuteScalar());
			int attendedClasses = totalLessons - NB;
			if (attendedClasses < 0) {
				attendedClasses = 0;
			}
			int foiz = (attendedClasses * 100) / totalLessons;
			if (foiz <= 100 && foiz >= 80) {
				pictureBox3->Visible = false;
				pictureBox4->Visible = false;
				pictureBox2->Visible = true;
			}
			else if (foiz < 80 && foiz >= 40) {
				pictureBox3->Visible = false;
				pictureBox4->Visible = true;
				pictureBox2->Visible = false;
			}
			else {
				pictureBox3->Visible = true;
				pictureBox4->Visible = false;
				pictureBox2->Visible = false;
			}
			label3->Text = foiz.ToString() + " %";
		}
		catch (Exception^ ex) {
			MessageBox::Show("Tizimda xatolik: " + ex->Message);
		}
		finally {
			conn->Close();
		}
	}
}
};
}
