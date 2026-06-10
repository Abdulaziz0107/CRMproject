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
	/// Summary for ucTeacher_Salary
	/// </summary>
	public ref class ucTeacher_Salary : public System::Windows::Forms::UserControl
	{
	public:
		ucTeacher_Salary(void)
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
		~ucTeacher_Salary()
		{
			if (components)
			{
				delete components;
			}
		}
	public:
		System::String^ teacherName;
		int teacherId;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ SubjectName;

	private: System::Windows::Forms::Panel^ panel1;

	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Button^ btnHiring;

	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;

	private: System::Windows::Forms::Label^ lblSalary;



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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SubjectName = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->lblSalary = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->btnHiring = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(747, 49);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(79, 38);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Fan:";
			// 
			// SubjectName
			// 
			this->SubjectName->AutoSize = true;
			this->SubjectName->BackColor = System::Drawing::Color::Transparent;
			this->SubjectName->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->SubjectName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->SubjectName->Location = System::Drawing::Point(833, 49);
			this->SubjectName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->SubjectName->Name = L"SubjectName";
			this->SubjectName->Size = System::Drawing::Size(74, 38);
			this->SubjectName->TabIndex = 1;
			this->SubjectName->Text = L"nom";
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->lblSalary);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Location = System::Drawing::Point(642, 121);
			this->panel1->Margin = System::Windows::Forms::Padding(4);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(433, 319);
			this->panel1->TabIndex = 3;
			// 
			// lblSalary
			// 
			this->lblSalary->AutoSize = true;
			this->lblSalary->BackColor = System::Drawing::Color::Transparent;
			this->lblSalary->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblSalary->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
				static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->lblSalary->Location = System::Drawing::Point(199, 68);
			this->lblSalary->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSalary->Name = L"lblSalary";
			this->lblSalary->Size = System::Drawing::Size(113, 35);
			this->lblSalary->TabIndex = 2;
			this->lblSalary->Text = L"1000000";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label4->Location = System::Drawing::Point(7, 64);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(198, 38);
			this->label4->TabIndex = 1;
			this->label4->Text = L"Oylik maosh:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(7, 16);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(357, 38);
			this->label3->TabIndex = 0;
			this->label3->Text = L"Shu oydagi darslar: 24ta";
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::Red;
			this->panel2->Location = System::Drawing::Point(1, 471);
			this->panel2->Margin = System::Windows::Forms::Padding(4);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(1107, 18);
			this->panel2->TabIndex = 5;
			// 
			// btnHiring
			// 
			this->btnHiring->BackColor = System::Drawing::Color::Transparent;
			this->btnHiring->FlatAppearance->BorderSize = 2;
			this->btnHiring->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHiring->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnHiring->ForeColor = System::Drawing::Color::Crimson;
			this->btnHiring->Location = System::Drawing::Point(697, 528);
			this->btnHiring->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnHiring->Name = L"btnHiring";
			this->btnHiring->Size = System::Drawing::Size(229, 71);
			this->btnHiring->TabIndex = 20;
			this->btnHiring->Text = L"Ishdan bo\'shash haqida ariza yozish";
			this->btnHiring->UseVisualStyleBackColor = false;
			this->btnHiring->Click += gcnew System::EventHandler(this, &ucTeacher_Salary::btnResign_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(156, 535);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(193, 46);
			this->label2->TabIndex = 21;
			this->label2->Text = L"Qizil zona";
			// 
			// ucTeacher_Salary
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->label2);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->btnHiring);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->SubjectName);
			this->Controls->Add(this->label1);
			this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"ucTeacher_Salary";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucTeacher_Salary::ucTeacher_Salary_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
private: System::Void ucTeacher_Salary_Load(System::Object^ sender, System::EventArgs^ e) {
	DateTime today = System::DateTime::Now;
	int daysOfMonth = DateTime::DaysInMonth(today.Year, today.Month);
	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);
	try {
		conn->Open();
		// Total lessons
		String^ queryL = "SELECT COUNT(Name) FROM Groups WHERE TeacherId =@id";
		SqlCommand^ command = gcnew SqlCommand(queryL, conn);
		command->Parameters->AddWithValue("@id", teacherId);
		Object^ result = command->ExecuteScalar();
		int groups = (result != nullptr) ? Convert::ToInt32(result) : 0;
		int totalLessons = (daysOfMonth / 7) * 3 * groups;
		label3->Text = "Shu oydagi darslar soni: " + totalLessons.ToString() + "ta";

		String^ query = "SELECT t.Id, t.Salary as Oylik, s.SubjectName FROM Teachers t INNER JOIN Subjects s ON t.SubjectId = s.Id WHERE t.Name = @TeacherName";
		SqlCommand^ cmd = gcnew SqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@TeacherName", teacherName);
		SqlDataReader^ reader = cmd->ExecuteReader();
		if (reader->Read()) {
			SubjectName->Text = reader["SubjectName"]->ToString();
			lblSalary->Text = String::Format("{0:N0} so'm", reader["Oylik"]);
		}
		reader->Close();
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
	}
	finally {
		conn->Close();
	}
}
private: System::Void btnResign_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("Ishonchingiz komilmi?", "Ogohlantirish", MessageBoxButtons::OKCancel, MessageBoxIcon::Warning);
	System::Windows::Forms::DialogResult natija = MessageBox::Show(
		"Haqiqatan ham ishdan bo'shash haqida ariza qoldirmoqchimisiz?\nBu amalni orqaga qaytarib bo'lmaydi!",
		"Qat'iy ogohlantirish",
		MessageBoxButtons::YesNo,
		MessageBoxIcon::Warning
	);

	if (natija == System::Windows::Forms::DialogResult::Yes) {
		MessageBox::Show("Arizangiz menejerga yuborildi. Siz bilan tez orada bog'lanamiz.", "Ariza qabul qilindi", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
}
};
}
