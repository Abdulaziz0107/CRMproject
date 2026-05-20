#pragma once
#include "ucAdminDashboard.h"
#include "ucTeacherDashboard.h"
#include "ucStudentDashboard.h"
#include "ucAdmin_Teachers.h"
#include "ucAdmin_Students.h"
#include "ucAdmin_Groups.h"
#include "ucAdmin_Finance.h"
#include "ucAdmin_Marketing.h"
#include "ucTeacher_Classes.h"
#include "ucTeacher_Salary.h"
#include "ucStudent_Courses.h"
#include "ucStudent_Progress.h"
#include "ucStudent_Finance.h"

#include "ucProfile.h"
namespace CRMproject {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Data::SqlClient;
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
    private: System::Windows::Forms::Button^ btnDashboard;
    private: System::Windows::Forms::Button^ btnTeachers;
    private: System::Windows::Forms::Button^ btnStudents;
    private: System::Windows::Forms::Button^ btnGroups;
    private: System::Windows::Forms::Button^ btnFinance;
    private: System::Windows::Forms::Button^ btnMyGroup;
    private: System::Windows::Forms::Button^ btnTeacherStat;
    private: System::Windows::Forms::Button^ btnMyCourse;
    private: System::Windows::Forms::Button^ btnAttend;

    private: System::Windows::Forms::Button^ btnPayHistory;
    private: System::Windows::Forms::Button^ btnProfile;

    public:

    private: System::Windows::Forms::Button^ btnExit;
    private: System::Windows::Forms::Label^ lbl_time;


    private: System::Windows::Forms::Label^ label3;
    public:
        String^ currentUser;
    private: System::Windows::Forms::Button^ btnCoinsCalc;
    public:
        int id;

    public:
        Dashboard(Form^ form2, String^ role, String^ user, int id) {
            InitializeComponent();
            form1 = form2;
            currentRole = role;
            currentUser = user;
            lblRole->Text = currentRole;
            lblUser->Text = currentUser;
            this->id = id;
            setupMenus();
            ApplyButtonStyles();
        }
    private:
        void AddUserControl(System::Windows::Forms::UserControl^ userControl) {
            mainPanel->Controls->Clear(); // clears before adding
            userControl->Dock = System::Windows::Forms::DockStyle::Fill; // Dock: Fill
            mainPanel->Controls->Add(userControl); // adds userControl
            mainPanel->BringToFront(); // z-index = 1
        }
    private:
        void setupMenus() {
            if (currentRole == "Menejer") {
                btnTeachers->Visible = true;
                btnStudents->Visible = true;
                btnGroups->Visible = true;
                btnFinance->Visible = true;
                btnCoinsCalc->Visible = true;
            }
            else if (currentRole == "O'qituvchi") {
                btnMyGroup->Visible = true;
                btnTeacherStat->Visible = true;
            }
            else if (currentRole == "Student") {
                btnMyCourse->Visible = true;
                btnAttend->Visible = true;
                btnPayHistory->Visible = true;
            }
        }
    private:
        void ApplyButtonStyles() {
            for each (Control ^ ctrl in flowLayoutPanel1->Controls) {
                if (ctrl->GetType() == System::Windows::Forms::Button::typeid) {
                    Button^ btn = safe_cast<Button^>(ctrl);
                    btn->Size = System::Drawing::Size(143, 51); // 143; 51
                    btn->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                        static_cast<System::Byte>(204)));
                    btn->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                        static_cast<System::Int32>(static_cast<System::Byte>(244)));
                }
            }
        }
    private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
    private: System::Windows::Forms::Panel^ header;
    public:
    private: System::Windows::Forms::Panel^ mainPanel;
    private: System::Windows::Forms::Label^ bolim_nomi;

    private: System::Windows::Forms::Label^ lblRole;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::PictureBox^ pictureBox1;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::PictureBox^ pictureBox2;



    private: System::Windows::Forms::Label^ lblUser;

    public:


        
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
            this->btnDashboard = (gcnew System::Windows::Forms::Button());
            this->btnTeachers = (gcnew System::Windows::Forms::Button());
            this->btnStudents = (gcnew System::Windows::Forms::Button());
            this->btnGroups = (gcnew System::Windows::Forms::Button());
            this->btnFinance = (gcnew System::Windows::Forms::Button());
            this->btnCoinsCalc = (gcnew System::Windows::Forms::Button());
            this->btnMyGroup = (gcnew System::Windows::Forms::Button());
            this->btnTeacherStat = (gcnew System::Windows::Forms::Button());
            this->btnMyCourse = (gcnew System::Windows::Forms::Button());
            this->btnAttend = (gcnew System::Windows::Forms::Button());
            this->btnPayHistory = (gcnew System::Windows::Forms::Button());
            this->btnProfile = (gcnew System::Windows::Forms::Button());
            this->btnExit = (gcnew System::Windows::Forms::Button());
            this->header = (gcnew System::Windows::Forms::Panel());
            this->lbl_time = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->lblUser = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
            this->lblRole = (gcnew System::Windows::Forms::Label());
            this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
            this->bolim_nomi = (gcnew System::Windows::Forms::Label());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->mainPanel = (gcnew System::Windows::Forms::Panel());
            this->flowLayoutPanel1->SuspendLayout();
            this->header->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
            this->SuspendLayout();
            // 
            // flowLayoutPanel1
            // 
            this->flowLayoutPanel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
                static_cast<System::Int32>(static_cast<System::Byte>(37)));
            this->flowLayoutPanel1->Controls->Add(this->btnDashboard);
            this->flowLayoutPanel1->Controls->Add(this->btnTeachers);
            this->flowLayoutPanel1->Controls->Add(this->btnStudents);
            this->flowLayoutPanel1->Controls->Add(this->btnGroups);
            this->flowLayoutPanel1->Controls->Add(this->btnFinance);
            this->flowLayoutPanel1->Controls->Add(this->btnCoinsCalc);
            this->flowLayoutPanel1->Controls->Add(this->btnMyGroup);
            this->flowLayoutPanel1->Controls->Add(this->btnTeacherStat);
            this->flowLayoutPanel1->Controls->Add(this->btnMyCourse);
            this->flowLayoutPanel1->Controls->Add(this->btnAttend);
            this->flowLayoutPanel1->Controls->Add(this->btnPayHistory);
            this->flowLayoutPanel1->Controls->Add(this->btnProfile);
            this->flowLayoutPanel1->Controls->Add(this->btnExit);
            this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Left;
            this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
            this->flowLayoutPanel1->Location = System::Drawing::Point(0, 100);
            this->flowLayoutPanel1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
            this->flowLayoutPanel1->Size = System::Drawing::Size(195, 632);
            this->flowLayoutPanel1->TabIndex = 0;
            // 
            // btnDashboard
            // 
            this->btnDashboard->BackColor = System::Drawing::Color::Transparent;
            this->btnDashboard->FlatAppearance->BorderSize = 0;
            this->btnDashboard->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnDashboard->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnDashboard->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnDashboard->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnDashboard->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnDashboard->Location = System::Drawing::Point(3, 2);
            this->btnDashboard->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnDashboard->Name = L"btnDashboard";
            this->btnDashboard->Size = System::Drawing::Size(187, 39);
            this->btnDashboard->TabIndex = 19;
            this->btnDashboard->Text = L"Dashboard";
            this->btnDashboard->UseVisualStyleBackColor = false;
            this->btnDashboard->Click += gcnew System::EventHandler(this, &Dashboard::btnDashboard_Click);
            // 
            // btnTeachers
            // 
            this->btnTeachers->BackColor = System::Drawing::Color::Transparent;
            this->btnTeachers->FlatAppearance->BorderSize = 0;
            this->btnTeachers->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnTeachers->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnTeachers->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnTeachers->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnTeachers->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnTeachers->Location = System::Drawing::Point(3, 45);
            this->btnTeachers->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnTeachers->Name = L"btnTeachers";
            this->btnTeachers->Size = System::Drawing::Size(187, 39);
            this->btnTeachers->TabIndex = 19;
            this->btnTeachers->Text = L"O\'qituvchilar";
            this->btnTeachers->UseVisualStyleBackColor = false;
            this->btnTeachers->Visible = false;
            this->btnTeachers->Click += gcnew System::EventHandler(this, &Dashboard::btnTeachers_Click);
            // 
            // btnStudents
            // 
            this->btnStudents->BackColor = System::Drawing::Color::Transparent;
            this->btnStudents->FlatAppearance->BorderSize = 0;
            this->btnStudents->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnStudents->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnStudents->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnStudents->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnStudents->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnStudents->Location = System::Drawing::Point(3, 88);
            this->btnStudents->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnStudents->Name = L"btnStudents";
            this->btnStudents->Size = System::Drawing::Size(187, 39);
            this->btnStudents->TabIndex = 19;
            this->btnStudents->Text = L"O\'quvchilar";
            this->btnStudents->UseVisualStyleBackColor = false;
            this->btnStudents->Visible = false;
            this->btnStudents->Click += gcnew System::EventHandler(this, &Dashboard::btnStudents_Click);
            // 
            // btnGroups
            // 
            this->btnGroups->BackColor = System::Drawing::Color::Transparent;
            this->btnGroups->FlatAppearance->BorderSize = 0;
            this->btnGroups->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnGroups->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnGroups->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnGroups->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnGroups->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnGroups->Location = System::Drawing::Point(3, 131);
            this->btnGroups->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnGroups->Name = L"btnGroups";
            this->btnGroups->Size = System::Drawing::Size(187, 39);
            this->btnGroups->TabIndex = 19;
            this->btnGroups->Text = L"Guruhlar";
            this->btnGroups->UseVisualStyleBackColor = false;
            this->btnGroups->Visible = false;
            this->btnGroups->Click += gcnew System::EventHandler(this, &Dashboard::btnGroups_Click);
            // 
            // btnFinance
            // 
            this->btnFinance->BackColor = System::Drawing::Color::Transparent;
            this->btnFinance->FlatAppearance->BorderSize = 0;
            this->btnFinance->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnFinance->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnFinance->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnFinance->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnFinance->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnFinance->Location = System::Drawing::Point(3, 174);
            this->btnFinance->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnFinance->Name = L"btnFinance";
            this->btnFinance->Size = System::Drawing::Size(187, 39);
            this->btnFinance->TabIndex = 19;
            this->btnFinance->Text = L"Moliya";
            this->btnFinance->UseVisualStyleBackColor = false;
            this->btnFinance->Visible = false;
            this->btnFinance->Click += gcnew System::EventHandler(this, &Dashboard::btnFinance_Click);
            // 
            // btnCoinsCalc
            // 
            this->btnCoinsCalc->BackColor = System::Drawing::Color::Transparent;
            this->btnCoinsCalc->FlatAppearance->BorderSize = 0;
            this->btnCoinsCalc->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnCoinsCalc->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnCoinsCalc->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnCoinsCalc->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnCoinsCalc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnCoinsCalc->Location = System::Drawing::Point(3, 217);
            this->btnCoinsCalc->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnCoinsCalc->Name = L"btnCoinsCalc";
            this->btnCoinsCalc->Size = System::Drawing::Size(187, 39);
            this->btnCoinsCalc->TabIndex = 19;
            this->btnCoinsCalc->Text = L"Tanga hisoboti";
            this->btnCoinsCalc->UseVisualStyleBackColor = false;
            this->btnCoinsCalc->Visible = false;
            this->btnCoinsCalc->Click += gcnew System::EventHandler(this, &Dashboard::btnCoinsCalc_Click);
            // 
            // btnMyGroup
            // 
            this->btnMyGroup->BackColor = System::Drawing::Color::Transparent;
            this->btnMyGroup->FlatAppearance->BorderSize = 0;
            this->btnMyGroup->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnMyGroup->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnMyGroup->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnMyGroup->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnMyGroup->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnMyGroup->Location = System::Drawing::Point(3, 260);
            this->btnMyGroup->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnMyGroup->Name = L"btnMyGroup";
            this->btnMyGroup->Size = System::Drawing::Size(187, 39);
            this->btnMyGroup->TabIndex = 19;
            this->btnMyGroup->Text = L"Guruhlarim";
            this->btnMyGroup->UseVisualStyleBackColor = false;
            this->btnMyGroup->Visible = false;
            this->btnMyGroup->Click += gcnew System::EventHandler(this, &Dashboard::btnMyGroup_Click);
            // 
            // btnTeacherStat
            // 
            this->btnTeacherStat->BackColor = System::Drawing::Color::Transparent;
            this->btnTeacherStat->FlatAppearance->BorderSize = 0;
            this->btnTeacherStat->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnTeacherStat->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnTeacherStat->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnTeacherStat->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnTeacherStat->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnTeacherStat->Location = System::Drawing::Point(3, 303);
            this->btnTeacherStat->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnTeacherStat->Name = L"btnTeacherStat";
            this->btnTeacherStat->Size = System::Drawing::Size(187, 39);
            this->btnTeacherStat->TabIndex = 19;
            this->btnTeacherStat->Text = L"Statistika";
            this->btnTeacherStat->UseVisualStyleBackColor = false;
            this->btnTeacherStat->Visible = false;
            this->btnTeacherStat->Click += gcnew System::EventHandler(this, &Dashboard::btnTeacherStat_Click);
            // 
            // btnMyCourse
            // 
            this->btnMyCourse->BackColor = System::Drawing::Color::Transparent;
            this->btnMyCourse->FlatAppearance->BorderSize = 0;
            this->btnMyCourse->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnMyCourse->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnMyCourse->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnMyCourse->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnMyCourse->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnMyCourse->Location = System::Drawing::Point(3, 346);
            this->btnMyCourse->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnMyCourse->Name = L"btnMyCourse";
            this->btnMyCourse->Size = System::Drawing::Size(187, 39);
            this->btnMyCourse->TabIndex = 19;
            this->btnMyCourse->Text = L"Kurslarim";
            this->btnMyCourse->UseVisualStyleBackColor = false;
            this->btnMyCourse->Visible = false;
            this->btnMyCourse->Click += gcnew System::EventHandler(this, &Dashboard::btnMyCourse_Click);
            // 
            // btnAttend
            // 
            this->btnAttend->BackColor = System::Drawing::Color::Transparent;
            this->btnAttend->FlatAppearance->BorderSize = 0;
            this->btnAttend->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnAttend->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnAttend->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAttend->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnAttend->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnAttend->Location = System::Drawing::Point(3, 389);
            this->btnAttend->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnAttend->Name = L"btnAttend";
            this->btnAttend->Size = System::Drawing::Size(187, 39);
            this->btnAttend->TabIndex = 19;
            this->btnAttend->Text = L"O\'zlashtirish";
            this->btnAttend->UseVisualStyleBackColor = false;
            this->btnAttend->Visible = false;
            this->btnAttend->Click += gcnew System::EventHandler(this, &Dashboard::btnAttend_Click);
            // 
            // btnPayHistory
            // 
            this->btnPayHistory->BackColor = System::Drawing::Color::Transparent;
            this->btnPayHistory->FlatAppearance->BorderSize = 0;
            this->btnPayHistory->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnPayHistory->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnPayHistory->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnPayHistory->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnPayHistory->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnPayHistory->Location = System::Drawing::Point(3, 432);
            this->btnPayHistory->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnPayHistory->Name = L"btnPayHistory";
            this->btnPayHistory->Size = System::Drawing::Size(187, 39);
            this->btnPayHistory->TabIndex = 19;
            this->btnPayHistory->Text = L"To\'lov tarixi";
            this->btnPayHistory->UseVisualStyleBackColor = false;
            this->btnPayHistory->Visible = false;
            this->btnPayHistory->Click += gcnew System::EventHandler(this, &Dashboard::btnPayHistory_Click);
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
            this->btnProfile->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnProfile->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnProfile->Location = System::Drawing::Point(3, 475);
            this->btnProfile->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnProfile->Name = L"btnProfile";
            this->btnProfile->Size = System::Drawing::Size(187, 39);
            this->btnProfile->TabIndex = 19;
            this->btnProfile->Text = L"Profil";
            this->btnProfile->UseVisualStyleBackColor = false;
            this->btnProfile->Click += gcnew System::EventHandler(this, &Dashboard::btnProfile_Click);
            // 
            // btnExit
            // 
            this->btnExit->BackColor = System::Drawing::Color::Transparent;
            this->btnExit->FlatAppearance->BorderSize = 0;
            this->btnExit->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(210)));
            this->btnExit->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
                static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
            this->btnExit->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnExit->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->btnExit->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->btnExit->Location = System::Drawing::Point(3, 518);
            this->btnExit->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->btnExit->Name = L"btnExit";
            this->btnExit->Size = System::Drawing::Size(187, 39);
            this->btnExit->TabIndex = 19;
            this->btnExit->Text = L"Chiqish";
            this->btnExit->UseVisualStyleBackColor = false;
            this->btnExit->Click += gcnew System::EventHandler(this, &Dashboard::btnExit_Click);
            // 
            // header
            // 
            this->header->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(24)), static_cast<System::Int32>(static_cast<System::Byte>(24)),
                static_cast<System::Int32>(static_cast<System::Byte>(37)));
            this->header->Controls->Add(this->lbl_time);
            this->header->Controls->Add(this->label3);
            this->header->Controls->Add(this->lblUser);
            this->header->Controls->Add(this->label2);
            this->header->Controls->Add(this->pictureBox2);
            this->header->Controls->Add(this->lblRole);
            this->header->Controls->Add(this->pictureBox1);
            this->header->Controls->Add(this->bolim_nomi);
            this->header->Controls->Add(this->label1);
            this->header->Dock = System::Windows::Forms::DockStyle::Top;
            this->header->Location = System::Drawing::Point(0, 0);
            this->header->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->header->Name = L"header";
            this->header->Size = System::Drawing::Size(1300, 100);
            this->header->TabIndex = 1;
            // 
            // lbl_time
            // 
            this->lbl_time->AutoSize = true;
            this->lbl_time->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->lbl_time->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->lbl_time->Location = System::Drawing::Point(720, 37);
            this->lbl_time->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->lbl_time->Name = L"lbl_time";
            this->lbl_time->Size = System::Drawing::Size(81, 35);
            this->lbl_time->TabIndex = 10;
            this->lbl_time->Text = L"12:34";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label3->Location = System::Drawing::Point(568, 37);
            this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(153, 35);
            this->label3->TabIndex = 9;
            this->label3->Text = L"Xozir vaqt:";
            // 
            // lblUser
            // 
            this->lblUser->AutoSize = true;
            this->lblUser->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->lblUser->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->lblUser->Location = System::Drawing::Point(953, 55);
            this->lblUser->Name = L"lblUser";
            this->lblUser->Size = System::Drawing::Size(58, 35);
            this->lblUser->TabIndex = 8;
            this->lblUser->Text = L"Ism";
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->BackColor = System::Drawing::Color::Transparent;
            this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label2->Location = System::Drawing::Point(952, 12);
            this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(127, 43);
            this->label2->TabIndex = 5;
            this->label2->Text = L"Status:";
            // 
            // pictureBox2
            // 
            this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
            this->pictureBox2->Location = System::Drawing::Point(1091, 17);
            this->pictureBox2->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
            this->pictureBox2->Name = L"pictureBox2";
            this->pictureBox2->Size = System::Drawing::Size(43, 37);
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
            this->lblRole->Location = System::Drawing::Point(1139, 21);
            this->lblRole->Name = L"lblRole";
            this->lblRole->Size = System::Drawing::Size(84, 29);
            this->lblRole->TabIndex = 0;
            this->lblRole->Text = L"Admin";
            // 
            // pictureBox1
            // 
            this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
            this->pictureBox1->Location = System::Drawing::Point(13, 12);
            this->pictureBox1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
            this->pictureBox1->Name = L"pictureBox1";
            this->pictureBox1->Size = System::Drawing::Size(89, 82);
            this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->pictureBox1->TabIndex = 3;
            this->pictureBox1->TabStop = false;
            // 
            // bolim_nomi
            // 
            this->bolim_nomi->AutoSize = true;
            this->bolim_nomi->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20, System::Drawing::FontStyle::Bold));
            this->bolim_nomi->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->bolim_nomi->Location = System::Drawing::Point(264, 28);
            this->bolim_nomi->Name = L"bolim_nomi";
            this->bolim_nomi->Size = System::Drawing::Size(186, 43);
            this->bolim_nomi->TabIndex = 1;
            this->bolim_nomi->Text = L"Dashboard";
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->label1->Location = System::Drawing::Point(111, 10);
            this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(102, 86);
            this->label1->TabIndex = 2;
            this->label1->Text = L"CRM\r\nTIZIM";
            this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
            // 
            // mainPanel
            // 
            this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(30)), static_cast<System::Int32>(static_cast<System::Byte>(30)),
                static_cast<System::Int32>(static_cast<System::Byte>(46)));
            this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
            this->mainPanel->Location = System::Drawing::Point(195, 100);
            this->mainPanel->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->mainPanel->Name = L"mainPanel";
            this->mainPanel->Size = System::Drawing::Size(1105, 632);
            this->mainPanel->TabIndex = 2;
            // 
            // Dashboard
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1300, 732);
            this->ControlBox = false;
            this->Controls->Add(this->mainPanel);
            this->Controls->Add(this->flowLayoutPanel1);
            this->Controls->Add(this->header);
            this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
            this->MaximumSize = System::Drawing::Size(1318, 779);
            this->MinimumSize = System::Drawing::Size(1318, 779);
            this->Name = L"Dashboard";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"Dashboard";
            this->Load += gcnew System::EventHandler(this, &Dashboard::Dashboard_Load);
            this->flowLayoutPanel1->ResumeLayout(false);
            this->header->ResumeLayout(false);
            this->header->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
            this->ResumeLayout(false);

        }
#pragma endregion
    private: System::Void Dashboard_Load(System::Object^ sender, System::EventArgs^ e) {
        if (currentRole == "Menejer") {
            ucAdminDashboard^ adminDash = gcnew ucAdminDashboard();
            AddUserControl(adminDash);
        }
        else if (currentRole == "O'qituvchi") {
            ucTeacherDashboard^ teacherDash = gcnew ucTeacherDashboard();
            teacherDash->teacherName = currentUser;
            AddUserControl(teacherDash);
        }
        else if (currentRole == "Student") {
            ucStudentDashboard^ studentDash = gcnew ucStudentDashboard();
            studentDash->studentName = currentUser;
            AddUserControl(studentDash);
        }
        lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
    }

private: System::Void btnExit_Click(System::Object^ sender, System::EventArgs^ e) {
    if (MessageBox::Show("Haqiqatdan ham chiqmoqchimisiz?", "Ogohlantirish.", MessageBoxButtons::OKCancel, MessageBoxIcon::Warning) == System::Windows::Forms::DialogResult::OK) {
        Application::Exit();
    }
    else {
        MessageBox::Show("Amal bekor qilindi.", "Info", MessageBoxButtons::OK, MessageBoxIcon::Asterisk);
    }
}
private: System::Void btnDashboard_Click(System::Object^ sender, System::EventArgs^ e) {
    if (currentRole == "Menejer") {
        ucAdminDashboard^ adminDash = gcnew ucAdminDashboard();
        AddUserControl(adminDash);
    }
    else if (currentRole == "O'qituvchi") {
        ucTeacherDashboard^ teacherDash = gcnew ucTeacherDashboard();
		teacherDash->teacherName = currentUser;
        AddUserControl(teacherDash);
    }
    else if (currentRole == "Student") {
        ucStudentDashboard^ studentDash = gcnew ucStudentDashboard();
		studentDash->studentName = currentUser;
        AddUserControl(studentDash);
    }
    bolim_nomi->Text = btnDashboard->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnTeachers_Click(System::Object^ sender, System::EventArgs^ e) {
    ucAdmin_Teachers^ ucAdTeachers = gcnew ucAdmin_Teachers();
    AddUserControl(ucAdTeachers);
    bolim_nomi->Text = btnTeachers->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnStudents_Click(System::Object^ sender, System::EventArgs^ e) {
    ucAdmin_Students^ ucAdStudents = gcnew ucAdmin_Students();
    AddUserControl(ucAdStudents);
    bolim_nomi->Text = btnStudents->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnGroups_Click(System::Object^ sender, System::EventArgs^ e) {
    ucAdmin_Groups^ ucAdGroups = gcnew ucAdmin_Groups();
    AddUserControl(ucAdGroups);
    bolim_nomi->Text = btnGroups->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnFinance_Click(System::Object^ sender, System::EventArgs^ e) {
    ucAdmin_Finance^ ucAdFinance = gcnew ucAdmin_Finance();
    AddUserControl(ucAdFinance);
    bolim_nomi->Text = btnFinance->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnCoinsCalc_Click(System::Object^ sender, System::EventArgs^ e) {
    ucAdmin_Marketing^ ucAdM = gcnew ucAdmin_Marketing();
    AddUserControl(ucAdM);
    bolim_nomi->Text = btnCoinsCalc->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnMyGroup_Click(System::Object^ sender, System::EventArgs^ e) {
    ucTeacher_Classes^ ucTchClasses = gcnew ucTeacher_Classes();
    ucTchClasses->teacherName = currentUser;
    AddUserControl(ucTchClasses);
    bolim_nomi->Text = btnMyGroup->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnTeacherStat_Click(System::Object^ sender, System::EventArgs^ e) {
    ucTeacher_Salary^ ucTchStat = gcnew ucTeacher_Salary();
    ucTchStat->teacherName = currentUser;
    AddUserControl(ucTchStat);
    bolim_nomi->Text = btnTeacherStat->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnMyCourse_Click(System::Object^ sender, System::EventArgs^ e) {
    ucStudent_Courses^ ucStdCourses = gcnew ucStudent_Courses();
    ucStdCourses->studentName = currentUser;
    AddUserControl(ucStdCourses);
    bolim_nomi->Text = btnMyCourse->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnAttend_Click(System::Object^ sender, System::EventArgs^ e) {
    ucStudent_Progress^ ucStdProg = gcnew ucStudent_Progress();
    ucStdProg->studentName = currentUser;
    AddUserControl(ucStdProg);
    bolim_nomi->Text = btnAttend->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnPayHistory_Click(System::Object^ sender, System::EventArgs^ e) {
    ucStudent_Finance^ ucStdPay = gcnew ucStudent_Finance(id);
    ucStdPay->studentName = currentUser;
    AddUserControl(ucStdPay);
    bolim_nomi->Text = btnPayHistory->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}
private: System::Void btnProfile_Click(System::Object^ sender, System::EventArgs^ e) {
    ucProfile^ ucProf = gcnew ucProfile(id, currentRole);
    AddUserControl(ucProf);
    bolim_nomi->Text = btnProfile->Text;
    lbl_time->Text = System::DateTime::Now.ToString("HH:mm");
}

};
}