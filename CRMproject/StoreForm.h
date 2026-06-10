#pragma once

namespace CRMproject {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Data::SqlClient;
    using namespace System::Drawing;

    public ref class StoreForm : public System::Windows::Forms::Form
    {
    public:
        StoreForm(void)
        {
            InitializeComponent();
        }
    public:
        Form^ form1;
    private: System::Windows::Forms::Label^ label5;
    public:
        int StudentID;
        StoreForm(Form^ form2, int id) {
            InitializeComponent();
            form1 = form2;
            StudentID = id;
        }
    protected:
        ~StoreForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::Panel^ pnlHeader;
        System::Windows::Forms::Label^ lblTitle;

        System::Windows::Forms::Label^ lblProductsTitle;

        // Panel 1: CRM Brendlangan Futbolka
        System::Windows::Forms::Panel^ pnlItem1;
        System::Windows::Forms::PictureBox^ pictureBox1;
    private: System::Windows::Forms::Label^ label_shirt;


        System::Windows::Forms::Button^ button6;

        // Panel 2: Maxsus Sifatli Bloknot
        System::Windows::Forms::Panel^ pnlItem2;
        System::Windows::Forms::PictureBox^ pictureBox2;
    private: System::Windows::Forms::Label^ label_note;


        System::Windows::Forms::Button^ button5;

        // Panel 3: Kurs Uchun 20% Chegirma
        System::Windows::Forms::Panel^ pnlItem3;
        System::Windows::Forms::PictureBox^ pictureBox3;


        System::Windows::Forms::Button^ button4;

        // Panel 4: Kurs Uchun 30% Chegirma
        System::Windows::Forms::Panel^ panel1;
        System::Windows::Forms::PictureBox^ pictureBox4;


        System::Windows::Forms::Button^ button1;

        // Panel 5: Ruchka
        System::Windows::Forms::Panel^ panel3;
        System::Windows::Forms::PictureBox^ pictureBox6;



        System::Windows::Forms::Button^ button3;

        // Panel 6: Qo'l Soat
        System::Windows::Forms::Panel^ panel2;
        System::Windows::Forms::PictureBox^ pictureBox5;
    private: System::Windows::Forms::Label^ label_watch;


        System::Windows::Forms::Button^ button2;

        System::Windows::Forms::Button^ btnClose;
    private: System::Windows::Forms::Label^ label7;

    private: System::Windows::Forms::Label^ label8;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label10;
    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Label^ label9;
    private: System::Windows::Forms::Label^ coinsBalance;
    private: System::Windows::Forms::ComboBox^ comboBox1;
    private: System::Windows::Forms::Label^ discount_50;

    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ discount_100;

    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::Label^ label3;
           System::ComponentModel::Container^ components;
#pragma region Windows Form Designer generated code
void InitializeComponent(void)
{
    System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(StoreForm::typeid));
    this->pnlHeader = (gcnew System::Windows::Forms::Panel());
    this->coinsBalance = (gcnew System::Windows::Forms::Label());
    this->lblTitle = (gcnew System::Windows::Forms::Label());
    this->lblProductsTitle = (gcnew System::Windows::Forms::Label());
    this->pnlItem1 = (gcnew System::Windows::Forms::Panel());
    this->label7 = (gcnew System::Windows::Forms::Label());
    this->button6 = (gcnew System::Windows::Forms::Button());
    this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
    this->label_shirt = (gcnew System::Windows::Forms::Label());
    this->pnlItem2 = (gcnew System::Windows::Forms::Panel());
    this->label2 = (gcnew System::Windows::Forms::Label());
    this->button5 = (gcnew System::Windows::Forms::Button());
    this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
    this->label_note = (gcnew System::Windows::Forms::Label());
    this->pnlItem3 = (gcnew System::Windows::Forms::Panel());
    this->discount_50 = (gcnew System::Windows::Forms::Label());
    this->label1 = (gcnew System::Windows::Forms::Label());
    this->label10 = (gcnew System::Windows::Forms::Label());
    this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
    this->button4 = (gcnew System::Windows::Forms::Button());
    this->btnClose = (gcnew System::Windows::Forms::Button());
    this->panel1 = (gcnew System::Windows::Forms::Panel());
    this->discount_100 = (gcnew System::Windows::Forms::Label());
    this->label4 = (gcnew System::Windows::Forms::Label());
    this->label8 = (gcnew System::Windows::Forms::Label());
    this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
    this->button1 = (gcnew System::Windows::Forms::Button());
    this->panel2 = (gcnew System::Windows::Forms::Panel());
    this->label6 = (gcnew System::Windows::Forms::Label());
    this->pictureBox5 = (gcnew System::Windows::Forms::PictureBox());
    this->button2 = (gcnew System::Windows::Forms::Button());
    this->label_watch = (gcnew System::Windows::Forms::Label());
    this->panel3 = (gcnew System::Windows::Forms::Panel());
    this->label3 = (gcnew System::Windows::Forms::Label());
    this->label9 = (gcnew System::Windows::Forms::Label());
    this->pictureBox6 = (gcnew System::Windows::Forms::PictureBox());
    this->button3 = (gcnew System::Windows::Forms::Button());
    this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
    this->label5 = (gcnew System::Windows::Forms::Label());
    this->pnlHeader->SuspendLayout();
    this->pnlItem1->SuspendLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
    this->pnlItem2->SuspendLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
    this->pnlItem3->SuspendLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
    this->panel1->SuspendLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
    this->panel2->SuspendLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->BeginInit();
    this->panel3->SuspendLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->BeginInit();
    this->SuspendLayout();
    // 
    // pnlHeader
    // 
    this->pnlHeader->BackColor = System::Drawing::Color::White;
    this->pnlHeader->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
    this->pnlHeader->Controls->Add(this->coinsBalance);
    this->pnlHeader->Controls->Add(this->lblTitle);
    this->pnlHeader->Dock = System::Windows::Forms::DockStyle::Top;
    this->pnlHeader->Location = System::Drawing::Point(0, 0);
    this->pnlHeader->Name = L"pnlHeader";
    this->pnlHeader->Size = System::Drawing::Size(1280, 80);
    this->pnlHeader->TabIndex = 7;
    // 
    // coinsBalance
    // 
    this->coinsBalance->AutoSize = true;
    this->coinsBalance->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->coinsBalance->ForeColor = System::Drawing::Color::DarkGoldenrod;
    this->coinsBalance->Location = System::Drawing::Point(976, 23);
    this->coinsBalance->Name = L"coinsBalance";
    this->coinsBalance->Size = System::Drawing::Size(118, 38);
    this->coinsBalance->TabIndex = 2;
    this->coinsBalance->Text = L"Balans: ";
    // 
    // lblTitle
    // 
    this->lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
    this->lblTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->lblTitle->Location = System::Drawing::Point(30, 20);
    this->lblTitle->Name = L"lblTitle";
    this->lblTitle->Size = System::Drawing::Size(400, 40);
    this->lblTitle->TabIndex = 1;
    this->lblTitle->Text = L"CRM TANGALAR DO\'KONI";
    // 
    // lblProductsTitle
    // 
    this->lblProductsTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
    this->lblProductsTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->lblProductsTitle->Location = System::Drawing::Point(35, 110);
    this->lblProductsTitle->Name = L"lblProductsTitle";
    this->lblProductsTitle->Size = System::Drawing::Size(300, 30);
    this->lblProductsTitle->TabIndex = 6;
    this->lblProductsTitle->Text = L"Mavjud Mahsulotlar:";
    // 
    // pnlItem1
    // 
    this->pnlItem1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
        static_cast<System::Int32>(static_cast<System::Byte>(230)));
    this->pnlItem1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
    this->pnlItem1->Controls->Add(this->label7);
    this->pnlItem1->Controls->Add(this->button6);
    this->pnlItem1->Controls->Add(this->pictureBox1);
    this->pnlItem1->Controls->Add(this->label_shirt);
    this->pnlItem1->Location = System::Drawing::Point(40, 160);
    this->pnlItem1->Name = L"pnlItem1";
    this->pnlItem1->Size = System::Drawing::Size(368, 240);
    this->pnlItem1->TabIndex = 5;
    // 
    // label7
    // 
    this->label7->AutoSize = true;
    this->label7->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->label7->Location = System::Drawing::Point(152, 13);
    this->label7->Name = L"label7";
    this->label7->Size = System::Drawing::Size(157, 62);
    this->label7->TabIndex = 16;
    this->label7->Text = L"Brendlangan \r\nFutbolka";
    // 
    // button6
    // 
    this->button6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
        static_cast<System::Int32>(static_cast<System::Byte>(253)));
    this->button6->FlatAppearance->BorderSize = 0;
    this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->button6->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Bold));
    this->button6->ForeColor = System::Drawing::Color::White;
    this->button6->Location = System::Drawing::Point(12, 185);
    this->button6->Name = L"button6";
    this->button6->Size = System::Drawing::Size(330, 40);
    this->button6->TabIndex = 13;
    this->button6->Text = L"Sotib Olish";
    this->button6->UseVisualStyleBackColor = false;
    this->button6->Click += gcnew System::EventHandler(this, &StoreForm::button6_Click);
    // 
    // pictureBox1
    // 
    this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
    this->pictureBox1->Location = System::Drawing::Point(13, 13);
    this->pictureBox1->Name = L"pictureBox1";
    this->pictureBox1->Size = System::Drawing::Size(130, 150);
    this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
    this->pictureBox1->TabIndex = 14;
    this->pictureBox1->TabStop = false;
    // 
    // label_shirt
    // 
    this->label_shirt->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label_shirt->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
        static_cast<System::Int32>(static_cast<System::Byte>(84)));
    this->label_shirt->Location = System::Drawing::Point(150, 98);
    this->label_shirt->Name = L"label_shirt";
    this->label_shirt->Size = System::Drawing::Size(185, 32);
    this->label_shirt->TabIndex = 15;
    this->label_shirt->Text = L"Narxi: 180 tanga";
    // 
    // pnlItem2
    // 
    this->pnlItem2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
        static_cast<System::Int32>(static_cast<System::Byte>(230)));
    this->pnlItem2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
    this->pnlItem2->Controls->Add(this->label2);
    this->pnlItem2->Controls->Add(this->button5);
    this->pnlItem2->Controls->Add(this->pictureBox2);
    this->pnlItem2->Controls->Add(this->label_note);
    this->pnlItem2->Location = System::Drawing::Point(460, 160);
    this->pnlItem2->Name = L"pnlItem2";
    this->pnlItem2->Size = System::Drawing::Size(360, 240);
    this->pnlItem2->TabIndex = 5;
    // 
    // label2
    // 
    this->label2->AutoSize = true;
    this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->label2->Location = System::Drawing::Point(159, 13);
    this->label2->Name = L"label2";
    this->label2->Size = System::Drawing::Size(165, 62);
    this->label2->TabIndex = 16;
    this->label2->Text = L"Maxsus Sifatli\r\nBloknot";
    // 
    // button5
    // 
    this->button5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
        static_cast<System::Int32>(static_cast<System::Byte>(253)));
    this->button5->FlatAppearance->BorderSize = 0;
    this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->button5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Bold));
    this->button5->ForeColor = System::Drawing::Color::White;
    this->button5->Location = System::Drawing::Point(15, 185);
    this->button5->Name = L"button5";
    this->button5->Size = System::Drawing::Size(330, 40);
    this->button5->TabIndex = 0;
    this->button5->Text = L"Sotib Olish";
    this->button5->UseVisualStyleBackColor = false;
    this->button5->Click += gcnew System::EventHandler(this, &StoreForm::button5_Click);
    // 
    // pictureBox2
    // 
    this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
    this->pictureBox2->Location = System::Drawing::Point(13, 13);
    this->pictureBox2->Name = L"pictureBox2";
    this->pictureBox2->Size = System::Drawing::Size(130, 150);
    this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
    this->pictureBox2->TabIndex = 1;
    this->pictureBox2->TabStop = false;
    // 
    // label_note
    // 
    this->label_note->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label_note->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
        static_cast<System::Int32>(static_cast<System::Byte>(84)));
    this->label_note->Location = System::Drawing::Point(145, 98);
    this->label_note->Name = L"label_note";
    this->label_note->Size = System::Drawing::Size(182, 32);
    this->label_note->TabIndex = 2;
    this->label_note->Text = L"Narxi: 100 tanga";
    // 
    // pnlItem3
    // 
    this->pnlItem3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
        static_cast<System::Int32>(static_cast<System::Byte>(230)));
    this->pnlItem3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
    this->pnlItem3->Controls->Add(this->discount_50);
    this->pnlItem3->Controls->Add(this->label1);
    this->pnlItem3->Controls->Add(this->label10);
    this->pnlItem3->Controls->Add(this->pictureBox3);
    this->pnlItem3->Controls->Add(this->button4);
    this->pnlItem3->Location = System::Drawing::Point(880, 160);
    this->pnlItem3->Name = L"pnlItem3";
    this->pnlItem3->Size = System::Drawing::Size(360, 240);
    this->pnlItem3->TabIndex = 4;
    // 
    // discount_50
    // 
    this->discount_50->AutoSize = true;
    this->discount_50->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->discount_50->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
        static_cast<System::Int32>(static_cast<System::Byte>(84)));
    this->discount_50->Location = System::Drawing::Point(140, 98);
    this->discount_50->Name = L"discount_50";
    this->discount_50->Size = System::Drawing::Size(94, 36);
    this->discount_50->TabIndex = 17;
    this->discount_50->Text = L"Narxi:";
    // 
    // label1
    // 
    this->label1->AutoSize = true;
    this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
        static_cast<System::Int32>(static_cast<System::Byte>(125)));
    this->label1->Location = System::Drawing::Point(154, 146);
    this->label1->Name = L"label1";
    this->label1->Size = System::Drawing::Size(158, 23);
    this->label1->TabIndex = 17;
    this->label1->Text = L"*kurs narxiga qarab";
    // 
    // label10
    // 
    this->label10->AutoSize = true;
    this->label10->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label10->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->label10->Location = System::Drawing::Point(159, 13);
    this->label10->Name = L"label10";
    this->label10->Size = System::Drawing::Size(160, 62);
    this->label10->TabIndex = 16;
    this->label10->Text = L"Kursga 50%li \r\nchegirma";
    // 
    // pictureBox3
    // 
    this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
    this->pictureBox3->Location = System::Drawing::Point(13, 13);
    this->pictureBox3->Name = L"pictureBox3";
    this->pictureBox3->Size = System::Drawing::Size(121, 141);
    this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
    this->pictureBox3->TabIndex = 0;
    this->pictureBox3->TabStop = false;
    // 
    // button4
    // 
    this->button4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
        static_cast<System::Int32>(static_cast<System::Byte>(253)));
    this->button4->FlatAppearance->BorderSize = 0;
    this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->button4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Bold));
    this->button4->ForeColor = System::Drawing::Color::White;
    this->button4->Location = System::Drawing::Point(15, 185);
    this->button4->Name = L"button4";
    this->button4->Size = System::Drawing::Size(330, 40);
    this->button4->TabIndex = 1;
    this->button4->Text = L"Sotib Olish";
    this->button4->UseVisualStyleBackColor = false;
    this->button4->Click += gcnew System::EventHandler(this, &StoreForm::button4_Click);
    // 
    // btnClose
    // 
    this->btnClose->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(220)), static_cast<System::Int32>(static_cast<System::Byte>(53)),
        static_cast<System::Int32>(static_cast<System::Byte>(69)));
    this->btnClose->FlatAppearance->BorderSize = 0;
    this->btnClose->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->btnClose->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
    this->btnClose->ForeColor = System::Drawing::Color::White;
    this->btnClose->Location = System::Drawing::Point(1090, 95);
    this->btnClose->Name = L"btnClose";
    this->btnClose->Size = System::Drawing::Size(150, 45);
    this->btnClose->TabIndex = 3;
    this->btnClose->Text = L"Ortga Oynaga";
    this->btnClose->UseVisualStyleBackColor = false;
    this->btnClose->Click += gcnew System::EventHandler(this, &StoreForm::btnClose_Click);
    // 
    // panel1
    // 
    this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
        static_cast<System::Int32>(static_cast<System::Byte>(230)));
    this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
    this->panel1->Controls->Add(this->discount_100);
    this->panel1->Controls->Add(this->label4);
    this->panel1->Controls->Add(this->label8);
    this->panel1->Controls->Add(this->pictureBox4);
    this->panel1->Controls->Add(this->button1);
    this->panel1->Location = System::Drawing::Point(880, 460);
    this->panel1->Name = L"panel1";
    this->panel1->Size = System::Drawing::Size(360, 240);
    this->panel1->TabIndex = 2;
    // 
    // discount_100
    // 
    this->discount_100->AutoSize = true;
    this->discount_100->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->discount_100->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
        static_cast<System::Int32>(static_cast<System::Byte>(84)));
    this->discount_100->Location = System::Drawing::Point(140, 98);
    this->discount_100->Name = L"discount_100";
    this->discount_100->Size = System::Drawing::Size(94, 36);
    this->discount_100->TabIndex = 17;
    this->discount_100->Text = L"Narxi:";
    // 
    // label4
    // 
    this->label4->AutoSize = true;
    this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)), static_cast<System::Int32>(static_cast<System::Byte>(117)),
        static_cast<System::Int32>(static_cast<System::Byte>(125)));
    this->label4->Location = System::Drawing::Point(154, 146);
    this->label4->Name = L"label4";
    this->label4->Size = System::Drawing::Size(158, 23);
    this->label4->TabIndex = 17;
    this->label4->Text = L"*kurs narxiga qarab";
    // 
    // label8
    // 
    this->label8->AutoSize = true;
    this->label8->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->label8->Location = System::Drawing::Point(151, 9);
    this->label8->Name = L"label8";
    this->label8->Size = System::Drawing::Size(160, 62);
    this->label8->TabIndex = 16;
    this->label8->Text = L"Kursga 50%li \r\nchegirma";
    // 
    // pictureBox4
    // 
    this->pictureBox4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox4.Image")));
    this->pictureBox4->Location = System::Drawing::Point(13, 13);
    this->pictureBox4->Name = L"pictureBox4";
    this->pictureBox4->Size = System::Drawing::Size(121, 141);
    this->pictureBox4->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
    this->pictureBox4->TabIndex = 0;
    this->pictureBox4->TabStop = false;
    // 
    // button1
    // 
    this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
        static_cast<System::Int32>(static_cast<System::Byte>(253)));
    this->button1->FlatAppearance->BorderSize = 0;
    this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->button1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
    this->button1->ForeColor = System::Drawing::Color::White;
    this->button1->Location = System::Drawing::Point(15, 185);
    this->button1->Name = L"button1";
    this->button1->Size = System::Drawing::Size(330, 40);
    this->button1->TabIndex = 1;
    this->button1->Text = L"Sotib Olish";
    this->button1->UseVisualStyleBackColor = false;
    this->button1->Click += gcnew System::EventHandler(this, &StoreForm::button1_Click);
    // 
    // panel2
    // 
    this->panel2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
        static_cast<System::Int32>(static_cast<System::Byte>(230)));
    this->panel2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
    this->panel2->Controls->Add(this->label6);
    this->panel2->Controls->Add(this->pictureBox5);
    this->panel2->Controls->Add(this->button2);
    this->panel2->Controls->Add(this->label_watch);
    this->panel2->Location = System::Drawing::Point(41, 460);
    this->panel2->Name = L"panel2";
    this->panel2->Size = System::Drawing::Size(360, 240);
    this->panel2->TabIndex = 0;
    // 
    // label6
    // 
    this->label6->AutoSize = true;
    this->label6->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->label6->Location = System::Drawing::Point(159, 9);
    this->label6->Name = L"label6";
    this->label6->Size = System::Drawing::Size(111, 31);
    this->label6->TabIndex = 16;
    this->label6->Text = L"Qo\'l Soat";
    // 
    // pictureBox5
    // 
    this->pictureBox5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox5.Image")));
    this->pictureBox5->Location = System::Drawing::Point(13, 9);
    this->pictureBox5->Name = L"pictureBox5";
    this->pictureBox5->Size = System::Drawing::Size(130, 121);
    this->pictureBox5->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
    this->pictureBox5->TabIndex = 0;
    this->pictureBox5->TabStop = false;
    // 
    // button2
    // 
    this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
        static_cast<System::Int32>(static_cast<System::Byte>(253)));
    this->button2->FlatAppearance->BorderSize = 0;
    this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->button2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
    this->button2->ForeColor = System::Drawing::Color::White;
    this->button2->Location = System::Drawing::Point(15, 185);
    this->button2->Name = L"button2";
    this->button2->Size = System::Drawing::Size(330, 40);
    this->button2->TabIndex = 1;
    this->button2->Text = L"Sotib Olish";
    this->button2->UseVisualStyleBackColor = false;
    this->button2->Click += gcnew System::EventHandler(this, &StoreForm::button2_Click);
    // 
    // label_watch
    // 
    this->label_watch->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label_watch->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
        static_cast<System::Int32>(static_cast<System::Byte>(84)));
    this->label_watch->Location = System::Drawing::Point(149, 98);
    this->label_watch->Name = L"label_watch";
    this->label_watch->Size = System::Drawing::Size(181, 32);
    this->label_watch->TabIndex = 2;
    this->label_watch->Text = L"Narxi: 480 tanga";
    // 
    // panel3
    // 
    this->panel3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
        static_cast<System::Int32>(static_cast<System::Byte>(230)));
    this->panel3->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
    this->panel3->Controls->Add(this->label3);
    this->panel3->Controls->Add(this->label9);
    this->panel3->Controls->Add(this->pictureBox6);
    this->panel3->Controls->Add(this->button3);
    this->panel3->Location = System::Drawing::Point(460, 460);
    this->panel3->Name = L"panel3";
    this->panel3->Size = System::Drawing::Size(360, 240);
    this->panel3->TabIndex = 1;
    // 
    // label3
    // 
    this->label3->AutoSize = true;
    this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
        static_cast<System::Int32>(static_cast<System::Byte>(84)));
    this->label3->Location = System::Drawing::Point(145, 98);
    this->label3->Name = L"label3";
    this->label3->Size = System::Drawing::Size(214, 36);
    this->label3->TabIndex = 17;
    this->label3->Text = L"Narxi: 50 tanga";
    // 
    // label9
    // 
    this->label9->AutoSize = true;
    this->label9->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->label9->Location = System::Drawing::Point(159, 13);
    this->label9->Name = L"label9";
    this->label9->Size = System::Drawing::Size(93, 31);
    this->label9->TabIndex = 16;
    this->label9->Text = L"Ruchka";
    // 
    // pictureBox6
    // 
    this->pictureBox6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox6.Image")));
    this->pictureBox6->Location = System::Drawing::Point(13, 9);
    this->pictureBox6->Name = L"pictureBox6";
    this->pictureBox6->Size = System::Drawing::Size(130, 121);
    this->pictureBox6->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
    this->pictureBox6->TabIndex = 0;
    this->pictureBox6->TabStop = false;
    // 
    // button3
    // 
    this->button3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(13)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
        static_cast<System::Int32>(static_cast<System::Byte>(253)));
    this->button3->FlatAppearance->BorderSize = 0;
    this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->button3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
    this->button3->ForeColor = System::Drawing::Color::White;
    this->button3->Location = System::Drawing::Point(15, 185);
    this->button3->Name = L"button3";
    this->button3->Size = System::Drawing::Size(330, 40);
    this->button3->TabIndex = 1;
    this->button3->Text = L"Sotib Olish";
    this->button3->UseVisualStyleBackColor = false;
    this->button3->Click += gcnew System::EventHandler(this, &StoreForm::button3_Click);
    // 
    // comboBox1
    // 
    this->comboBox1->BackColor = System::Drawing::Color::White;
    this->comboBox1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
    this->comboBox1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->comboBox1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->comboBox1->FormattingEnabled = true;
    this->comboBox1->Location = System::Drawing::Point(848, 100);
    this->comboBox1->Name = L"comboBox1";
    this->comboBox1->Size = System::Drawing::Size(166, 36);
    this->comboBox1->TabIndex = 8;
    this->comboBox1->Text = L"...";
    this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &StoreForm::comboBox1_SelectedIndexChanged);
    // 
    // label5
    // 
    this->label5->AutoSize = true;
    this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
        static_cast<System::Int32>(static_cast<System::Byte>(53)));
    this->label5->Location = System::Drawing::Point(676, 102);
    this->label5->Name = L"label5";
    this->label5->Size = System::Drawing::Size(166, 31);
    this->label5->TabIndex = 16;
    this->label5->Text = L"Fanni tanlang:";
    // 
    // StoreForm
    // 
    this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)), static_cast<System::Int32>(static_cast<System::Byte>(246)),
        static_cast<System::Int32>(static_cast<System::Byte>(249)));
    this->ClientSize = System::Drawing::Size(1280, 750);
    this->Controls->Add(this->label5);
    this->Controls->Add(this->comboBox1);
    this->Controls->Add(this->panel2);
    this->Controls->Add(this->panel3);
    this->Controls->Add(this->panel1);
    this->Controls->Add(this->btnClose);
    this->Controls->Add(this->pnlItem3);
    this->Controls->Add(this->pnlItem2);
    this->Controls->Add(this->pnlItem1);
    this->Controls->Add(this->lblProductsTitle);
    this->Controls->Add(this->pnlHeader);
    this->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
        static_cast<System::Byte>(204)));
    this->MaximumSize = System::Drawing::Size(1298, 797);
    this->MinimumSize = System::Drawing::Size(1298, 797);
    this->Name = L"StoreForm";
    this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
    this->Text = L"CRM Tangalar Do\'koni";
    this->Load += gcnew System::EventHandler(this, &StoreForm::StoreForm_Load);
    this->pnlHeader->ResumeLayout(false);
    this->pnlHeader->PerformLayout();
    this->pnlItem1->ResumeLayout(false);
    this->pnlItem1->PerformLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
    this->pnlItem2->ResumeLayout(false);
    this->pnlItem2->PerformLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
    this->pnlItem3->ResumeLayout(false);
    this->pnlItem3->PerformLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
    this->panel1->ResumeLayout(false);
    this->panel1->PerformLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
    this->panel2->ResumeLayout(false);
    this->panel2->PerformLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox5))->EndInit();
    this->panel3->ResumeLayout(false);
    this->panel3->PerformLayout();
    (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox6))->EndInit();
    this->ResumeLayout(false);
    this->PerformLayout();

}
#pragma endregion
int getCoin() {
    String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
    SqlConnection^ conn = gcnew SqlConnection(connectionString);
    conn->Open();
    String^ getQuery = "SELECT Coins FROM Students WHERE Id = @id";
    SqlCommand^ getCmd = gcnew SqlCommand(getQuery, conn);
    getCmd->Parameters->AddWithValue("@id", StudentID);
    Object^ SubResult = getCmd->ExecuteScalar();
    int coins = (SubResult != nullptr) ? Convert::ToInt32(SubResult) : 0;
    conn->Close();
    return coins;
}
    // Umumiy xarid qilish funksiyasi (Kod takrorlanmasligi uchun)
void XaridQilish(String^ mahsulotNomi, int narxi) {
    String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
    SqlConnection^ conn = gcnew SqlConnection(connectionString);
    try {
        conn->Open();
        int MyCoin = getCoin();
        if (MyCoin >= narxi)
        {
            if (MessageBox::Show("Rostan ham " + mahsulotNomi + "ni sotib olmoqchimisiz?", "Info", MessageBoxButtons::YesNo, MessageBoxIcon::Information) == System::Windows::Forms::DialogResult::Yes) {
                // purchasing
                String^ query = "UPDATE Students SET Coins = " + (MyCoin - narxi).ToString() + "WHERE Id = @id";
                SqlCommand^ cmd = gcnew SqlCommand(query, conn);
                cmd->Parameters->AddWithValue("@id", StudentID);
                cmd->ExecuteNonQuery();
                MessageBox::Show(mahsulotNomi + L" muvaffaqiyatli sotib olindi!", L"Muvaffaqiyat", MessageBoxButtons::OK, MessageBoxIcon::Information);
                MyCoin -= narxi;
                
                // adding to the store
                String^ storeQuery = "INSERT INTO Store(StudentId, ItemName, CoinPrice) VALUES(@stdId, @itemName, @coinPrice)";
                SqlCommand^ command = gcnew SqlCommand(storeQuery, conn);
                command->Parameters->AddWithValue("@stdId", StudentID);
                command->Parameters->AddWithValue("@itemName", mahsulotNomi);
                command->Parameters->AddWithValue("@coinPrice", narxi);
                command->ExecuteNonQuery();
            }
            else {
                MessageBox::Show("Amal bekor qilindi");
            }
        }
        else
        {
            MessageBox::Show(L"Mablag'ingiz yetarli emas! Sizga yana " + (narxi - MyCoin) + L" tanga kerak.", L"Xatolik", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
    }
    catch (Exception^ ex) {
        MessageBox::Show("Tizimda xatolik: " + ex->Message);
    }
    finally {
        conn->Close();
    }
}
    private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
        this->Close();
    }
    private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
        XaridQilish(L"Brendlangan Futbolka", 180);
        StoreForm_Load(sender, e);
    }
    private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
        XaridQilish(L"Maxsus Sifatli Bloknot", 100);
        StoreForm_Load(sender, e);
    }
    private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
        if (comboBox1->SelectedIndex == -1) {
            MessageBox::Show("Avval fanni tanlang!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            return;
        }
        String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        conn->Open();
        String^ query = "SELECT Price FROM Subjects Where Id = @id";
        SqlCommand^ cmd = gcnew SqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@id", comboBox1->SelectedValue);
        Object^ result = cmd->ExecuteScalar();
        conn->Close();
        int price = ((result != nullptr) ? Convert::ToInt32(result) : 0)/1000*0.5;
        XaridQilish(L"Kurs Uchun 50% Chegirma", price);
        StoreForm_Load(sender, e);
    }
    private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
        if (comboBox1->SelectedIndex == -1) {
            MessageBox::Show("Avval fanni tanlang!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            return;
        }
        String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        conn->Open();
        String^ query = "SELECT Price FROM Subjects Where Id = @id";
        SqlCommand^ cmd = gcnew SqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@id", comboBox1->SelectedValue);
        Object^ result = cmd->ExecuteScalar();
        conn->Close();
        int price = ((result != nullptr) ? Convert::ToInt32(result) : 0)/1000*0.9;
        XaridQilish(L"Kurs Uchun 100% Chegirma", price);
        StoreForm_Load(sender, e);
    }
    private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
        XaridQilish(L"Ruchka", 50);
        StoreForm_Load(sender, e);
    }
    private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
        XaridQilish(L"Qo'l Soat", 480);
        StoreForm_Load(sender, e);
    }


    private: System::Void StoreForm_Load(System::Object^ sender, System::EventArgs^ e) {
        String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
        SqlConnection^ conn = gcnew SqlConnection(connectionString);
        try {
            conn->Open();
            // getting amount of coins
            int coins = getCoin();
            coinsBalance->Text = "Balans: " + coins.ToString("N0");

            // getting subjects which user studies
            String^ Subquery = "SELECT sub.Id AS ID, sub.SubjectName AS subName FROM Subjects sub " +
                "INNER JOIN Groups g ON sub.Id = g.SubjectId " +
                "INNER JOIN GroupStudents gs ON g.Id = gs.GroupID " +
                "WHERE gs.StudentId = @stdId";
            SqlCommand^ Subcmd = gcnew SqlCommand(Subquery, conn);
            Subcmd->Parameters->AddWithValue("@stdId", StudentID);
            SqlDataAdapter^ adapter = gcnew SqlDataAdapter(Subcmd);
            DataTable^ dt = gcnew DataTable();
            adapter->Fill(dt);
            comboBox1->DisplayMember = "subName";
            comboBox1->ValueMember = "ID";
            comboBox1->DataSource = dt;
        }
        catch (Exception^ ex) {
            MessageBox::Show("Tizimda xatolik: " + ex->Message);
        }
        finally {
            conn->Close();
        }
    }
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
    String^ connectionString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
    SqlConnection^ conn = gcnew SqlConnection(connectionString);
    try {
        conn->Open();
        String^ query = "SELECT Price FROM Subjects Where Id = @id";
        SqlCommand^ cmd = gcnew SqlCommand(query, conn);
        cmd->Parameters->AddWithValue("@id", comboBox1->SelectedValue);
        Object^ result = cmd->ExecuteScalar();
        int price = (result != nullptr) ? Convert::ToInt32(result) : 0;
        discount_50->Text = "Narxi: " + (price / 1000) / 2;
        discount_100->Text = "Narxi: " + (price / 1000) * 0.9;
    }
    catch (Exception^ ex) {
        MessageBox::Show("Tizimda xatolik: " + ex->Message);
    }
    finally {
        conn->Close();
    }
}
};
}
