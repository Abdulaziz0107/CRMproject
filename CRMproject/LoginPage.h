#pragma once
#include "Dashboard.h"
namespace CRMproject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ LoginPage
	/// </summary>
	public ref class LoginPage : public System::Windows::Forms::Form
	{
	public:
		LoginPage(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}
// 1234567890987654321234567890987654321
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
	private: System::Windows::Forms::Button^ button1;
	protected:



	private: System::Windows::Forms::PictureBox^ pictureBox2;



	private: System::Windows::Forms::TextBox^ log_input;

	private: System::Windows::Forms::TextBox^ pass_input;


	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::RadioButton^ radioButton4;
	private: System::Windows::Forms::RadioButton^ radioButton5;
	private: System::Windows::Forms::RadioButton^ radioButton6;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::PictureBox^ show_password;
	private: System::Windows::Forms::PictureBox^ hide_password;
















	protected:
	
	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(LoginPage::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->log_input = (gcnew System::Windows::Forms::TextBox());
			this->pass_input = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->radioButton4 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton5 = (gcnew System::Windows::Forms::RadioButton());
			this->radioButton6 = (gcnew System::Windows::Forms::RadioButton());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->show_password = (gcnew System::Windows::Forms::PictureBox());
			this->hide_password = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->show_password))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->hide_password))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Turquoise;
			this->button1->FlatAppearance->BorderSize = 0;
			this->button1->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(153)), static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->button1->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->button1->Location = System::Drawing::Point(600, 379);
			this->button1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(180, 38);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Kirish";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &LoginPage::button1_Click);
			// 
			// pictureBox2
			// 
			this->pictureBox2->Dock = System::Windows::Forms::DockStyle::Left;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(0, 0);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(456, 452);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox2->TabIndex = 5;
			this->pictureBox2->TabStop = false;
			// 
			// log_input
			// 
			this->log_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->log_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->log_input->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->log_input->ForeColor = System::Drawing::Color::Gray;
			this->log_input->Location = System::Drawing::Point(651, 153);
			this->log_input->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->log_input->Name = L"log_input";
			this->log_input->Size = System::Drawing::Size(125, 29);
			this->log_input->TabIndex = 9;
			this->log_input->Text = L" login";
			this->log_input->Enter += gcnew System::EventHandler(this, &LoginPage::TextBox1_Enter);
			this->log_input->Leave += gcnew System::EventHandler(this, &LoginPage::TextBox1_Leave);
			// 
			// pass_input
			// 
			this->pass_input->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->pass_input->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pass_input->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->pass_input->ForeColor = System::Drawing::Color::Gray;
			this->pass_input->Location = System::Drawing::Point(651, 206);
			this->pass_input->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pass_input->Name = L"pass_input";
			this->pass_input->Size = System::Drawing::Size(125, 29);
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
			this->label5->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->label5->Location = System::Drawing::Point(544, 63);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(212, 38);
			this->label5->TabIndex = 1;
			this->label5->Text = L"Tizimga kirish";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label6->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->label6->Location = System::Drawing::Point(563, 155);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(69, 26);
			this->label6->TabIndex = 2;
			this->label6->Text = L"Login:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label7->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->label7->Location = System::Drawing::Point(563, 209);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(67, 26);
			this->label7->TabIndex = 3;
			this->label7->Text = L"Parol:";
			// 
			// radioButton4
			// 
			this->radioButton4->AutoSize = true;
			this->radioButton4->BackColor = System::Drawing::Color::Transparent;
			this->radioButton4->FlatAppearance->BorderSize = 0;
			this->radioButton4->FlatAppearance->CheckedBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->radioButton4->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->radioButton4->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->radioButton4->Location = System::Drawing::Point(531, 314);
			this->radioButton4->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->radioButton4->Name = L"radioButton4";
			this->radioButton4->Size = System::Drawing::Size(92, 22);
			this->radioButton4->TabIndex = 6;
			this->radioButton4->Text = L"O\'qituvchi";
			this->radioButton4->UseVisualStyleBackColor = false;
			// 
			// radioButton5
			// 
			this->radioButton5->AutoSize = true;
			this->radioButton5->BackColor = System::Drawing::Color::Transparent;
			this->radioButton5->FlatAppearance->BorderSize = 0;
			this->radioButton5->FlatAppearance->CheckedBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->radioButton5->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->radioButton5->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->radioButton5->Location = System::Drawing::Point(648, 314);
			this->radioButton5->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->radioButton5->Name = L"radioButton5";
			this->radioButton5->Size = System::Drawing::Size(79, 22);
			this->radioButton5->TabIndex = 7;
			this->radioButton5->Text = L"Menejer";
			this->radioButton5->UseVisualStyleBackColor = false;
			// 
			// radioButton6
			// 
			this->radioButton6->AutoSize = true;
			this->radioButton6->BackColor = System::Drawing::Color::Transparent;
			this->radioButton6->FlatAppearance->BorderSize = 0;
			this->radioButton6->FlatAppearance->CheckedBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(170)));
			this->radioButton6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->radioButton6->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->radioButton6->Location = System::Drawing::Point(752, 314);
			this->radioButton6->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->radioButton6->Name = L"radioButton6";
			this->radioButton6->Size = System::Drawing::Size(77, 22);
			this->radioButton6->TabIndex = 8;
			this->radioButton6->Text = L"Student";
			this->radioButton6->UseVisualStyleBackColor = false;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label8->ForeColor = System::Drawing::SystemColors::ControlLight;
			this->label8->Location = System::Drawing::Point(557, 281);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(217, 23);
			this->label8->TabIndex = 11;
			this->label8->Text = L"Kim sifatida kirmoqchisiz\?";
			// 
			// show_password
			// 
			this->show_password->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"show_password.Image")));
			this->show_password->Location = System::Drawing::Point(783, 206);
			this->show_password->Margin = System::Windows::Forms::Padding(4);
			this->show_password->Name = L"show_password";
			this->show_password->Size = System::Drawing::Size(32, 30);
			this->show_password->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->show_password->TabIndex = 12;
			this->show_password->TabStop = false;
			this->show_password->Visible = false;
			this->show_password->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &LoginPage::show_hide_btn);
			// 
			// hide_password
			// 
			this->hide_password->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"hide_password.Image")));
			this->hide_password->Location = System::Drawing::Point(783, 206);
			this->hide_password->Margin = System::Windows::Forms::Padding(4);
			this->hide_password->Name = L"hide_password";
			this->hide_password->Size = System::Drawing::Size(32, 30);
			this->hide_password->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->hide_password->TabIndex = 13;
			this->hide_password->TabStop = false;
			this->hide_password->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &LoginPage::show_hide_btn);
			// 
			// LoginPage
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(38)), static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->ClientSize = System::Drawing::Size(881, 452);
			this->Controls->Add(this->hide_password);
			this->Controls->Add(this->show_password);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->pass_input);
			this->Controls->Add(this->log_input);
			this->Controls->Add(this->radioButton6);
			this->Controls->Add(this->radioButton5);
			this->Controls->Add(this->radioButton4);
			this->Controls->Add(this->pictureBox2);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->button1);
			this->Cursor = System::Windows::Forms::Cursors::Arrow;
			this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->MaximumSize = System::Drawing::Size(899, 499);
			this->MinimumSize = System::Drawing::Size(899, 499);
			this->Name = L"LoginPage";
			this->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginPage";
			this->Load += gcnew System::EventHandler(this, &LoginPage::LoginPage_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->show_password))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->hide_password))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

#pragma endregion
	String^ parol = "     ";
	private: System::Void LoginPage_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void TextBox1_Enter(System::Object^ sender, System::EventArgs^ e) {
		log_input->Text = L"";
		log_input->ForeColor = System::Drawing::SystemColors::ControlLight;
	}
	private: System::Void TextBox1_Leave(System::Object^ sender, System::EventArgs^ e) {
		log_input->Text = " login";
		log_input->ForeColor = System::Drawing::Color::Gray;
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
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	Dashboard^ form = gcnew Dashboard(this);
	this->Close();
	form->Show();
}

};
}

