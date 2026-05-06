#pragma once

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
    private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
    public:
    private: System::Windows::Forms::Panel^ panel1;
    private: System::Windows::Forms::Panel^ panel2;
    private: System::Windows::Forms::Button^ dashboardBtn;
    private: System::Windows::Forms::Button^ StudentsBtn;
    private: System::Windows::Forms::Button^ TeachersBtn;
    private: System::Windows::Forms::Button^ GroupsBtn;
    private: System::Windows::Forms::Button^ FinanceBtn;
    private: System::Windows::Forms::Button^ attendanceBtn;
    private: System::Windows::Forms::Button^ settingsBtn;
    private: System::Windows::Forms::Button^ exitBtn;
















    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Label^ label5;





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
            this->StudentsBtn = (gcnew System::Windows::Forms::Button());
            this->TeachersBtn = (gcnew System::Windows::Forms::Button());
            this->GroupsBtn = (gcnew System::Windows::Forms::Button());
            this->FinanceBtn = (gcnew System::Windows::Forms::Button());
            this->attendanceBtn = (gcnew System::Windows::Forms::Button());
            this->settingsBtn = (gcnew System::Windows::Forms::Button());
            this->exitBtn = (gcnew System::Windows::Forms::Button());
            this->panel1 = (gcnew System::Windows::Forms::Panel());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->panel2 = (gcnew System::Windows::Forms::Panel());
            this->flowLayoutPanel1->SuspendLayout();
            this->panel1->SuspendLayout();
            this->SuspendLayout();
            // 
            // flowLayoutPanel1
            // 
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
            this->flowLayoutPanel1->Location = System::Drawing::Point(0, 100);
            this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
            this->flowLayoutPanel1->Size = System::Drawing::Size(200, 633);
            this->flowLayoutPanel1->TabIndex = 0;
            // 
            // dashboardBtn
            // 
            this->dashboardBtn->Location = System::Drawing::Point(3, 3);
            this->dashboardBtn->Name = L"dashboardBtn";
            this->dashboardBtn->Size = System::Drawing::Size(191, 63);
            this->dashboardBtn->TabIndex = 0;
            this->dashboardBtn->Text = L"Dashboard";
            this->dashboardBtn->UseVisualStyleBackColor = true;
            // 
            // StudentsBtn
            // 
            this->StudentsBtn->Location = System::Drawing::Point(3, 72);
            this->StudentsBtn->Name = L"StudentsBtn";
            this->StudentsBtn->Size = System::Drawing::Size(191, 63);
            this->StudentsBtn->TabIndex = 1;
            this->StudentsBtn->Text = L"O\'quvchilar";
            this->StudentsBtn->UseVisualStyleBackColor = true;
            // 
            // TeachersBtn
            // 
            this->TeachersBtn->Location = System::Drawing::Point(3, 141);
            this->TeachersBtn->Name = L"TeachersBtn";
            this->TeachersBtn->Size = System::Drawing::Size(191, 63);
            this->TeachersBtn->TabIndex = 2;
            this->TeachersBtn->Text = L"O\'qituvchilar";
            this->TeachersBtn->UseVisualStyleBackColor = true;
            // 
            // GroupsBtn
            // 
            this->GroupsBtn->Location = System::Drawing::Point(3, 210);
            this->GroupsBtn->Name = L"GroupsBtn";
            this->GroupsBtn->Size = System::Drawing::Size(191, 63);
            this->GroupsBtn->TabIndex = 3;
            this->GroupsBtn->Text = L"Guruhlar";
            this->GroupsBtn->UseVisualStyleBackColor = true;
            // 
            // FinanceBtn
            // 
            this->FinanceBtn->Location = System::Drawing::Point(3, 279);
            this->FinanceBtn->Name = L"FinanceBtn";
            this->FinanceBtn->Size = System::Drawing::Size(191, 63);
            this->FinanceBtn->TabIndex = 4;
            this->FinanceBtn->Text = L"Moliya / To\'lovlar";
            this->FinanceBtn->UseVisualStyleBackColor = true;
            // 
            // attendanceBtn
            // 
            this->attendanceBtn->Location = System::Drawing::Point(3, 348);
            this->attendanceBtn->Name = L"attendanceBtn";
            this->attendanceBtn->Size = System::Drawing::Size(191, 63);
            this->attendanceBtn->TabIndex = 6;
            this->attendanceBtn->Text = L"Davomat nazorati";
            this->attendanceBtn->UseVisualStyleBackColor = true;
            // 
            // settingsBtn
            // 
            this->settingsBtn->Location = System::Drawing::Point(3, 417);
            this->settingsBtn->Name = L"settingsBtn";
            this->settingsBtn->Size = System::Drawing::Size(191, 63);
            this->settingsBtn->TabIndex = 7;
            this->settingsBtn->Text = L"Sozlamalar";
            this->settingsBtn->UseVisualStyleBackColor = true;
            // 
            // exitBtn
            // 
            this->exitBtn->Location = System::Drawing::Point(3, 486);
            this->exitBtn->Name = L"exitBtn";
            this->exitBtn->Size = System::Drawing::Size(191, 63);
            this->exitBtn->TabIndex = 8;
            this->exitBtn->Text = L"Chiqish";
            this->exitBtn->UseVisualStyleBackColor = true;
            this->exitBtn->Click += gcnew System::EventHandler(this, &Dashboard::exitBtn_Click);
            // 
            // panel1
            // 
            this->panel1->Controls->Add(this->label6);
            this->panel1->Controls->Add(this->label5);
            this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
            this->panel1->Location = System::Drawing::Point(0, 0);
            this->panel1->Name = L"panel1";
            this->panel1->Size = System::Drawing::Size(1302, 100);
            this->panel1->TabIndex = 1;
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->Location = System::Drawing::Point(277, 46);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(75, 16);
            this->label6->TabIndex = 1;
            this->label6->Text = L"Dashboard";
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->Location = System::Drawing::Point(81, 45);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(45, 16);
            this->label5->TabIndex = 0;
            this->label5->Text = L"Admin";
            // 
            // panel2
            // 
            this->panel2->Dock = System::Windows::Forms::DockStyle::Fill;
            this->panel2->Location = System::Drawing::Point(200, 100);
            this->panel2->Name = L"panel2";
            this->panel2->Size = System::Drawing::Size(1102, 633);
            this->panel2->TabIndex = 2;
            // 
            // Dashboard
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1302, 733);
            this->ControlBox = false;
            this->Controls->Add(this->panel2);
            this->Controls->Add(this->flowLayoutPanel1);
            this->Controls->Add(this->panel1);
            this->Name = L"Dashboard";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"Dashboard";
            this->Load += gcnew System::EventHandler(this, &Dashboard::Dashboard_Load);
            this->flowLayoutPanel1->ResumeLayout(false);
            this->panel1->ResumeLayout(false);
            this->panel1->PerformLayout();
            this->ResumeLayout(false);

        }
#pragma endregion
    private: System::Void Dashboard_Load(System::Object^ sender, System::EventArgs^ e) {
    }

    private: System::Void exitBtn_Click(System::Object^ sender, System::EventArgs^ e) {
        Application::Exit();
    }
};
}