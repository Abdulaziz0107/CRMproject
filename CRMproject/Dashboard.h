#pragma once
#include "ucDashboard.h"
#include "ucTeachers.h"
namespace CRMproject {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    /// <summary>
    /// —водка дл€ Dashboard
    /// </summary>
    public ref class Dashboard : public System::Windows::Forms::Form
    {
    public:
        Dashboard(void)
        {
            InitializeComponent();
            //
            //TODO: добавьте код конструктора
            //
        }
    private:
        void AddUserControl(System::Windows::Forms::UserControl^ userControl) {
            userControl->Dock = System::Windows::Forms::DockStyle::Fill; // Dock: Fill
            mainPanel->Controls->Clear(); // clears before adding
            mainPanel->Controls->Add(userControl); // adds userControl
            mainPanel->BringToFront(); // z-index = 1
        }
    private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
    private: System::Windows::Forms::Panel^ header;
    public:

    private: System::Windows::Forms::Panel^ mainPanel;

    private: System::Windows::Forms::Button^ dashboardBtn;

    private: System::Windows::Forms::Button^ TeachersBtn;
    private: System::Windows::Forms::Button^ GroupsBtn;
    private: System::Windows::Forms::Button^ FinanceBtn;
    private: System::Windows::Forms::Button^ attendanceBtn;
    private: System::Windows::Forms::Button^ settingsBtn;
    private: System::Windows::Forms::Button^ exitBtn;
    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Label^ label5;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Button^ StudentsBtn;
    private: System::Windows::Forms::PictureBox^ pictureBox1;





    public:




    public:
        Form^ form1;
        Dashboard(Form^ form2) {
            form1 = form2;
            InitializeComponent();
        }
    protected:
        /// <summary>
        /// ќсвободить все используемые ресурсы.
        /// </summary>
        ~Dashboard()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        /// <summary>
        /// ќб€зательна€ переменна€ конструктора.
        /// </summary>
        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        /// <summary>
        /// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
        /// содержимое этого метода с помощью редактора кода.
        /// </summary>
        void InitializeComponent(void)
        {
            this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
            this->dashboardBtn = (gcnew System::Windows::Forms::Button());
            this->TeachersBtn = (gcnew System::Windows::Forms::Button());
            this->GroupsBtn = (gcnew System::Windows::Forms::Button());
            this->FinanceBtn = (gcnew System::Windows::Forms::Button());
            this->attendanceBtn = (gcnew System::Windows::Forms::Button());
            this->settingsBtn = (gcnew System::Windows::Forms::Button());
            this->exitBtn = (gcnew System::Windows::Forms::Button());
            this->header = (gcnew System::Windows::Forms::Panel());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->mainPanel = (gcnew System::Windows::Forms::Panel());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
            this->StudentsBtn = (gcnew System::Windows::Forms::Button());
            this->flowLayoutPanel1->SuspendLayout();
            this->header->SuspendLayout();
            this->mainPanel->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
            this->SuspendLayout();
            // 
            // flowLayoutPanel1
            // 
            this->flowLayoutPanel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
                static_cast<System::Int32>(static_cast<System::Byte>(37)));
            this->flowLayoutPanel1->Controls->Add(this->dashboardBtn);
            this->flowLayoutPanel1->Controls->Add(this->StudentsBtn);
            this->flowLayoutPanel1->Controls->Add(this->TeachersBtn);
            this->flowLayoutPanel1->Controls->Add(this->GroupsBtn);
            this->flowLayoutPanel1->Controls->Add(this->FinanceBtn);
            this->flowLayoutPanel1->Controls->Add(this->attendanceBtn);
            this->flowLayoutPanel1->Controls->Add(this->settingsBtn);
            this->flowLayoutPanel1->Controls->Add(this->exitBtn);
            this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Left;
            this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
            this->flowLayoutPanel1->Location = System::Drawing::Point(0, 81);
            this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(2);
            this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
            this->flowLayoutPanel1->Size = System::Drawing::Size(150, 515);
            this->flowLayoutPanel1->TabIndex = 0;
            // 
            // dashboardBtn
            // 
            this->dashboardBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->dashboardBtn->FlatAppearance->BorderSize = 0;
            this->dashboardBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->dashboardBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->dashboardBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->dashboardBtn->Location = System::Drawing::Point(2, 2);
            this->dashboardBtn->Margin = System::Windows::Forms::Padding(2);
            this->dashboardBtn->Name = L"dashboardBtn";
            this->dashboardBtn->Size = System::Drawing::Size(143, 51);
            this->dashboardBtn->TabIndex = 0;
            this->dashboardBtn->Text = L"Dashboard";
            this->dashboardBtn->UseVisualStyleBackColor = false;
            // 
            // TeachersBtn
            // 
            this->TeachersBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->TeachersBtn->FlatAppearance->BorderSize = 0;
            this->TeachersBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->TeachersBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->TeachersBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->TeachersBtn->Location = System::Drawing::Point(2, 112);
            this->TeachersBtn->Margin = System::Windows::Forms::Padding(2);
            this->TeachersBtn->Name = L"TeachersBtn";
            this->TeachersBtn->Size = System::Drawing::Size(143, 51);
            this->TeachersBtn->TabIndex = 2;
            this->TeachersBtn->Text = L"O\'qituvchilar";
            this->TeachersBtn->UseVisualStyleBackColor = false;
            // 
            // GroupsBtn
            // 
            this->GroupsBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->GroupsBtn->FlatAppearance->BorderSize = 0;
            this->GroupsBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->GroupsBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->GroupsBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->GroupsBtn->Location = System::Drawing::Point(2, 167);
            this->GroupsBtn->Margin = System::Windows::Forms::Padding(2);
            this->GroupsBtn->Name = L"GroupsBtn";
            this->GroupsBtn->Size = System::Drawing::Size(143, 51);
            this->GroupsBtn->TabIndex = 3;
            this->GroupsBtn->Text = L"Guruhlar";
            this->GroupsBtn->UseVisualStyleBackColor = false;
            // 
            // FinanceBtn
            // 
            this->FinanceBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->FinanceBtn->FlatAppearance->BorderSize = 0;
            this->FinanceBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->FinanceBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->FinanceBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->FinanceBtn->Location = System::Drawing::Point(2, 222);
            this->FinanceBtn->Margin = System::Windows::Forms::Padding(2);
            this->FinanceBtn->Name = L"FinanceBtn";
            this->FinanceBtn->Size = System::Drawing::Size(143, 51);
            this->FinanceBtn->TabIndex = 4;
            this->FinanceBtn->Text = L"Moliya / To\'lovlar";
            this->FinanceBtn->UseVisualStyleBackColor = false;
            // 
            // attendanceBtn
            // 
            this->attendanceBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->attendanceBtn->FlatAppearance->BorderSize = 0;
            this->attendanceBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->attendanceBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->attendanceBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->attendanceBtn->Location = System::Drawing::Point(2, 277);
            this->attendanceBtn->Margin = System::Windows::Forms::Padding(2);
            this->attendanceBtn->Name = L"attendanceBtn";
            this->attendanceBtn->Size = System::Drawing::Size(143, 51);
            this->attendanceBtn->TabIndex = 6;
            this->attendanceBtn->Text = L"Davomat nazorati";
            this->attendanceBtn->UseVisualStyleBackColor = false;
            // 
            // settingsBtn
            // 
            this->settingsBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->settingsBtn->FlatAppearance->BorderSize = 0;
            this->settingsBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->settingsBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->settingsBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->settingsBtn->Location = System::Drawing::Point(2, 332);
            this->settingsBtn->Margin = System::Windows::Forms::Padding(2);
            this->settingsBtn->Name = L"settingsBtn";
            this->settingsBtn->Size = System::Drawing::Size(143, 51);
            this->settingsBtn->TabIndex = 7;
            this->settingsBtn->Text = L"Sozlamalar";
            this->settingsBtn->UseVisualStyleBackColor = false;
            // 
            // exitBtn
            // 
            this->exitBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->exitBtn->FlatAppearance->BorderSize = 0;
            this->exitBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->exitBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->exitBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->exitBtn->Location = System::Drawing::Point(2, 387);
            this->exitBtn->Margin = System::Windows::Forms::Padding(2);
            this->exitBtn->Name = L"exitBtn";
            this->exitBtn->Size = System::Drawing::Size(143, 51);
            this->exitBtn->TabIndex = 8;
            this->exitBtn->Text = L"Chiqish";
            this->exitBtn->UseVisualStyleBackColor = false;
            this->exitBtn->Click += gcnew System::EventHandler(this, &Dashboard::exitBtn_Click);
            // 
            // header
            // 
            this->header->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
                static_cast<System::Int32>(static_cast<System::Byte>(37)));
            this->header->Controls->Add(this->pictureBox1);
            this->header->Controls->Add(this->label1);
            this->header->Dock = System::Windows::Forms::DockStyle::Top;
            this->header->Location = System::Drawing::Point(0, 0);
            this->header->Margin = System::Windows::Forms::Padding(2);
            this->header->Name = L"header";
            this->header->Size = System::Drawing::Size(976, 81);
            this->header->TabIndex = 1;
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label6->Location = System::Drawing::Point(225, 57);
            this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(59, 13);
            this->label6->TabIndex = 1;
            this->label6->Text = L"Dashboard";
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label5->Location = System::Drawing::Point(71, 22);
            this->label5->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(36, 13);
            this->label5->TabIndex = 0;
            this->label5->Text = L"Admin";
            // 
            // mainPanel
            // 
            this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
                static_cast<System::Int32>(static_cast<System::Byte>(46)));
            this->mainPanel->Controls->Add(this->label5);
            this->mainPanel->Controls->Add(this->label6);
            this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
            this->mainPanel->Location = System::Drawing::Point(150, 81);
            this->mainPanel->Margin = System::Windows::Forms::Padding(2);
            this->mainPanel->Name = L"mainPanel";
            this->mainPanel->Size = System::Drawing::Size(826, 515);
            this->mainPanel->TabIndex = 2;
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label1->Location = System::Drawing::Point(83, 9);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(83, 70);
            this->label1->TabIndex = 2;
            this->label1->Text = L"CRM\r\nTIZIM";
            this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
            // 
            // pictureBox1
            // 
            this->pictureBox1->Location = System::Drawing::Point(21, 22);
            this->pictureBox1->Name = L"pictureBox1";
            this->pictureBox1->Size = System::Drawing::Size(56, 43);
            this->pictureBox1->TabIndex = 3;
            this->pictureBox1->TabStop = false;
            // 
            // StudentsBtn
            // 
            this->StudentsBtn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
                static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->StudentsBtn->FlatAppearance->BorderSize = 0;
            this->StudentsBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->StudentsBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->StudentsBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->StudentsBtn->Location = System::Drawing::Point(2, 57);
            this->StudentsBtn->Margin = System::Windows::Forms::Padding(2);
            this->StudentsBtn->Name = L"StudentsBtn";
            this->StudentsBtn->Size = System::Drawing::Size(143, 51);
            this->StudentsBtn->TabIndex = 1;
            this->StudentsBtn->Text = L"O\'quvchilar";
            this->StudentsBtn->UseVisualStyleBackColor = false;
            this->StudentsBtn->Click += gcnew System::EventHandler(this, &Dashboard::StudentsBtn_Click);
            // 
            // Dashboard
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(976, 596);
            this->ControlBox = false;
            this->Controls->Add(this->mainPanel);
            this->Controls->Add(this->flowLayoutPanel1);
            this->Controls->Add(this->header);
            this->Margin = System::Windows::Forms::Padding(2);
            this->Name = L"Dashboard";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"Dashboard";
            this->Load += gcnew System::EventHandler(this, &Dashboard::Dashboard_Load);
            this->flowLayoutPanel1->ResumeLayout(false);
            this->header->ResumeLayout(false);
            this->header->PerformLayout();
            this->mainPanel->ResumeLayout(false);
            this->mainPanel->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
            this->ResumeLayout(false);

        }
#pragma endregion
    private: System::Void Dashboard_Load(System::Object^ sender, System::EventArgs^ e) {
        ucDashboard^ uc = gcnew ucDashboard();
        AddUserControl(uc);
    }

    private: System::Void exitBtn_Click(System::Object^ sender, System::EventArgs^ e) {
        Application::Exit();
    }
private: System::Void StudentsBtn_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}