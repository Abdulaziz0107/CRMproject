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
	/// Summary for ucTeacher_Classes
	/// </summary>
	public ref class ucTeacher_Classes : public System::Windows::Forms::UserControl
	{
	public:
		ucTeacher_Classes(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	public:




	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ studentID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ GrStudentName;
	private: System::Windows::Forms::DataGridViewCheckBoxColumn^ checkAllBox;
	private: System::Windows::Forms::DataGridViewButtonColumn^ btnAllCoins;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colStudentId;





















	public:





	public:





	public:





	public:




	public:



	public:
		System::String^ teacherName;
	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~ucTeacher_Classes()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ComboBox^ GroupsListBox;
	protected:


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::CheckBox^ checkBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ TeacherGroupList;





	private: System::Windows::Forms::Label^ dateLabel;
	private: System::Windows::Forms::Label^ label3;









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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle4 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle3 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->GroupsListBox = (gcnew System::Windows::Forms::ComboBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->TeacherGroupList = (gcnew System::Windows::Forms::DataGridView());
			this->studentID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->GrStudentName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->checkAllBox = (gcnew System::Windows::Forms::DataGridViewCheckBoxColumn());
			this->btnAllCoins = (gcnew System::Windows::Forms::DataGridViewButtonColumn());
			this->colStudentId = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dateLabel = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->TeacherGroupList))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label1->Location = System::Drawing::Point(35, 139);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(201, 29);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Guruhni tanlang:";
			// 
			// GroupsListBox
			// 
			this->GroupsListBox->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->GroupsListBox->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->GroupsListBox->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->GroupsListBox->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->GroupsListBox->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->GroupsListBox->FormattingEnabled = true;
			this->GroupsListBox->Location = System::Drawing::Point(40, 172);
			this->GroupsListBox->Margin = System::Windows::Forms::Padding(4);
			this->GroupsListBox->Name = L"GroupsListBox";
			this->GroupsListBox->Size = System::Drawing::Size(196, 34);
			this->GroupsListBox->TabIndex = 1;
			this->GroupsListBox->SelectedIndexChanged += gcnew System::EventHandler(this, &ucTeacher_Classes::GroupsListBox_SelectedIndexChanged);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->label2->Location = System::Drawing::Point(337, 139);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(166, 29);
			this->label2->TabIndex = 4;
			this->label2->Text = L"Bugungi sana:";
			// 
			// checkBox1
			// 
			this->checkBox1->AutoSize = true;
			this->checkBox1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->checkBox1->Location = System::Drawing::Point(515, 278);
			this->checkBox1->Margin = System::Windows::Forms::Padding(4);
			this->checkBox1->Name = L"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(150, 20);
			this->checkBox1->TabIndex = 7;
			this->checkBox1->Text = L"Barchasini belgilash";
			this->checkBox1->UseVisualStyleBackColor = true;
			this->checkBox1->CheckedChanged += gcnew System::EventHandler(this, &ucTeacher_Classes::checkBox1_CheckedChanged);
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)),
				static_cast<System::Int32>(static_cast<System::Byte>(234)));
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->button1->Location = System::Drawing::Point(861, 273);
			this->button1->Margin = System::Windows::Forms::Padding(4);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(155, 28);
			this->button1->TabIndex = 8;
			this->button1->Text = L"Barchasiga bosish";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &ucTeacher_Classes::button1_Click);
			// 
			// TeacherGroupList
			// 
			this->TeacherGroupList->AllowUserToAddRows = false;
			this->TeacherGroupList->AllowUserToDeleteRows = false;
			this->TeacherGroupList->AllowUserToResizeColumns = false;
			this->TeacherGroupList->AllowUserToResizeRows = false;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->TeacherGroupList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle1;
			this->TeacherGroupList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->TeacherGroupList->BackgroundColor = System::Drawing::Color::White;
			this->TeacherGroupList->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->TeacherGroupList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->TeacherGroupList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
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
			this->TeacherGroupList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->TeacherGroupList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->TeacherGroupList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->studentID,
					this->GrStudentName, this->checkAllBox, this->btnAllCoins, this->colStudentId
			});
			dataGridViewCellStyle4->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle4->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			dataGridViewCellStyle4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle4->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle4->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle4->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->TeacherGroupList->DefaultCellStyle = dataGridViewCellStyle4;
			this->TeacherGroupList->EnableHeadersVisualStyles = false;
			this->TeacherGroupList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)),
				static_cast<System::Int32>(static_cast<System::Byte>(226)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->TeacherGroupList->Location = System::Drawing::Point(3, 308);
			this->TeacherGroupList->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->TeacherGroupList->Name = L"TeacherGroupList";
			this->TeacherGroupList->RowHeadersVisible = false;
			this->TeacherGroupList->RowHeadersWidth = 51;
			this->TeacherGroupList->RowTemplate->Height = 24;
			this->TeacherGroupList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->TeacherGroupList->Size = System::Drawing::Size(1101, 324);
			this->TeacherGroupList->TabIndex = 21;
			this->TeacherGroupList->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &ucTeacher_Classes::TeacherGroupList_CellContentClick);
			this->TeacherGroupList->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucTeacher_Classes::TeacherGroupList_CellFormatting);
			// 
			// studentID
			// 
			this->studentID->AutoSizeMode = System::Windows::Forms::DataGridViewAutoSizeColumnMode::DisplayedCells;
			this->studentID->FillWeight = 103.9133F;
			this->studentID->HeaderText = L"T/R";
			this->studentID->MinimumWidth = 6;
			this->studentID->Name = L"studentID";
			this->studentID->ReadOnly = true;
			this->studentID->Width = 66;
			// 
			// GrStudentName
			// 
			this->GrStudentName->FillWeight = 98.61169F;
			this->GrStudentName->HeaderText = L"O\'quvchi F.I.Sh";
			this->GrStudentName->MinimumWidth = 6;
			this->GrStudentName->Name = L"GrStudentName";
			this->GrStudentName->ReadOnly = true;
			// 
			// checkAllBox
			// 
			this->checkAllBox->HeaderText = L"Davomat";
			this->checkAllBox->MinimumWidth = 6;
			this->checkAllBox->Name = L"checkAllBox";
			// 
			// btnAllCoins
			// 
			dataGridViewCellStyle3->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
			this->btnAllCoins->DefaultCellStyle = dataGridViewCellStyle3;
			this->btnAllCoins->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAllCoins->HeaderText = L"Tanga";
			this->btnAllCoins->MinimumWidth = 6;
			this->btnAllCoins->Name = L"btnAllCoins";
			this->btnAllCoins->Text = L"+10";
			this->btnAllCoins->UseColumnTextForButtonValue = true;
			// 
			// colStudentId
			// 
			this->colStudentId->DataPropertyName = L"StudentId";
			this->colStudentId->HeaderText = L"";
			this->colStudentId->MinimumWidth = 6;
			this->colStudentId->Name = L"colStudentId";
			this->colStudentId->ReadOnly = true;
			this->colStudentId->Visible = false;
			// 
			// dateLabel
			// 
			this->dateLabel->AutoSize = true;
			this->dateLabel->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->dateLabel->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->dateLabel->Location = System::Drawing::Point(360, 172);
			this->dateLabel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->dateLabel->Name = L"dateLabel";
			this->dateLabel->Size = System::Drawing::Size(122, 26);
			this->dateLabel->TabIndex = 22;
			this->dateLabel->Text = L"20-12-2000";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(32, 32);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(468, 35);
			this->label3->TabIndex = 23;
			this->label3->Text = L"O\'quvchilarni yo\'qlama qilish bo\'limi";
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(673, 273);
			this->button2->Margin = System::Windows::Forms::Padding(4);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(114, 28);
			this->button2->TabIndex = 8;
			this->button2->Text = L"Yuborish";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &ucTeacher_Classes::button2_Click);
			// 
			// ucTeacher_Classes
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->label3);
			this->Controls->Add(this->dateLabel);
			this->Controls->Add(this->TeacherGroupList);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->checkBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->GroupsListBox);
			this->Controls->Add(this->label1);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucTeacher_Classes";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucTeacher_Classes::ucTeacher_Classes_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->TeacherGroupList))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void ucTeacher_Classes_Load(System::Object^ sender, System::EventArgs^ e) {
		dateLabel->Text = System::DateTime::Now.ToString("dd-MM-yyyy");
		TeacherGroupList->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::DisplayedCells;
		String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		SqlConnection^ conn = gcnew SqlConnection(connString);

		try {
			conn->Open();
			String^ queryGroups = "SELECT Id, Name FROM Groups WHERE TeacherId = (SELECT TOP 1 Id FROM Teachers WHERE Name = @TeacherName)";
			SqlCommand^ cmdGroups = gcnew SqlCommand(queryGroups, conn);
			cmdGroups->Parameters->AddWithValue("@TeacherName", this->teacherName);

			SqlDataAdapter^ daGroups = gcnew SqlDataAdapter(cmdGroups);
			DataTable^ dtGroups = gcnew DataTable();
			daGroups->Fill(dtGroups);
			
			DataRow^ barchasiRow = dtGroups->NewRow();
			barchasiRow["Id"] = 0;
			barchasiRow["Name"] = "Barcha guruhlar";
			dtGroups->Rows->InsertAt(barchasiRow, 0);
			GroupsListBox->DisplayMember = "Name";
			GroupsListBox->ValueMember = "Id";
			GroupsListBox->DataSource = dtGroups;

		}
		catch (Exception^ ex) {
			MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
		}
		finally {
			conn->Close();
		}
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);

	try {
		conn->Open();
		int muvaffaqiyatliSoni = 0;
		int groupId = Convert::ToInt32(GroupsListBox->SelectedValue);

		for (int i = 0; i < TeacherGroupList->Rows->Count; i++) {
			if (TeacherGroupList->Rows[i]->IsNewRow) continue;
			int studentId = Convert::ToInt32(TeacherGroupList->Rows[i]->Cells["colStudentId"]->Value);
			String^ queryCoin = "UPDATE Students SET Coins = ISNULL(Coins, 0) + 10 WHERE Id = @StudentId";
			SqlCommand^ cmdCoin = gcnew SqlCommand(queryCoin, conn);
			cmdCoin->Parameters->AddWithValue("@StudentId", studentId);
			cmdCoin->ExecuteNonQuery();
			String^ queryHistory = "INSERT INTO CoinHistory (StudentId, GroupId, Amount, Date) VALUES (@StudentId, @GroupId, 10, @Date)";
			SqlCommand^ cmdHistory = gcnew SqlCommand(queryHistory, conn);
			cmdHistory->Parameters->AddWithValue("@StudentId", studentId);
			cmdHistory->Parameters->AddWithValue("@GroupId", groupId);
			cmdHistory->Parameters->AddWithValue("@Date", DateTime::Now);
			cmdHistory->ExecuteNonQuery();

			muvaffaqiyatliSoni++;
			 TeacherGroupList->Rows[i]->Cells["btnAllCoins"]->Value = "Qo'shildi";
			 TeacherGroupList->Rows[i]->Cells["btnAllCoins"]->ReadOnly = true;
			 TeacherGroupList->Rows[i]->Cells["btnAllCoins"]->Style->BackColor = System::Drawing::Color::FromArgb(226, 232, 240);
			 TeacherGroupList->Rows[i]->Cells["btnAllCoins"]->Style->ForeColor = System::Drawing::Color::Gray;
		}
		MessageBox::Show("Jami: " + muvaffaqiyatliSoni.ToString() + " ta o'quvchiga 10 tanga qo'shildi.", "Muvaffaqiyat", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tanga qo'shishda xatolik: " + ex->Message);
	}
	finally {
		conn->Close();
	}
	//ucTeacher_Classes_Load(sender, e);w
}
private: System::Void GroupsListBox_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	if (GroupsListBox->SelectedValue == nullptr) return;
	int groupId = Convert::ToInt32(GroupsListBox->SelectedValue);

	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);

	try {
		conn->Open();
		String^ queryStudents = "";
		SqlCommand^ cmdStudents = gcnew SqlCommand();
		cmdStudents->Connection = conn;
		if (groupId == 0) {
			queryStudents = "SELECT s.Id AS StudentId, s.Name + ' ' + s.Surname AS FIO " +
				"FROM Students s " +
				"INNER JOIN GroupStudents gs ON s.Id = gs.StudentId " + 
				"INNER JOIN Groups g ON gs.GroupId = g.Id " +
				"WHERE g.TeacherId = (SELECT TOP 1 Id FROM Teachers WHERE Name = @TeacherName)";
			cmdStudents->Parameters->AddWithValue("@TeacherName", this->teacherName);
		}
		else {
			queryStudents = "SELECT s.Id AS StudentId, s.Name + ' ' + s.Surname AS FIO " + 
				"FROM Students s " + 
				"INNER JOIN GroupStudents gs ON s.Id = gs.StudentId " + 
				"WHERE gs.GroupId = @GroupId";
			cmdStudents->Parameters->AddWithValue("@GroupId", groupId);
		}
		cmdStudents->CommandText = queryStudents;

		SqlDataAdapter^ da = gcnew SqlDataAdapter(cmdStudents);
		DataTable^ dt = gcnew DataTable();
		da->Fill(dt);
		TeacherGroupList->AutoGenerateColumns = false;
		TeacherGroupList->DataSource = dt;
		TeacherGroupList->Columns[1]->DataPropertyName = "FIO";
		checkBox1->Checked = false;
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
	}
	finally {
		conn->Close();
	}
}
private: System::Void TeacherGroupList_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	if (e->ColumnIndex == 3 && e->RowIndex >= 0) {
		if (!TeacherGroupList->Rows[e->RowIndex]->Cells[e->ColumnIndex]->ReadOnly) {
			int studentId = Convert::ToInt32(TeacherGroupList->Rows[e->RowIndex]->Cells["colStudentId"]->Value);
			String^ oquvchiIsmi = TeacherGroupList->Rows[e->RowIndex]->Cells[1]->Value->ToString(); // F.I.Sh ustuni (1-indeks)
			String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
			SqlConnection^ conn = gcnew SqlConnection(connString);
			try {
				conn->Open();
				String^ getGroupIdQuery = "SELECT TOP 1 GroupId FROM GroupStudents WHERE StudentId = @StudentId";
				SqlCommand^ cmdGroupId = gcnew SqlCommand(getGroupIdQuery, conn);
				cmdGroupId->Parameters->AddWithValue("@StudentId", studentId);
				Object^ groupIdObj = cmdGroupId->ExecuteScalar();
				int groupId = 0;
				if (groupIdObj != nullptr) {
					groupId = Convert::ToInt32(groupIdObj);
				}
				else {
					MessageBox::Show("O'quvchining guruhi topilmadi!", "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
					return;
				}
				String^ queryCoin = "UPDATE Students SET Coins = ISNULL(Coins, 0) + 10 WHERE Id = @StudentId";
				SqlCommand^ cmd = gcnew SqlCommand(queryCoin, conn);
				cmd->Parameters->AddWithValue("@StudentId", studentId);
				cmd->ExecuteNonQuery();
				MessageBox::Show(oquvchiIsmi + " ga 10 tanga qo'shildi!", "Muvaffaqiyat", MessageBoxButtons::OK, MessageBoxIcon::Information);

				// Adding to the CoinsHistory
				String^ query = "INSERT INTO CoinHistory (StudentId, GroupId, Amount, Date) VALUES (@StudentId, @GroupId, @Coins, @Date)";
				SqlCommand^ cmdHistory = gcnew SqlCommand(query, conn);
				cmdHistory->Parameters->AddWithValue("@StudentId", studentId);
				cmdHistory->Parameters->AddWithValue("@GroupId", groupId);
				cmdHistory->Parameters->AddWithValue("@Coins", 10);
				cmdHistory->Parameters->AddWithValue("@Date", System::DateTime::Now);
				cmdHistory->ExecuteNonQuery();

				TeacherGroupList->Rows[e->RowIndex]->Cells[e->ColumnIndex]->ReadOnly = true;
				TeacherGroupList->Rows[e->RowIndex]->Cells[e->ColumnIndex]->Value = "Qo'shildi";
				TeacherGroupList->Rows[e->RowIndex]->Cells[e->ColumnIndex]->Style->BackColor = System::Drawing::Color::FromArgb(226, 232, 240); // Och kulrang fon
				TeacherGroupList->Rows[e->RowIndex]->Cells[e->ColumnIndex]->Style->ForeColor = System::Drawing::Color::Gray; // Kulrang yozuv

			}
			catch (Exception^ ex) {
				MessageBox::Show("Tanga qo'shishda xatolik: " + ex->Message);
			}
			finally {
				conn->Close();
			}
		}
	}
	//ucTeacher_Classes_Load(sender, e);
}
private: System::Void TeacherGroupList_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
	if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
		e->Value = (e->RowIndex + 1).ToString();
	}
}
private: System::Void checkBox1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	bool holat = checkBox1->Checked;
	for (int i = 0; i < TeacherGroupList->Rows->Count; i++) {
		TeacherGroupList->Rows[i]->Cells[2]->Value = holat;
	}
	TeacherGroupList->EndEdit();
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (GroupsListBox->SelectedValue == nullptr || Convert::ToInt32(GroupsListBox->SelectedValue) == 0) {
		MessageBox::Show("Davomat qilish uchun avval aniq bitta guruhni tanlang!", "Ogohlantirish", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	int groupId = Convert::ToInt32(GroupsListBox->SelectedValue);
	String^ bugungiSana = System::DateTime::Now.ToString("yyyy-MM-dd");

	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);

	try {
		conn->Open();
		String^ query = "INSERT INTO Attendance (StudentId, GroupId, Date, IsAttendance) VALUES (@StudentId, @GroupId, @Date, @IsAttendance)";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->Add("@GroupId", SqlDbType::Int)->Value = groupId;
		cmd->Parameters->Add("@Date", SqlDbType::Date)->Value = bugungiSana;
		cmd->Parameters->Add("@StudentId", SqlDbType::Int);
		cmd->Parameters->Add("@IsAttendance", SqlDbType::Bit);

		int saved = 0;
		for (int i = 0; i < TeacherGroupList->Rows->Count; i++) {
			int studentId = Convert::ToInt32(TeacherGroupList->Rows[i]->Cells["colStudentId"]->Value);
			bool isAttendance = false;
			if (TeacherGroupList->Rows[i]->Cells[2]->Value != nullptr) {
				isAttendance = Convert::ToBoolean(TeacherGroupList->Rows[i]->Cells[2]->Value);
				cmd->Parameters["@StudentId"]->Value = studentId;
				cmd->Parameters["@IsAttendance"]->Value = isAttendance;
				cmd->ExecuteNonQuery();
				saved++;
			}
		}
		MessageBox::Show(saved + " ta o'quvchining davomati muvaffaqiyatli saqlandi!", "Muvaffaqiyat", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Davomatni saqlashda xatolik yuz berdi: " + ex->Message, "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
	finally {
		conn->Close();
	}
}
};
}
