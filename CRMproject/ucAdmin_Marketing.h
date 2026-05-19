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
	/// Summary for ucAdmin_Marketing
	/// </summary>
	public ref class ucAdmin_Marketing : public System::Windows::Forms::UserControl
	{
	public:
		ucAdmin_Marketing(void)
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
		~ucAdmin_Marketing()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ storeList;
	protected:

	private: System::Windows::Forms::DataGridViewTextBoxColumn^ itemID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ stdFullName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ soldItem;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ coinsValue;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ soldDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ status;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ hiddenId;
	private: System::Windows::Forms::Button^ rejectBtn;
	private: System::Windows::Forms::Button^ confirmBtn;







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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle4 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle5 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle6 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->storeList = (gcnew System::Windows::Forms::DataGridView());
			this->itemID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->stdFullName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->soldItem = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->coinsValue = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->soldDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->status = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->hiddenId = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->rejectBtn = (gcnew System::Windows::Forms::Button());
			this->confirmBtn = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->storeList))->BeginInit();
			this->SuspendLayout();
			// 
			// storeList
			// 
			this->storeList->AllowUserToAddRows = false;
			this->storeList->AllowUserToDeleteRows = false;
			this->storeList->AllowUserToResizeColumns = false;
			this->storeList->AllowUserToResizeRows = false;
			dataGridViewCellStyle4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			dataGridViewCellStyle4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle4->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
			dataGridViewCellStyle4->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
			this->storeList->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle4;
			this->storeList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->storeList->BackgroundColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(38)),
				static_cast<System::Int32>(static_cast<System::Byte>(56)));
			this->storeList->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->storeList->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->storeList->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle5->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(37)));
			dataGridViewCellStyle5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle5->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)),
				static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(37)));
			dataGridViewCellStyle5->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle5->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->storeList->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle5;
			this->storeList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->storeList->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(7) {
				this->itemID, this->stdFullName,
					this->soldItem, this->coinsValue, this->soldDate, this->status, this->hiddenId
			});
			dataGridViewCellStyle6->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			dataGridViewCellStyle6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			dataGridViewCellStyle6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			dataGridViewCellStyle6->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(45)),
				static_cast<System::Int32>(static_cast<System::Byte>(45)), static_cast<System::Int32>(static_cast<System::Byte>(65)));
			dataGridViewCellStyle6->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
			dataGridViewCellStyle6->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->storeList->DefaultCellStyle = dataGridViewCellStyle6;
			this->storeList->EnableHeadersVisualStyles = false;
			this->storeList->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(61)));
			this->storeList->Location = System::Drawing::Point(2, 245);
			this->storeList->Margin = System::Windows::Forms::Padding(2);
			this->storeList->Name = L"storeList";
			this->storeList->ReadOnly = true;
			this->storeList->RowHeadersVisible = false;
			this->storeList->RowHeadersWidth = 51;
			this->storeList->RowTemplate->Height = 24;
			this->storeList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->storeList->Size = System::Drawing::Size(826, 263);
			this->storeList->TabIndex = 30;
			this->storeList->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucAdmin_Marketing::DGV_teachersList_CellFormatting);
			// 
			// itemID
			// 
			this->itemID->FillWeight = 103.9133F;
			this->itemID->HeaderText = L"T/R";
			this->itemID->MinimumWidth = 6;
			this->itemID->Name = L"itemID";
			this->itemID->ReadOnly = true;
			// 
			// stdFullName
			// 
			this->stdFullName->FillWeight = 98.61169F;
			this->stdFullName->HeaderText = L"O\'quvchi F.I.Sh";
			this->stdFullName->MinimumWidth = 6;
			this->stdFullName->Name = L"stdFullName";
			this->stdFullName->ReadOnly = true;
			// 
			// soldItem
			// 
			this->soldItem->FillWeight = 97.47507F;
			this->soldItem->HeaderText = L"Sotib olingan mahsulot";
			this->soldItem->MinimumWidth = 6;
			this->soldItem->Name = L"soldItem";
			this->soldItem->ReadOnly = true;
			// 
			// coinsValue
			// 
			this->coinsValue->HeaderText = L"Tanga miqdori";
			this->coinsValue->MinimumWidth = 6;
			this->coinsValue->Name = L"coinsValue";
			this->coinsValue->ReadOnly = true;
			// 
			// soldDate
			// 
			this->soldDate->HeaderText = L"Sana";
			this->soldDate->MinimumWidth = 6;
			this->soldDate->Name = L"soldDate";
			this->soldDate->ReadOnly = true;
			// 
			// status
			// 
			this->status->HeaderText = L"Status";
			this->status->MinimumWidth = 6;
			this->status->Name = L"status";
			this->status->ReadOnly = true;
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
			// rejectBtn
			// 
			this->rejectBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->rejectBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->rejectBtn->ForeColor = System::Drawing::Color::Crimson;
			this->rejectBtn->Location = System::Drawing::Point(506, 165);
			this->rejectBtn->Name = L"rejectBtn";
			this->rejectBtn->Size = System::Drawing::Size(129, 35);
			this->rejectBtn->TabIndex = 31;
			this->rejectBtn->Text = L"Rad etish";
			this->rejectBtn->UseVisualStyleBackColor = true;
			this->rejectBtn->Click += gcnew System::EventHandler(this, &ucAdmin_Marketing::rejectBtn_Click);
			// 
			// confirmBtn
			// 
			this->confirmBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->confirmBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->confirmBtn->ForeColor = System::Drawing::Color::Lime;
			this->confirmBtn->Location = System::Drawing::Point(669, 165);
			this->confirmBtn->Name = L"confirmBtn";
			this->confirmBtn->Size = System::Drawing::Size(129, 35);
			this->confirmBtn->TabIndex = 31;
			this->confirmBtn->Text = L"Tasdiqlash";
			this->confirmBtn->UseVisualStyleBackColor = true;
			this->confirmBtn->Click += gcnew System::EventHandler(this, &ucAdmin_Marketing::confirmBtn_Click);
			// 
			// ucAdmin_Marketing
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->Controls->Add(this->confirmBtn);
			this->Controls->Add(this->rejectBtn);
			this->Controls->Add(this->storeList);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->Margin = System::Windows::Forms::Padding(2);
			this->Name = L"ucAdmin_Marketing";
			this->Size = System::Drawing::Size(830, 515);
			this->Load += gcnew System::EventHandler(this, &ucAdmin_Marketing::ucAdmin_Marketing_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->storeList))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void DGV_teachersList_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
		if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
			e->Value = (e->RowIndex + 1).ToString();
		}
		if (e->ColumnIndex == 5 && e->Value != nullptr) {
			String^ statusStr = e->Value->ToString();
			if (statusStr == "Tasdiqlandi") {
				e->CellStyle->ForeColor = System::Drawing::Color::LimeGreen;
			}
			else if (statusStr == "Rad etildi") {
				e->CellStyle->ForeColor = System::Drawing::Color::Crimson;
			}
			else {
				e->CellStyle->ForeColor = System::Drawing::Color::Gold;
			}
		}
	}

private: System::Void ucAdmin_Marketing_Load(System::Object^ sender, System::EventArgs^ e) {
	String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connectionString);
	try {
		conn->Open();
		String^ query = "SELECT st.Id as hiddenId, s.Name + ' ' + s.Surname AS FullName, st.ItemName, st.CoinPrice, st.Date, st.Status FROM Store st " +
			"INNER JOIN Students s ON st.StudentId = s.Id";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmd);
		DataTable^ dt = gcnew DataTable();
		adapter->Fill(dt);

		storeList->AutoGenerateColumns = false;
		storeList->DataSource = dt;
		storeList->Columns[0]->AutoSizeMode = DataGridViewAutoSizeColumnMode::DisplayedCells;
		storeList->Columns[1]->DataPropertyName = "FullName";
		storeList->Columns[2]->DataPropertyName = "ItemName";
		storeList->Columns[3]->DataPropertyName = "CoinPrice";
		storeList->Columns[4]->DataPropertyName = "Date";
		storeList->Columns[5]->DataPropertyName = "Status";
		storeList->Columns[6]->DataPropertyName = "hiddenId";
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik" + ex->Message);
	}
	finally {
		conn->Close();
	}
}
private: System::Void rejectBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	int currentId = Convert::ToInt32(storeList->CurrentRow->Cells[6]->Value);
	String^ currentStatus = storeList->CurrentRow->Cells[5]->Value->ToString();

	// Agar allaqachon rad etilgan bo'lsa, qayta bosilganda pulni 2 marta qaytarib yubormasligi uchun himoya
	if (currentStatus == "Rad etildi") {
		MessageBox::Show("Bu xarid allaqachon rad etilgan va tangalar qaytarilgan!", "Ma'lumot", MessageBoxButtons::OK, MessageBoxIcon::Information);
		return;
	}

	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);

	try {
		conn->Open();

		// 1-QADAM: Bazadagi statusni yangilash
		String^ statusQuery = "UPDATE Store SET Status = 'Rad etildi' WHERE Id = @Id";
		SqlCommand^ statusCmd = gcnew SqlCommand(statusQuery, conn);
		statusCmd->Parameters->AddWithValue("@Id", currentId);
		statusCmd->ExecuteNonQuery();

		// 2-QADAM (BONUS MANTIQ): Rad etilgani uchun tangalarni o'quvchining balansiga qaytarish (Refund)
		String^ refundQuery = "UPDATE Students SET Coins = Coins + (SELECT CoinPrice FROM Store WHERE Id = @Id) " +
			"WHERE Id = (SELECT StudentId FROM Store WHERE Id = @Id)";
		SqlCommand^ refundCmd = gcnew SqlCommand(refundQuery, conn);
		refundCmd->Parameters->AddWithValue("@Id", currentId);
		refundCmd->ExecuteNonQuery();
		storeList->CurrentRow->Cells[5]->Value = "Rad etildi";
		storeList->CurrentRow->Cells[5]->Style->ForeColor = System::Drawing::Color::Crimson;

		MessageBox::Show("Xarid rad etildi! Yechib olingan tangalar o'quvchining hisobiga qaytarildi.", "Bekor qilindi", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Rad etishda xatolik: " + ex->Message, "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
	finally {
		conn->Close();
	}
	ucAdmin_Marketing_Load(sender, e);
}
private: System::Void confirmBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	int currentId = Convert::ToInt32(storeList->CurrentRow->Cells[6]->Value);
	String^ currentStatus = storeList->CurrentRow->Cells[5]->Value->ToString();

	// Agar allaqachon tasdiqlangan bo'lsa, bekorga bazani ishlatmaymiz
	if (currentStatus == "Tasdiqlandi") return;

	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);

	try {
		conn->Open();

		// 3. SQL orqali bazadagi statusni yangilash
		String^ query = "UPDATE Store SET Status = 'Tasdiqlandi' WHERE Id = @Id";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@Id", currentId);
		cmd->ExecuteNonQuery();
		storeList->CurrentRow->Cells[5]->Value = "Tasdiqlandi";
		storeList->CurrentRow->Cells[5]->Style->ForeColor = System::Drawing::Color::LimeGreen;

		MessageBox::Show("Xarid muvaffaqiyatli tasdiqlandi! O'quvchiga mahsulotni topshirishingiz mumkin.", "Muvaffaqiyat", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tasdiqlashda xatolik: " + ex->Message, "Xato", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}
	finally {
		conn->Close();
	}
	ucAdmin_Marketing_Load(sender, e);
}
};
}
