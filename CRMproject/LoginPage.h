#pragma once
#include "Dashboard.h"
namespace CRMproject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Data::SqlClient;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ LoginPage
	/// </summary>
	public ref class LoginPage : public System::Windows::Forms::Form
	{
	public:
		String^ conn = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
		LoginPage(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}
	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~LoginPage()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ loginBtn;
	protected:

	protected:

	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::TextBox^ log_input;
	private: System::Windows::Forms::TextBox^ pass_input;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::RadioButton^ R_teacher;

	private: System::Windows::Forms::RadioButton^ R_student;



	private: System::Windows::Forms::Label^ label8;


	private: System::Windows::Forms::ErrorProvider^ errorProvider1;
	private: System::Windows::Forms::GroupBox^ roles;
	private: System::Windows::Forms::RadioButton^ R_manager;
	private: System::Windows::Forms::Label^ lbl_succes;
	private: System::Windows::Forms::PictureBox^ hide_password;
	private: System::Windows::Forms::PictureBox^ show_password;
	private: System::Windows::Forms::Panel^ panel1;



	private: System::ComponentModel::IContainer^ components;

	protected:
	
	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(LoginPage::typeid));
			this->loginBtn = (gcnew System::Windows::Forms::Button());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->log_input = (gcnew System::Windows::Forms::TextBox());
			this->pass_input = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->R_teacher = (gcnew System::Windows::Forms::RadioButton());
			this->R_student = (gcnew System::Windows::Forms::RadioButton());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->errorProvider1 = (gcnew System::Windows::Forms::ErrorProvider(this->components));
			this->roles = (gcnew System::Windows::Forms::GroupBox());
			this->R_manager = (gcnew System::Windows::Forms::RadioButton());
			this->lbl_succes = (gcnew System::Windows::Forms::Label());
			this->show_password = (gcnew System::Windows::Forms::PictureBox());
			this->hide_password = (gcnew System::Windows::Forms::PictureBox());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->BeginInit();
			this->roles->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->show_password))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->hide_password))->BeginInit();
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// loginBtn
			// 
			this->loginBtn->BackColor = System::Drawing::Color::Turquoise;
			this->loginBtn->FlatAppearance->BorderSize = 0;
			this->loginBtn->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(153)), static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->loginBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->loginBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->loginBtn->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->loginBtn->ForeColor = System::Drawing::Color::White;
			this->loginBtn->Location = System::Drawing::Point(456, 312);
			this->loginBtn->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->loginBtn->Name = L"loginBtn";
			this->loginBtn->Size = System::Drawing::Size(135, 31);
			this->loginBtn->TabIndex = 0;
			this->loginBtn->Text = L"Kirish";
			this->loginBtn->UseVisualStyleBackColor = false;
			this->loginBtn->Click += gcnew System::EventHandler(this, &LoginPage::loginBtn_Click);
			// 
			// pictureBox2
			// 
			this->pictureBox2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(0, 0);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(368, 370);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 5;
			this->pictureBox2->TabStop = false;
			// 
			// log_input
			// 
			this->log_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->log_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->log_input->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->log_input->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(51)), static_cast<System::Int32>(static_cast<System::Byte>(51)),
				static_cast<System::Int32>(static_cast<System::Byte>(51)));
			this->log_input->Location = System::Drawing::Point(495, 125);
			this->log_input->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->log_input->Name = L"log_input";
			this->log_input->Size = System::Drawing::Size(94, 25);
			this->log_input->TabIndex = 9;
			this->log_input->Text = L" login";
			this->log_input->Enter += gcnew System::EventHandler(this, &LoginPage::TextBox1_Enter);
			this->log_input->Leave += gcnew System::EventHandler(this, &LoginPage::TextBox1_Leave);
			// 
			// pass_input
			// 
			this->pass_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->pass_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pass_input->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->pass_input->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(51)), static_cast<System::Int32>(static_cast<System::Byte>(51)),
				static_cast<System::Int32>(static_cast<System::Byte>(51)));
			this->pass_input->Location = System::Drawing::Point(495, 168);
			this->pass_input->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->pass_input->Name = L"pass_input";
			this->pass_input->Size = System::Drawing::Size(94, 25);
			this->pass_input->TabIndex = 10;
			this->pass_input->Text = L"     ";
			this->pass_input->UseSystemPasswordChar = true;
			this->pass_input->Enter += gcnew System::EventHandler(this, &LoginPage::TextBox2_Enter);
			this->pass_input->Leave += gcnew System::EventHandler(this, &LoginPage::TextBox2_Leave);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label5->Location = System::Drawing::Point(414, 52);
			this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(168, 29);
			this->label5->TabIndex = 1;
			this->label5->Text = L"Tizimga kirish";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label6->Location = System::Drawing::Point(429, 127);
			this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(58, 22);
			this->label6->TabIndex = 2;
			this->label6->Text = L"Login:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label7->Location = System::Drawing::Point(429, 171);
			this->label7->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(54, 22);
			this->label7->TabIndex = 3;
			this->label7->Text = L"Parol:";
			// 
			// R_teacher
			// 
			this->R_teacher->AutoSize = true;
			this->R_teacher->BackColor = System::Drawing::Color::Transparent;
			this->R_teacher->FlatAppearance->BorderSize = 0;
			this->R_teacher->FlatAppearance->CheckedBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->R_teacher->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->R_teacher->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(51)), static_cast<System::Int32>(static_cast<System::Byte>(51)),
				static_cast<System::Int32>(static_cast<System::Byte>(51)));
			this->R_teacher->Location = System::Drawing::Point(85, 11);
			this->R_teacher->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->R_teacher->Name = L"R_teacher";
			this->R_teacher->Size = System::Drawing::Size(80, 20);
			this->R_teacher->TabIndex = 6;
			this->R_teacher->Text = L"O\'qituvchi";
			this->R_teacher->UseVisualStyleBackColor = false;
			// 
			// R_student
			// 
			this->R_student->AutoSize = true;
			this->R_student->BackColor = System::Drawing::Color::Transparent;
			this->R_student->FlatAppearance->BorderSize = 0;
			this->R_student->FlatAppearance->CheckedBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->R_student->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->R_student->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(51)), static_cast<System::Int32>(static_cast<System::Byte>(51)),
				static_cast<System::Int32>(static_cast<System::Byte>(51)));
			this->R_student->Location = System::Drawing::Point(173, 11);
			this->R_student->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->R_student->Name = L"R_student";
			this->R_student->Size = System::Drawing::Size(67, 20);
			this->R_student->TabIndex = 8;
			this->R_student->Text = L"Student";
			this->R_student->UseVisualStyleBackColor = false;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label8->Location = System::Drawing::Point(424, 229);
			this->label8->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(176, 18);
			this->label8->TabIndex = 11;
			this->label8->Text = L"Kim sifatida kirmoqchisiz\?";
			// 
			// errorProvider1
			// 
			this->errorProvider1->ContainerControl = this;
			// 
			// roles
			// 
			this->roles->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(249)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->roles->Controls->Add(this->R_student);
			this->roles->Controls->Add(this->R_manager);
			this->roles->Controls->Add(this->R_teacher);
			this->roles->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->roles->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->roles->Location = System::Drawing::Point(391, 247);
			this->roles->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->roles->Name = L"roles";
			this->roles->Padding = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->roles->Size = System::Drawing::Size(245, 37);
			this->roles->TabIndex = 14;
			this->roles->TabStop = false;
			// 
			// R_manager
			// 
			this->R_manager->AutoSize = true;
			this->R_manager->BackColor = System::Drawing::Color::Transparent;
			this->R_manager->FlatAppearance->BorderSize = 0;
			this->R_manager->FlatAppearance->CheckedBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->R_manager->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->R_manager->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(51)), static_cast<System::Int32>(static_cast<System::Byte>(51)),
				static_cast<System::Int32>(static_cast<System::Byte>(51)));
			this->R_manager->Location = System::Drawing::Point(9, 11);
			this->R_manager->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->R_manager->Name = L"R_manager";
			this->R_manager->Size = System::Drawing::Size(70, 20);
			this->R_manager->TabIndex = 7;
			this->R_manager->Text = L"Menejer";
			this->R_manager->UseVisualStyleBackColor = false;
			// 
			// lbl_succes
			// 
			this->lbl_succes->AutoSize = true;
			this->lbl_succes->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_succes->ForeColor = System::Drawing::Color::Lime;
			this->lbl_succes->Location = System::Drawing::Point(454, 289);
			this->lbl_succes->Name = L"lbl_succes";
			this->lbl_succes->Size = System::Drawing::Size(168, 18);
			this->lbl_succes->TabIndex = 15;
			this->lbl_succes->Text = L"Muvaffaqiyatli! Biroz kuting...";
			this->lbl_succes->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->lbl_succes->Visible = false;
			// 
			// show_password
			// 
			this->show_password->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"show_password.Image")));
			this->show_password->Location = System::Drawing::Point(593, 125);
			this->show_password->Name = L"show_password";
			this->show_password->Size = System::Drawing::Size(24, 24);
			this->show_password->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->show_password->TabIndex = 12;
			this->show_password->TabStop = false;
			this->show_password->Visible = false;
			this->show_password->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &LoginPage::show_hide_btn);
			// 
			// hide_password
			// 
			this->hide_password->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"hide_password.Image")));
			this->hide_password->Location = System::Drawing::Point(593, 155);
			this->hide_password->Name = L"hide_password";
			this->hide_password->Size = System::Drawing::Size(24, 24);
			this->hide_password->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->hide_password->TabIndex = 13;
			this->hide_password->TabStop = false;
			this->hide_password->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &LoginPage::show_hide_btn);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)));
			this->panel1->Controls->Add(this->pictureBox2);
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(368, 370);
			this->panel1->TabIndex = 16;
			// 
			// LoginPage
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(662, 369);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lbl_succes);
			this->Controls->Add(this->roles);
			this->Controls->Add(this->hide_password);
			this->Controls->Add(this->show_password);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->pass_input);
			this->Controls->Add(this->log_input);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->loginBtn);
			this->Cursor = System::Windows::Forms::Cursors::Arrow;
			this->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->MaximumSize = System::Drawing::Size(678, 408);
			this->MinimumSize = System::Drawing::Size(678, 408);
			this->Name = L"LoginPage";
			this->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginPage";
			this->Load += gcnew System::EventHandler(this, &LoginPage::LoginPage_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->EndInit();
			this->roles->ResumeLayout(false);
			this->roles->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->show_password))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->hide_password))->EndInit();
			this->panel1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}

#pragma endregion
	String^ login = " login";
	String^ parol = "     ";
	private: System::Void LoginPage_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void TextBox1_Enter(System::Object^ sender, System::EventArgs^ e) {
		String^ txt = log_input->Text;
		if (log_input->Text == login) {
			log_input->Text = L"";
			log_input->ForeColor = System::Drawing::SystemColors::ControlLight;
		}
		else {
			log_input->Text = txt;
			log_input->ForeColor = System::Drawing::SystemColors::ControlLight;

		}
	}
	private: System::Void TextBox1_Leave(System::Object^ sender, System::EventArgs^ e) {
		String^ txt = log_input->Text;
		if (log_input->Text == login || log_input->Text == L"") {
			log_input->Text = login;
			log_input->ForeColor = System::Drawing::Color::Gray;
		}
		else {
			log_input->Text = txt;
			pass_input->ForeColor = System::Drawing::SystemColors::ControlLight;
		}
	}
	private: System::Void TextBox2_Enter(System::Object^ sender, System::EventArgs^ e) {
		if(pass_input->Text == parol){
			pass_input->Text = L"";
			pass_input->ForeColor = System::Drawing::SystemColors::ControlLight;
		}
		
	}
	private: System::Void TextBox2_Leave(System::Object^ sender, System::EventArgs^ e) {
		if (pass_input->Text == parol) {
			pass_input->Text = parol;
			pass_input->ForeColor = System::Drawing::Color::Gray;	
		}
		else if (pass_input->Text == L"") {
			pass_input->Text = parol;
			pass_input->ForeColor = System::Drawing::Color::Gray;	
		}
	}
private: System::Void show_hide_btn(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
	if (show_password->Visible) {
		show_password->Visible = false;
		hide_password->Visible = true;
		pass_input->UseSystemPasswordChar = true;
	}
	else {
		show_password->Visible = true;
		hide_password->Visible = false;
		pass_input->UseSystemPasswordChar = false;
		
	}
}
private: System::Void loginBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	bool error = false;
	errorProvider1->Clear();
	// error start
	if ((String::IsNullOrWhiteSpace(log_input->Text) || log_input->Text == login) && (String::IsNullOrWhiteSpace(pass_input->Text)||pass_input->Text == parol)) {
		MessageBox::Show("Iltimos maydonlarni to'ldiring!", "Diqqat", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		error = true;
		return;
	}
	else {
		if (String::IsNullOrWhiteSpace(log_input->Text) || log_input->Text == login) {
			errorProvider1->SetError(log_input, "Login bo'sh bo'lishi mumkin emas!");
			error = true;
			return;
		}
		if (String::IsNullOrWhiteSpace(pass_input->Text)) {
			errorProvider1->SetError(pass_input, "Iltimos, parolni kiriting!");
			error = true;
			return;
		}
	}
	String^ table_name = "";
	String^ role = "";
	if (R_manager->Checked) {
		table_name = "Managers";
		role = R_manager->Text;
	}
	else if (R_teacher->Checked) {
		table_name = "Teachers";
		role = R_teacher->Text;
	}
	else if (R_student->Checked) {
		table_name = "Students";
		role = R_student->Text;
	}
	else {
		errorProvider1->SetError(roles, "Tizimga kirish uchun rolni tanlang!");
		error = true;
	}
	// error end
	
	String^ LoginText = log_input->Text;
	String^ PasswordText = pass_input->Text;
	if (!error) {
		lbl_succes->Text = "Biroz kuting...";
		lbl_succes->Visible = true;
		lbl_succes->ForeColor = System::Drawing::Color::Gold;
		//String^ conn = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;"; // key
		SqlConnection^ sqlConn = gcnew SqlConnection(conn);
		try {
			sqlConn->Open();
			String^ query = "SELECT Id as ID, Name FROM " + table_name + " WHERE Login = @login AND Password COLLATE Latin1_General_CS_AS = @password";
			SqlCommand^ command = gcnew SqlCommand(query, sqlConn);
			command->Parameters->AddWithValue("@login", LoginText);
			command->Parameters->AddWithValue("@password", PasswordText);
			SqlDataReader^ reader = command->ExecuteReader();

			if (reader->Read()) {
				int id = Convert::ToInt32(reader["ID"]);
				String^ name = reader["Name"]->ToString();

				lbl_succes->Visible = true;
				lbl_succes->ForeColor = System::Drawing::Color::Lime;
				Dashboard^ form = gcnew Dashboard(this, role, name, id);
				this->Hide();
				form->Show();
			}
			else {
				lbl_succes->Text = "Login yoki parol xato!";
				lbl_succes->ForeColor = System::Drawing::Color::Red;
				this->lbl_succes->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
				return;
			}
			reader->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("MB xatosi: " + ex->Message, "Tizimda xatolik", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		finally {
			sqlConn->Close();
		}
	}
}
};
}

