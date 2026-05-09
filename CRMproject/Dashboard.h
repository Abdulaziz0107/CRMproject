#pragma once
#include "ucDashboard.h"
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
    public:
        Form^ form1;
        String^ currentRole;
    private: System::Windows::Forms::Button^ exitBtn;
    public:
        String^ currentUser;
    public:
        Dashboard(Form^ form2, String^ role, String^ user) {
            InitializeComponent();
            form1 = form2;
            currentRole = role;
            currentUser = user;
            lblRole->Text = currentRole;
            lblUser->Text = currentUser;
            setupMenus();
            ApplyButtonStyles();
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










    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Label^ lblRole;

    private: System::Windows::Forms::Label^ label1;

    private: System::Windows::Forms::PictureBox^ pictureBox1;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::PictureBox^ pictureBox2;
    private: System::Windows::Forms::Label^ coins_balance;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::PictureBox^ pictureBox3;


    private: System::Windows::Forms::Label^ lblUser;






    public:




    
    private: System::Windows::Forms::Button^ btnAdminDashb;
    private: System::Windows::Forms::Button^ btnAdminTeachers;
    private: System::Windows::Forms::Button^ btnAdminStudents;
    private: System::Windows::Forms::Button^ btnAdminGroups;
    private: System::Windows::Forms::Button^ btnAdminStat;
    private: System::Windows::Forms::Button^ btnTeacherDash;

    private: System::Windows::Forms::Button^ btnTeacherGroup;

    private: System::Windows::Forms::Button^ btnTeacherSubject;

    private: System::Windows::Forms::Button^ btnTeacherSalary;

    private: System::Windows::Forms::Button^ btnStudentDash;
    private: System::Windows::Forms::Button^ btnStudentCourses;
    private: System::Windows::Forms::Button^ btnStudentGrList;
    private: System::Windows::Forms::Button^ btnStudentTasks;
    private: System::Windows::Forms::Button^ btnStudentLearning;

    public:

    public:

    public:

    private: System::Windows::Forms::Button^ btnProfile;
        
    private:
        void setupMenus() { // btn - w: 190, h: 80
            btnProfile->Visible = true;
            if (currentRole == "Menejer") {
                btnAdminDashb->Visible = true;
                btnAdminTeachers->Visible = true;
                btnAdminStudents->Visible = true;
                btnAdminGroups->Visible = true;
                btnAdminStat->Visible = true;
            }
            else if (currentRole == "O'qituvchi") {
                btnTeacherDash->Visible = true;
                btnTeacherGroup->Visible = true;
                btnTeacherSubject->Visible = true;
                btnTeacherSalary->Visible = true;
            }
            else if (currentRole == "Student") {
                label3->Visible = true;
                pictureBox3->Visible = true;
                coins_balance->Visible = true;
                btnStudentDash->Visible = true;
                btnStudentCourses->Visible = true;
                btnStudentGrList->Visible = true;
                btnStudentLearning->Visible = true;
                btnStudentTasks->Visible = true;
            }
        }
    private:
        void ApplyButtonStyles() {
            for each (Control ^ ctrl in flowLayoutPanel1->Controls) {
                if (ctrl->GetType() == System::Windows::Forms::Button::typeid) {
                    Button^ btn = safe_cast<Button^>(ctrl);
                    btn->Size = System::Drawing::Size(143, 51);
                    btn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                        static_cast<System::Byte>(204)));
                    btn->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                        static_cast<System::Int32>(static_cast<System::Byte>(244)));
                }
            }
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
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Dashboard::typeid));
            this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
            this->btnAdminDashb = (gcnew System::Windows::Forms::Button());
            this->btnAdminTeachers = (gcnew System::Windows::Forms::Button());
            this->btnAdminStudents = (gcnew System::Windows::Forms::Button());
            this->btnAdminGroups = (gcnew System::Windows::Forms::Button());
            this->btnAdminStat = (gcnew System::Windows::Forms::Button());
            this->btnTeacherDash = (gcnew System::Windows::Forms::Button());
            this->btnTeacherGroup = (gcnew System::Windows::Forms::Button());
            this->btnTeacherSubject = (gcnew System::Windows::Forms::Button());
            this->btnTeacherSalary = (gcnew System::Windows::Forms::Button());
            this->btnStudentDash = (gcnew System::Windows::Forms::Button());
            this->btnStudentCourses = (gcnew System::Windows::Forms::Button());
            this->btnStudentGrList = (gcnew System::Windows::Forms::Button());
            this->btnStudentTasks = (gcnew System::Windows::Forms::Button());
            this->btnStudentLearning = (gcnew System::Windows::Forms::Button());
            this->btnProfile = (gcnew System::Windows::Forms::Button());
            this->exitBtn = (gcnew System::Windows::Forms::Button());
            this->header = (gcnew System::Windows::Forms::Panel());
            this->lblUser = (gcnew System::Windows::Forms::Label());
            this->coins_balance = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
            this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
            this->lblRole = (gcnew System::Windows::Forms::Label());
            this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->mainPanel = (gcnew System::Windows::Forms::Panel());
            this->flowLayoutPanel1->SuspendLayout();
            this->header->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
            this->SuspendLayout();
            // 
            // flowLayoutPanel1
            // 
            this->flowLayoutPanel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
                static_cast<System::Int32>(static_cast<System::Byte>(37)));
            this->flowLayoutPanel1->Controls->Add(this->btnAdminDashb);
            this->flowLayoutPanel1->Controls->Add(this->btnAdminTeachers);
            this->flowLayoutPanel1->Controls->Add(this->btnAdminStudents);
            this->flowLayoutPanel1->Controls->Add(this->btnAdminGroups);
            this->flowLayoutPanel1->Controls->Add(this->btnAdminStat);
            this->flowLayoutPanel1->Controls->Add(this->btnTeacherDash);
            this->flowLayoutPanel1->Controls->Add(this->btnTeacherGroup);
            this->flowLayoutPanel1->Controls->Add(this->btnTeacherSubject);
            this->flowLayoutPanel1->Controls->Add(this->btnTeacherSalary);
            this->flowLayoutPanel1->Controls->Add(this->btnStudentDash);
            this->flowLayoutPanel1->Controls->Add(this->btnStudentCourses);
            this->flowLayoutPanel1->Controls->Add(this->btnStudentGrList);
            this->flowLayoutPanel1->Controls->Add(this->btnStudentTasks);
            this->flowLayoutPanel1->Controls->Add(this->btnStudentLearning);
            this->flowLayoutPanel1->Controls->Add(this->btnProfile);
            this->flowLayoutPanel1->Controls->Add(this->exitBtn);
            this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Left;
            this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
            this->flowLayoutPanel1->Location = System::Drawing::Point(0, 81);
            this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(2);
            this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
            this->flowLayoutPanel1->Size = System::Drawing::Size(146, 515);
            this->flowLayoutPanel1->TabIndex = 0;
            // 
            // btnAdminDashb
            // 
            this->btnAdminDashb->BackColor = System::Drawing::Color::Transparent;
            this->btnAdminDashb->FlatAppearance->BorderSize = 0;
            this->btnAdminDashb->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnAdminDashb->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnAdminDashb->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAdminDashb->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAdminDashb->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAdminDashb->Location = System::Drawing::Point(2, 2);
            this->btnAdminDashb->Margin = System::Windows::Forms::Padding(2);
            this->btnAdminDashb->Name = L"btnAdminDashb";
            this->btnAdminDashb->Size = System::Drawing::Size(59, 21);
            this->btnAdminDashb->TabIndex = 0;
            this->btnAdminDashb->Text = L"Dashboard";
            this->btnAdminDashb->UseVisualStyleBackColor = false;
            this->btnAdminDashb->Visible = false;
            // 
            // btnAdminTeachers
            // 
            this->btnAdminTeachers->BackColor = System::Drawing::Color::Transparent;
            this->btnAdminTeachers->FlatAppearance->BorderSize = 0;
            this->btnAdminTeachers->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnAdminTeachers->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnAdminTeachers->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAdminTeachers->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAdminTeachers->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAdminTeachers->Location = System::Drawing::Point(2, 27);
            this->btnAdminTeachers->Margin = System::Windows::Forms::Padding(2);
            this->btnAdminTeachers->Name = L"btnAdminTeachers";
            this->btnAdminTeachers->Size = System::Drawing::Size(59, 21);
            this->btnAdminTeachers->TabIndex = 1;
            this->btnAdminTeachers->Text = L"O\'qituvchilar";
            this->btnAdminTeachers->UseVisualStyleBackColor = false;
            this->btnAdminTeachers->Visible = false;
            // 
            // btnAdminStudents
            // 
            this->btnAdminStudents->BackColor = System::Drawing::Color::Transparent;
            this->btnAdminStudents->FlatAppearance->BorderSize = 0;
            this->btnAdminStudents->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnAdminStudents->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnAdminStudents->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAdminStudents->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAdminStudents->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAdminStudents->Location = System::Drawing::Point(2, 52);
            this->btnAdminStudents->Margin = System::Windows::Forms::Padding(2);
            this->btnAdminStudents->Name = L"btnAdminStudents";
            this->btnAdminStudents->Size = System::Drawing::Size(59, 21);
            this->btnAdminStudents->TabIndex = 2;
            this->btnAdminStudents->Text = L"O\'quvchilar";
            this->btnAdminStudents->UseVisualStyleBackColor = false;
            this->btnAdminStudents->Visible = false;
            // 
            // btnAdminGroups
            // 
            this->btnAdminGroups->BackColor = System::Drawing::Color::Transparent;
            this->btnAdminGroups->FlatAppearance->BorderSize = 0;
            this->btnAdminGroups->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnAdminGroups->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnAdminGroups->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAdminGroups->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAdminGroups->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAdminGroups->Location = System::Drawing::Point(2, 77);
            this->btnAdminGroups->Margin = System::Windows::Forms::Padding(2);
            this->btnAdminGroups->Name = L"btnAdminGroups";
            this->btnAdminGroups->Size = System::Drawing::Size(59, 21);
            this->btnAdminGroups->TabIndex = 3;
            this->btnAdminGroups->Text = L"Guruhlar";
            this->btnAdminGroups->UseVisualStyleBackColor = false;
            this->btnAdminGroups->Visible = false;
            // 
            // btnAdminStat
            // 
            this->btnAdminStat->BackColor = System::Drawing::Color::Transparent;
            this->btnAdminStat->FlatAppearance->BorderSize = 0;
            this->btnAdminStat->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnAdminStat->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnAdminStat->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAdminStat->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAdminStat->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAdminStat->Location = System::Drawing::Point(2, 102);
            this->btnAdminStat->Margin = System::Windows::Forms::Padding(2);
            this->btnAdminStat->Name = L"btnAdminStat";
            this->btnAdminStat->Size = System::Drawing::Size(59, 21);
            this->btnAdminStat->TabIndex = 4;
            this->btnAdminStat->Text = L"Statistika";
            this->btnAdminStat->UseVisualStyleBackColor = false;
            this->btnAdminStat->Visible = false;
            // 
            // btnTeacherDash
            // 
            this->btnTeacherDash->BackColor = System::Drawing::Color::Transparent;
            this->btnTeacherDash->FlatAppearance->BorderSize = 0;
            this->btnTeacherDash->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnTeacherDash->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnTeacherDash->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnTeacherDash->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnTeacherDash->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnTeacherDash->Location = System::Drawing::Point(2, 127);
            this->btnTeacherDash->Margin = System::Windows::Forms::Padding(2);
            this->btnTeacherDash->Name = L"btnTeacherDash";
            this->btnTeacherDash->Size = System::Drawing::Size(59, 21);
            this->btnTeacherDash->TabIndex = 5;
            this->btnTeacherDash->Text = L"Dashboard";
            this->btnTeacherDash->UseVisualStyleBackColor = false;
            this->btnTeacherDash->Visible = false;
            // 
            // btnTeacherGroup
            // 
            this->btnTeacherGroup->BackColor = System::Drawing::Color::Transparent;
            this->btnTeacherGroup->FlatAppearance->BorderSize = 0;
            this->btnTeacherGroup->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnTeacherGroup->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnTeacherGroup->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnTeacherGroup->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnTeacherGroup->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnTeacherGroup->Location = System::Drawing::Point(2, 152);
            this->btnTeacherGroup->Margin = System::Windows::Forms::Padding(2);
            this->btnTeacherGroup->Name = L"btnTeacherGroup";
            this->btnTeacherGroup->Size = System::Drawing::Size(59, 21);
            this->btnTeacherGroup->TabIndex = 6;
            this->btnTeacherGroup->Text = L"Mening Guruhim";
            this->btnTeacherGroup->UseVisualStyleBackColor = false;
            this->btnTeacherGroup->Visible = false;
            // 
            // btnTeacherSubject
            // 
            this->btnTeacherSubject->BackColor = System::Drawing::Color::Transparent;
            this->btnTeacherSubject->FlatAppearance->BorderSize = 0;
            this->btnTeacherSubject->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnTeacherSubject->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnTeacherSubject->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnTeacherSubject->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnTeacherSubject->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnTeacherSubject->Location = System::Drawing::Point(2, 177);
            this->btnTeacherSubject->Margin = System::Windows::Forms::Padding(2);
            this->btnTeacherSubject->Name = L"btnTeacherSubject";
            this->btnTeacherSubject->Size = System::Drawing::Size(59, 21);
            this->btnTeacherSubject->TabIndex = 7;
            this->btnTeacherSubject->Text = L"Mening fanim";
            this->btnTeacherSubject->UseVisualStyleBackColor = false;
            this->btnTeacherSubject->Visible = false;
            // 
            // btnTeacherSalary
            // 
            this->btnTeacherSalary->BackColor = System::Drawing::Color::Transparent;
            this->btnTeacherSalary->FlatAppearance->BorderSize = 0;
            this->btnTeacherSalary->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnTeacherSalary->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnTeacherSalary->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnTeacherSalary->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnTeacherSalary->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnTeacherSalary->Location = System::Drawing::Point(2, 202);
            this->btnTeacherSalary->Margin = System::Windows::Forms::Padding(2);
            this->btnTeacherSalary->Name = L"btnTeacherSalary";
            this->btnTeacherSalary->Size = System::Drawing::Size(59, 21);
            this->btnTeacherSalary->TabIndex = 8;
            this->btnTeacherSalary->Text = L"Hisob";
            this->btnTeacherSalary->UseVisualStyleBackColor = false;
            this->btnTeacherSalary->Visible = false;
            // 
            // btnStudentDash
            // 
            this->btnStudentDash->BackColor = System::Drawing::Color::Transparent;
            this->btnStudentDash->FlatAppearance->BorderSize = 0;
            this->btnStudentDash->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnStudentDash->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnStudentDash->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnStudentDash->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnStudentDash->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnStudentDash->Location = System::Drawing::Point(2, 227);
            this->btnStudentDash->Margin = System::Windows::Forms::Padding(2);
            this->btnStudentDash->Name = L"btnStudentDash";
            this->btnStudentDash->Size = System::Drawing::Size(59, 21);
            this->btnStudentDash->TabIndex = 9;
            this->btnStudentDash->Text = L"Dashboard";
            this->btnStudentDash->UseVisualStyleBackColor = false;
            this->btnStudentDash->Visible = false;
            // 
            // btnStudentCourses
            // 
            this->btnStudentCourses->BackColor = System::Drawing::Color::Transparent;
            this->btnStudentCourses->FlatAppearance->BorderSize = 0;
            this->btnStudentCourses->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnStudentCourses->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnStudentCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnStudentCourses->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnStudentCourses->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnStudentCourses->Location = System::Drawing::Point(2, 252);
            this->btnStudentCourses->Margin = System::Windows::Forms::Padding(2);
            this->btnStudentCourses->Name = L"btnStudentCourses";
            this->btnStudentCourses->Size = System::Drawing::Size(59, 21);
            this->btnStudentCourses->TabIndex = 10;
            this->btnStudentCourses->Text = L"Kurslarim";
            this->btnStudentCourses->UseVisualStyleBackColor = false;
            this->btnStudentCourses->Visible = false;
            // 
            // btnStudentGrList
            // 
            this->btnStudentGrList->BackColor = System::Drawing::Color::Transparent;
            this->btnStudentGrList->FlatAppearance->BorderSize = 0;
            this->btnStudentGrList->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnStudentGrList->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnStudentGrList->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnStudentGrList->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnStudentGrList->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnStudentGrList->Location = System::Drawing::Point(2, 277);
            this->btnStudentGrList->Margin = System::Windows::Forms::Padding(2);
            this->btnStudentGrList->Name = L"btnStudentGrList";
            this->btnStudentGrList->Size = System::Drawing::Size(59, 21);
            this->btnStudentGrList->TabIndex = 11;
            this->btnStudentGrList->Text = L"Guruh ro\'yxati";
            this->btnStudentGrList->UseVisualStyleBackColor = false;
            this->btnStudentGrList->Visible = false;
            // 
            // btnStudentTasks
            // 
            this->btnStudentTasks->BackColor = System::Drawing::Color::Transparent;
            this->btnStudentTasks->FlatAppearance->BorderSize = 0;
            this->btnStudentTasks->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnStudentTasks->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnStudentTasks->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnStudentTasks->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnStudentTasks->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnStudentTasks->Location = System::Drawing::Point(2, 302);
            this->btnStudentTasks->Margin = System::Windows::Forms::Padding(2);
            this->btnStudentTasks->Name = L"btnStudentTasks";
            this->btnStudentTasks->Size = System::Drawing::Size(59, 21);
            this->btnStudentTasks->TabIndex = 12;
            this->btnStudentTasks->Text = L"Vazifalar";
            this->btnStudentTasks->UseVisualStyleBackColor = false;
            this->btnStudentTasks->Visible = false;
            // 
            // btnStudentLearning
            // 
            this->btnStudentLearning->BackColor = System::Drawing::Color::Transparent;
            this->btnStudentLearning->FlatAppearance->BorderSize = 0;
            this->btnStudentLearning->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnStudentLearning->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnStudentLearning->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnStudentLearning->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnStudentLearning->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
                static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnStudentLearning->Location = System::Drawing::Point(2, 327);
            this->btnStudentLearning->Margin = System::Windows::Forms::Padding(2);
            this->btnStudentLearning->Name = L"btnStudentLearning";
            this->btnStudentLearning->Size = System::Drawing::Size(59, 21);
            this->btnStudentLearning->TabIndex = 13;
            this->btnStudentLearning->Text = L"O\'zlashtirish";
            this->btnStudentLearning->UseVisualStyleBackColor = false;
            this->btnStudentLearning->Visible = false;
            // 
            // btnProfile
            // 
            this->btnProfile->BackColor = System::Drawing::Color::Transparent;
            this->btnProfile->FlatAppearance->BorderSize = 0;
            this->btnProfile->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnProfile->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnProfile->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnProfile->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnProfile->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnProfile->Location = System::Drawing::Point(2, 352);
            this->btnProfile->Margin = System::Windows::Forms::Padding(2);
            this->btnProfile->Name = L"btnProfile";
            this->btnProfile->Size = System::Drawing::Size(59, 21);
            this->btnProfile->TabIndex = 14;
            this->btnProfile->Text = L"Profil";
            this->btnProfile->UseVisualStyleBackColor = false;
            this->btnProfile->Visible = false;
            // 
            // exitBtn
            // 
            this->exitBtn->BackColor = System::Drawing::Color::Transparent;
            this->exitBtn->FlatAppearance->BorderSize = 0;
            this->exitBtn->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->exitBtn->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->exitBtn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->exitBtn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->exitBtn->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->exitBtn->Location = System::Drawing::Point(2, 377);
            this->exitBtn->Margin = System::Windows::Forms::Padding(2);
            this->exitBtn->Name = L"exitBtn";
            this->exitBtn->Size = System::Drawing::Size(143, 51);
            this->exitBtn->TabIndex = 19;
            this->exitBtn->Text = L"Chiqish";
            this->exitBtn->UseVisualStyleBackColor = false;
            this->exitBtn->Click += gcnew System::EventHandler(this, &Dashboard::exitBtn_Click_1);
            // 
            // header
            // 
            this->header->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
                static_cast<System::Int32>(static_cast<System::Byte>(37)));
            this->header->Controls->Add(this->lblUser);
            this->header->Controls->Add(this->coins_balance);
            this->header->Controls->Add(this->label3);
            this->header->Controls->Add(this->label2);
            this->header->Controls->Add(this->pictureBox3);
            this->header->Controls->Add(this->pictureBox2);
            this->header->Controls->Add(this->lblRole);
            this->header->Controls->Add(this->pictureBox1);
            this->header->Controls->Add(this->label6);
            this->header->Controls->Add(this->label1);
            this->header->Dock = System::Windows::Forms::DockStyle::Top;
            this->header->Location = System::Drawing::Point(0, 0);
            this->header->Margin = System::Windows::Forms::Padding(2);
            this->header->Name = L"header";
            this->header->Size = System::Drawing::Size(976, 81);
            this->header->TabIndex = 1;
            // 
            // lblUser
            // 
            this->lblUser->AutoSize = true;
            this->lblUser->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->lblUser->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->lblUser->Location = System::Drawing::Point(729, 49);
            this->lblUser->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
            this->lblUser->Name = L"lblUser";
            this->lblUser->Size = System::Drawing::Size(39, 24);
            this->lblUser->TabIndex = 8;
            this->lblUser->Text = L"Ism";
            // 
            // coins_balance
            // 
            this->coins_balance->AutoSize = true;
            this->coins_balance->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->coins_balance->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->coins_balance->Location = System::Drawing::Point(560, 35);
            this->coins_balance->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
            this->coins_balance->Name = L"coins_balance";
            this->coins_balance->Size = System::Drawing::Size(36, 20);
            this->coins_balance->TabIndex = 7;
            this->coins_balance->Text = L"999";
            this->coins_balance->Visible = false;
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label3->Location = System::Drawing::Point(460, 32);
            this->label3->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(73, 24);
            this->label3->TabIndex = 6;
            this->label3->Text = L"Balans:";
            this->label3->Visible = false;
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label2->Location = System::Drawing::Point(714, 8);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(103, 35);
            this->label2->TabIndex = 5;
            this->label2->Text = L"Status:";
            // 
            // pictureBox3
            // 
            this->pictureBox3->BackColor = System::Drawing::Color::Transparent;
            this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
            this->pictureBox3->Location = System::Drawing::Point(534, 33);
            this->pictureBox3->Name = L"pictureBox3";
            this->pictureBox3->Size = System::Drawing::Size(21, 23);
            this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pictureBox3->TabIndex = 4;
            this->pictureBox3->TabStop = false;
            this->pictureBox3->Visible = false;
            // 
            // pictureBox2
            // 
            this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
            this->pictureBox2->Location = System::Drawing::Point(824, 12);
            this->pictureBox2->Name = L"pictureBox2";
            this->pictureBox2->Size = System::Drawing::Size(32, 30);
            this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pictureBox2->TabIndex = 4;
            this->pictureBox2->TabStop = false;
            // 
            // lblRole
            // 
            this->lblRole->AutoSize = true;
            this->lblRole->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 14, System::Drawing::FontStyle::Bold));
            this->lblRole->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->lblRole->Location = System::Drawing::Point(860, 15);
            this->lblRole->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
            this->lblRole->Name = L"lblRole";
            this->lblRole->Size = System::Drawing::Size(66, 24);
            this->lblRole->TabIndex = 0;
            this->lblRole->Text = L"Admin";
            // 
            // pictureBox1
            // 
            this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
            this->pictureBox1->Location = System::Drawing::Point(10, 10);
            this->pictureBox1->Name = L"pictureBox1";
            this->pictureBox1->Size = System::Drawing::Size(67, 67);
            this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pictureBox1->TabIndex = 3;
            this->pictureBox1->TabStop = false;
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20, System::Drawing::FontStyle::Bold));
            this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label6->Location = System::Drawing::Point(198, 23);
            this->label6->Margin = System::Windows::Forms::Padding(2, 0, 2, 0);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(147, 35);
            this->label6->TabIndex = 1;
            this->label6->Text = L"Dashboard";
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label1->Location = System::Drawing::Point(83, 8);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(83, 70);
            this->label1->TabIndex = 2;
            this->label1->Text = L"CRM\r\nTIZIM";
            this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
            // 
            // mainPanel
            // 
            this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
                static_cast<System::Int32>(static_cast<System::Byte>(46)));
            this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
            this->mainPanel->Location = System::Drawing::Point(146, 81);
            this->mainPanel->Margin = System::Windows::Forms::Padding(2);
            this->mainPanel->Name = L"mainPanel";
            this->mainPanel->Size = System::Drawing::Size(830, 515);
            this->mainPanel->TabIndex = 2;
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
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
            this->ResumeLayout(false);

        }
#pragma endregion
    private: System::Void Dashboard_Load(System::Object^ sender, System::EventArgs^ e) {
        ucDashboard^ uc = gcnew ucDashboard();
        AddUserControl(uc);
    }
private: System::Void exitBtn_Click_1(System::Object^ sender, System::EventArgs^ e) {
    Application::Exit();
}
};
}