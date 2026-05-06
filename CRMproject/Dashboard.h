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
	private: System::Windows::Forms::ListView^ listView1;
	public:
	private: System::Windows::Forms::ListView^ listView2;
	private: System::Windows::Forms::ListView^ listView3;
	private: System::Windows::Forms::ListView^ listView4;
	private: System::Windows::Forms::ListView^ listView5;
	private: System::Windows::Forms::ListView^ listView6;
	private: System::Windows::Forms::ListView^ listView7;
	private: System::Windows::Forms::ListView^ listView8;
	private: System::Windows::Forms::ListView^ listView9;
	private: System::Windows::Forms::ListView^ listView10;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::Button^ button11;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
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
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->listView1 = (gcnew System::Windows::Forms::ListView());
			this->listView2 = (gcnew System::Windows::Forms::ListView());
			this->listView3 = (gcnew System::Windows::Forms::ListView());
			this->listView4 = (gcnew System::Windows::Forms::ListView());
			this->listView5 = (gcnew System::Windows::Forms::ListView());
			this->listView6 = (gcnew System::Windows::Forms::ListView());
			this->listView7 = (gcnew System::Windows::Forms::ListView());
			this->listView8 = (gcnew System::Windows::Forms::ListView());
			this->listView9 = (gcnew System::Windows::Forms::ListView());
			this->listView10 = (gcnew System::Windows::Forms::ListView());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// listView1
			// 
			this->listView1->HideSelection = false;
			this->listView1->Location = System::Drawing::Point(1, 1);
			this->listView1->Name = L"listView1";
			this->listView1->Size = System::Drawing::Size(183, 721);
			this->listView1->TabIndex = 0;
			this->listView1->UseCompatibleStateImageBehavior = false;
			// 
			// listView2
			// 
			this->listView2->HideSelection = false;
			this->listView2->Location = System::Drawing::Point(190, 113);
			this->listView2->Name = L"listView2";
			this->listView2->Size = System::Drawing::Size(268, 75);
			this->listView2->TabIndex = 1;
			this->listView2->UseCompatibleStateImageBehavior = false;
			// 
			// listView3
			// 
			this->listView3->HideSelection = false;
			this->listView3->Location = System::Drawing::Point(1012, 113);
			this->listView3->Name = L"listView3";
			this->listView3->Size = System::Drawing::Size(268, 75);
			this->listView3->TabIndex = 2;
			this->listView3->UseCompatibleStateImageBehavior = false;
			// 
			// listView4
			// 
			this->listView4->HideSelection = false;
			this->listView4->Location = System::Drawing::Point(738, 113);
			this->listView4->Name = L"listView4";
			this->listView4->Size = System::Drawing::Size(268, 75);
			this->listView4->TabIndex = 3;
			this->listView4->UseCompatibleStateImageBehavior = false;
			// 
			// listView5
			// 
			this->listView5->HideSelection = false;
			this->listView5->Location = System::Drawing::Point(464, 113);
			this->listView5->Name = L"listView5";
			this->listView5->Size = System::Drawing::Size(268, 75);
			this->listView5->TabIndex = 4;
			this->listView5->UseCompatibleStateImageBehavior = false;
			// 
			// listView6
			// 
			this->listView6->HideSelection = false;
			this->listView6->Location = System::Drawing::Point(190, 194);
			this->listView6->Name = L"listView6";
			this->listView6->Size = System::Drawing::Size(597, 254);
			this->listView6->TabIndex = 5;
			this->listView6->UseCompatibleStateImageBehavior = false;
			// 
			// listView7
			// 
			this->listView7->HideSelection = false;
			this->listView7->Location = System::Drawing::Point(190, 464);
			this->listView7->Name = L"listView7";
			this->listView7->Size = System::Drawing::Size(597, 243);
			this->listView7->TabIndex = 6;
			this->listView7->UseCompatibleStateImageBehavior = false;
			// 
			// listView8
			// 
			this->listView8->HideSelection = false;
			this->listView8->Location = System::Drawing::Point(815, 194);
			this->listView8->Name = L"listView8";
			this->listView8->Size = System::Drawing::Size(465, 254);
			this->listView8->TabIndex = 7;
			this->listView8->UseCompatibleStateImageBehavior = false;
			// 
			// listView9
			// 
			this->listView9->HideSelection = false;
			this->listView9->Location = System::Drawing::Point(815, 464);
			this->listView9->Name = L"listView9";
			this->listView9->Size = System::Drawing::Size(465, 243);
			this->listView9->TabIndex = 8;
			this->listView9->UseCompatibleStateImageBehavior = false;
			// 
			// listView10
			// 
			this->listView10->HideSelection = false;
			this->listView10->Location = System::Drawing::Point(1, 1);
			this->listView10->Name = L"listView10";
			this->listView10->Size = System::Drawing::Size(1291, 28);
			this->listView10->TabIndex = 9;
			this->listView10->UseCompatibleStateImageBehavior = false;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(31, 71);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(125, 36);
			this->button1->TabIndex = 10;
			this->button1->Text = L"button1";
			this->button1->UseVisualStyleBackColor = true;
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(190, 464);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(597, 243);
			this->dataGridView1->TabIndex = 11;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(31, 113);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(125, 36);
			this->button2->TabIndex = 12;
			this->button2->Text = L"button2";
			this->button2->UseVisualStyleBackColor = true;
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(31, 152);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(125, 36);
			this->button3->TabIndex = 13;
			this->button3->Text = L"button3";
			this->button3->UseVisualStyleBackColor = true;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(31, 194);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(125, 36);
			this->button4->TabIndex = 14;
			this->button4->Text = L"button4";
			this->button4->UseVisualStyleBackColor = true;
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(31, 232);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(125, 36);
			this->button5->TabIndex = 15;
			this->button5->Text = L"button5";
			this->button5->UseVisualStyleBackColor = true;
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(31, 274);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(125, 36);
			this->button6->TabIndex = 16;
			this->button6->Text = L"button6";
			this->button6->UseVisualStyleBackColor = true;
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(31, 316);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(125, 36);
			this->button7->TabIndex = 17;
			this->button7->Text = L"button7";
			this->button7->UseVisualStyleBackColor = true;
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(31, 349);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(125, 36);
			this->button8->TabIndex = 18;
			this->button8->Text = L"button8";
			this->button8->UseVisualStyleBackColor = true;
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(31, 391);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(125, 36);
			this->button9->TabIndex = 19;
			this->button9->Text = L"button9";
			this->button9->UseVisualStyleBackColor = true;
			// 
			// button10
			// 
			this->button10->Location = System::Drawing::Point(31, 433);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(125, 36);
			this->button10->TabIndex = 20;
			this->button10->Text = L"button10";
			this->button10->UseVisualStyleBackColor = true;
			// 
			// button11
			// 
			this->button11->Location = System::Drawing::Point(31, 464);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(125, 36);
			this->button11->TabIndex = 21;
			this->button11->Text = L"button11";
			this->button11->UseVisualStyleBackColor = true;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(42, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(114, 20);
			this->label1->TabIndex = 22;
			this->label1->Text = L"Admin Panel";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(209, 58);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(44, 16);
			this->label2->TabIndex = 23;
			this->label2->Text = L"label2";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(209, 81);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(44, 16);
			this->label3->TabIndex = 24;
			this->label3->Text = L"label3";
			// 
			// Dashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1292, 719);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button11);
			this->Controls->Add(this->button10);
			this->Controls->Add(this->button9);
			this->Controls->Add(this->button8);
			this->Controls->Add(this->button7);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listView10);
			this->Controls->Add(this->listView9);
			this->Controls->Add(this->listView8);
			this->Controls->Add(this->listView7);
			this->Controls->Add(this->listView6);
			this->Controls->Add(this->listView5);
			this->Controls->Add(this->listView4);
			this->Controls->Add(this->listView3);
			this->Controls->Add(this->listView2);
			this->Controls->Add(this->listView1);
			this->Name = L"Dashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Dashboard";
			this->Load += gcnew System::EventHandler(this, &Dashboard::Dashboard_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void Dashboard_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
