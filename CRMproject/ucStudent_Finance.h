#pragma once
#include "StoreForm.h" 
using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::SqlClient;
using namespace System::Drawing;


namespace CRMproject {

	/// <summary>
	/// Summary for ucStudent_Finance
	/// </summary>
	public ref class ucStudent_Finance : public System::Windows::Forms::UserControl
	{
	public:
		ucStudent_Finance(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}
	public:
		int Id;
	public: 
		ucStudent_Finance(int userId) {
			InitializeComponent();
			Id = userId;
		}
	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~ucStudent_Finance()
		{
			if (components)
			{
				delete components;
			}
		}
	public:
		System::String^ studentName;
	private: System::Windows::Forms::DataGridView^ studentPaymentList;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ stdPayID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ stdSubject;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ stdPaymentSum;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ stdPaymentDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ stdForMonth;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ Label_isPaid;

	private: System::Windows::Forms::Label^ label1;


	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ lbl_PaymentAmount;
	private: System::Windows::Forms::Label^ sumLabel;

	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ PaidSum;

	protected:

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
			this->studentPaymentList = (gcnew System::Windows::Forms::DataGridView());
			this->stdPayID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->stdSubject = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->stdPaymentSum = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->stdPaymentDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->stdForMonth = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->lbl_PaymentAmount = (gcnew System::Windows::Forms::Label());
			this->PaidSum = (gcnew System::Windows::Forms::Label());
			this->sumLabel = (gcnew System::Windows::Forms::Label());
			this->Label_isPaid = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->studentPaymentList))->BeginInit();
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// studentPaymentList
			// 
			this->studentPaymentList->AllowUserToAddRows = false;
			this->studentPaymentList->AllowUserToDeleteRows = false;
			this->studentPaymentList->AllowUserToResizeColumns = false;
			this->studentPaymentList->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)),
				static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(253)));
			this->studentPaymentList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->studentPaymentList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->studentPaymentList->BackgroundColor = System::Drawing::Color::White;
			this->studentPaymentList->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->studentPaymentList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->studentPaymentList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
			this->studentPaymentList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->studentPaymentList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->studentPaymentList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->stdPayID,
					this->stdSubject, this->stdPaymentSum, this->stdPaymentDate, this->stdForMonth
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
			this->studentPaymentList->DefaultCellStyle = dataGridViewCellStyle3;
			this->studentPaymentList->EnableHeadersVisualStyles = false;
			this->studentPaymentList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)),
				static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->studentPaymentList->Location = System::Drawing::Point(3, 362);
			this->studentPaymentList->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->studentPaymentList->Name = L"studentPaymentList";
			this->studentPaymentList->ReadOnly = true;
			this->studentPaymentList->RowHeadersVisible = false;
			this->studentPaymentList->RowHeadersWidth = 51;
			this->studentPaymentList->RowTemplate->Height = 24;
			this->studentPaymentList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->studentPaymentList->Size = System::Drawing::Size(1101, 270);
			this->studentPaymentList->TabIndex = 20;
			this->studentPaymentList->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucStudent_Finance::studentPaymentList_CellFormatting);
			// 
			// stdPayID
			// 
			this->stdPayID->FillWeight = 103.9133F; 
			this->stdPayID->HeaderText = L"T/R";
			this->stdPayID->MinimumWidth = 6;
			this->stdPayID->Name = L"stdPayID";
			this->stdPayID->ReadOnly = true;
			// 
			// stdSubject
			// 
			this->stdSubject->HeaderText = L"Fan nomi";
			this->stdSubject->MinimumWidth = 6;
			this->stdSubject->Name = L"stdSubject";
			this->stdSubject->ReadOnly = true;
			// 
			// stdPaymentSum
			// 
			this->stdPaymentSum->HeaderText = L"To\'lov summasi";
			this->stdPaymentSum->MinimumWidth = 6;
			this->stdPaymentSum->Name = L"stdPaymentSum";
			this->stdPaymentSum->ReadOnly = true;
			// 
			// stdPaymentDate
			// 
			this->stdPaymentDate->HeaderText = L"Sana";
			this->stdPaymentDate->MinimumWidth = 6;
			this->stdPaymentDate->Name = L"stdPaymentDate";
			this->stdPaymentDate->ReadOnly = true;
			// 
			// stdForMonth
			// 
			this->stdForMonth->HeaderText = L"To\'langan oy";
			this->stdForMonth->MinimumWidth = 6;
			this->stdForMonth->Name = L"stdForMonth";
			this->stdForMonth->ReadOnly = true;
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::White;
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->comboBox1);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->lbl_PaymentAmount);
			this->panel1->Controls->Add(this->PaidSum);
			this->panel1->Controls->Add(this->sumLabel);
			this->panel1->Controls->Add(this->Label_isPaid);
			this->panel1->Controls->Add(this->label1);
			this->panel1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->panel1->Location = System::Drawing::Point(32, 86);
			this->panel1->Margin = System::Windows::Forms::Padding(4);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(567, 198);
			this->panel1->TabIndex = 21;
			// 
			// comboBox1
			// 
			this->comboBox1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->comboBox1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->comboBox1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->comboBox1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Location = System::Drawing::Point(86, 140);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(144, 31);
			this->comboBox1->TabIndex = 2;
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &ucStudent_Finance::comboBox1_SelectedIndexChanged);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(21, 139);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(58, 28);
			this->label3->TabIndex = 1;
			this->label3->Text = L"Fan:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label4->Location = System::Drawing::Point(7, 98);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(358, 29);
			this->label4->TabIndex = 1;
			this->label4->Text = L"To\'lanishi kerak bo\'lgam summa:";
			// 
			// lbl_PaymentAmount
			// 
			this->lbl_PaymentAmount->AutoSize = true;
			this->lbl_PaymentAmount->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_PaymentAmount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->lbl_PaymentAmount->Location = System::Drawing::Point(7, 65);
			this->lbl_PaymentAmount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbl_PaymentAmount->Name = L"lbl_PaymentAmount";
			this->lbl_PaymentAmount->Size = System::Drawing::Size(261, 29);
			this->lbl_PaymentAmount->TabIndex = 1;
			this->lbl_PaymentAmount->Text = L"Jami to\'langan summa:";
			// 
			// PaidSum
			// 
			this->PaidSum->AutoSize = true;
			this->PaidSum->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->PaidSum->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->PaidSum->Location = System::Drawing::Point(379, 98);
			this->PaidSum->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->PaidSum->Name = L"PaidSum";
			this->PaidSum->Size = System::Drawing::Size(104, 29);
			this->PaidSum->TabIndex = 1;
			this->PaidSum->Text = L"1000000";
			// 
			// sumLabel
			// 
			this->sumLabel->AutoSize = true;
			this->sumLabel->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->sumLabel->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->sumLabel->Location = System::Drawing::Point(284, 65);
			this->sumLabel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->sumLabel->Name = L"sumLabel";
			this->sumLabel->Size = System::Drawing::Size(104, 29);
			this->sumLabel->TabIndex = 1;
			this->sumLabel->Text = L"1000000";
			// 
			// Label_isPaid
			// 
			this->Label_isPaid->AutoSize = true;
			this->Label_isPaid->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Label_isPaid->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->Label_isPaid->Location = System::Drawing::Point(193, 25);
			this->Label_isPaid->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->Label_isPaid->Name = L"Label_isPaid";
			this->Label_isPaid->Size = System::Drawing::Size(121, 29);
			this->Label_isPaid->TabIndex = 1;
			this->Label_isPaid->Text = L"To\'langan.";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(20, 21);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(160, 35);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Joriy holat:";
			// 
			// button1
			// 
			this->button1->FlatAppearance->BorderSize = 2;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold));
			this->button1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
				static_cast<System::Int32>(static_cast<System::Byte>(253)));
			this->button1->Location = System::Drawing::Point(764, 86);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(222, 61);
			this->button1->TabIndex = 22;
			this->button1->Text = L"Do\'kon";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &ucStudent_Finance::button1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(52, 29);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(271, 36);
			this->label2->TabIndex = 23;
			this->label2->Text = L"Oxirgi qilingan to\'lov";
			// 
			// ucStudent_Finance
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->studentPaymentList);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucStudent_Finance";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucStudent_Finance::ucStudent_Finance_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->studentPaymentList))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

private: System::Void ucStudent_Finance_Load(System::Object^ sender, System::EventArgs^ e) {
	String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connectionString);
	try {
		conn->Open();
		// list
		String^ query = "SELECT p.Id, s.SubjectName, p.Amount, p.PaymentDate, p.ForMonth " +
			"FROM Payments p " +
			"INNER JOIN Groups g ON p.GroupID = g.Id " +
			"INNER JOIN Subjects s ON g.SubjectId = s.Id " +
			"WHERE p.StudentId = (SELECT TOP 1 Id FROM Students WHERE Name = @StudentName)";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@StudentName", studentName);
		SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmd);
		DataTable^ dt = gcnew DataTable();
		adapter->Fill(dt);
		studentPaymentList->AutoGenerateColumns = false;
		studentPaymentList->DataSource = dt;
		studentPaymentList->Columns[1]->DataPropertyName = "SubjectName";
		studentPaymentList->Columns[2]->DataPropertyName = "Amount";
		studentPaymentList->Columns[3]->DataPropertyName = "PaymentDate";
		studentPaymentList->Columns[4]->DataPropertyName = "ForMonth";

		// payment amount
		String^ sumQuery = "SELECT ISNULL(SUM(p.Amount), 0), s.SubjectName FROM Payments p " +
			"INNER JOIN Groups g ON p.GroupId = g.Id " +
			"INNER JOIN Subjects s ON g.SubjectId = s.Id " +
			"WHERE MONTH(p.PaymentDate) = MONTH(GETDATE()) " +
			"AND p.StudentId = (SELECT TOP 1 Id FROM Students WHERE Name = @StudentName) " +
			"GROUP BY s.SubjectName";
		SqlCommand^ sumCmd = gcnew SqlCommand(sumQuery, conn);
		sumCmd->Parameters->AddWithValue("@StudentName", studentName);
		SqlDataReader^ reader = sumCmd->ExecuteReader();
		if (reader->Read()) {
			int total = Convert::ToInt32(reader[0]);
			String^ subjectName = reader[1]->ToString();
			sumLabel->Text = total.ToString("N0") + " UZS";
			Label_isPaid->Text = "To\'langan.";
		}
		else {
			sumLabel->Text = "0 UZS";
			Label_isPaid->Text = "To\'lanmagan.";;
		}
		reader->Close();
		String^ grQuery = "SELECT g.Id, g.Name FROM Groups g " +
			"INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
			"WHERE gs.StudentId = (SELECT TOP 1 Id FROM Students WHERE Name = @StudentName)";
		SqlCommand^ grCmd = gcnew SqlCommand(grQuery, conn);
		grCmd->Parameters->AddWithValue("@StudentName", studentName);
		SqlDataAdapter^ adapter1 = gcnew SqlDataAdapter(grCmd);
		DataTable^ dt1 = gcnew DataTable();
		adapter1->Fill(dt1);
		comboBox1->DisplayMember = "Name";
		comboBox1->ValueMember = "Id";
		comboBox1->DataSource = dt1;
		comboBox1->SelectedIndex = 0;
	}
	catch (Exception^ ex) {
		MessageBox::Show("Xatolik yuz berdi: " + ex->Message);
	}
	finally {
		conn->Close();
	}
}
private: System::Void studentPaymentList_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
	if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
		e->Value = (e->RowIndex + 1).ToString();
	}
}
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {

	// 1. HIMOYA: ComboBox bo'sh bo'lsa yoki noto'g'ri tip kelsa xato bermasligi uchun
	if (comboBox1->SelectedValue == nullptr || comboBox1->SelectedValue->GetType() == System::Data::DataRowView::typeid) {
		return;
	}

	int selectedGroupId = Convert::ToInt32(comboBox1->SelectedValue);

	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);

	try {
		conn->Open();
		String^ queryPrice = "SELECT sub.Price FROM Subjects sub " +
			"INNER JOIN Groups g ON sub.Id = g.SubjectId " +
			"WHERE g.Id = @GroupId";
		SqlCommand^ cmdPrice = gcnew SqlCommand(queryPrice, conn);
		cmdPrice->Parameters->AddWithValue("@GroupId", selectedGroupId);

		Object^ priceObj = cmdPrice->ExecuteScalar();
		double kursNarxi = (priceObj != nullptr) ? Convert::ToDouble(priceObj) : 0;
		String^ queryPaid = "SELECT ISNULL(SUM(Amount), 0) FROM Payments " +
			"WHERE GroupId = @GroupId " +
			"AND StudentId = (SELECT TOP 1 Id FROM Students WHERE Name = @StudentName) " +
			"AND MONTH(PaymentDate) = MONTH(GETDATE()) " +
			"AND YEAR(PaymentDate) = YEAR(GETDATE())";
		SqlCommand^ cmdPaid = gcnew SqlCommand(queryPaid, conn);
		cmdPaid->Parameters->AddWithValue("@GroupId", selectedGroupId);
		cmdPaid->Parameters->AddWithValue("@StudentName", studentName);
		double jamiTolagan = Convert::ToDouble(cmdPaid->ExecuteScalar());
		double tolanishiKerak = kursNarxi - jamiTolagan;
		if (tolanishiKerak < 0) tolanishiKerak = 0;
		sumLabel->Text = jamiTolagan.ToString("N0") + " UZS";
		PaidSum->Text = tolanishiKerak.ToString("N0") + " UZS";
		if (tolanishiKerak == 0 && jamiTolagan > 0) {
			Label_isPaid->Text = "To'liq to'langan"; // 25; 135; 84
			Label_isPaid->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
		}
		else if (jamiTolagan > 0 && tolanishiKerak > 0) {
			Label_isPaid->Text = "Qisman (chala) to'langan";
			Label_isPaid->ForeColor = System::Drawing::Color::Goldenrod;
		}
		else {
			Label_isPaid->Text = "To'lanmagan";
			Label_isPaid->ForeColor = System::Drawing::Color::Crimson;
		}

	}
	catch (Exception^ ex) {
		MessageBox::Show("Moliyaviy ma'lumotlarni hisoblashda xatolik: " + ex->Message, "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
	finally {
		conn->Close();
	}
}

private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	StoreForm^ form1 = gcnew StoreForm(this->FindForm(), Id);
	form1->ShowDialog();
}
};
}
