#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Collections::Generic;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Data::SqlClient;
using namespace System::Drawing;


namespace CRMproject {

	/// <summary>
	/// Summary for ucAdmin_Finance
	/// </summary>
	public ref class ucAdmin_Finance : public System::Windows::Forms::UserControl
	{
	public:
		ucAdmin_Finance(void)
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
		~ucAdmin_Finance()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ payment_list;
	protected:

	protected:




	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colStudent;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colGroup;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPaymentSum;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPaymentDate;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colForMonth;

	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Label^ lbl_expense;



	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Label^ lbl_income;

	private: System::Windows::Forms::Label^ label1;




	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;


	private: System::Windows::Forms::Label^ lblDaromadFoiz;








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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle7 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle8 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle9 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea3 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series3 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			this->payment_list = (gcnew System::Windows::Forms::DataGridView());
			this->colID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colStudent = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colGroup = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colPaymentSum = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colPaymentDate = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colForMonth = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->lbl_expense = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->lblDaromadFoiz = (gcnew System::Windows::Forms::Label());
			this->lbl_income = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->payment_list))->BeginInit();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			this->panel3->SuspendLayout();
			this->panel2->SuspendLayout();
			this->SuspendLayout();
			// 
			// payment_list
			// 
			this->payment_list->AllowUserToAddRows = false;
			this->payment_list->AllowUserToDeleteRows = false;
			this->payment_list->AllowUserToResizeColumns = false;
			this->payment_list->AllowUserToResizeRows = false;
			dataGridViewCellStyle7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			dataGridViewCellStyle7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle7->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle7->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->payment_list->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle7;
			this->payment_list->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->payment_list->BackgroundColor = System::Drawing::Color::White;
			this->payment_list->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->payment_list->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::RaisedHorizontal;
			this->payment_list->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			dataGridViewCellStyle8->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			dataGridViewCellStyle8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(80)),
				static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle8->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			dataGridViewCellStyle8->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(73)),
				static_cast<System::Int32>(static_cast<System::Byte>(80)), static_cast<System::Int32>(static_cast<System::Byte>(87)));
			dataGridViewCellStyle8->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->payment_list->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle8;
			this->payment_list->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->payment_list->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->colID, this->colStudent,
					this->colGroup, this->colPaymentSum, this->colPaymentDate, this->colForMonth
			});
			dataGridViewCellStyle9->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleCenter;
			dataGridViewCellStyle9->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			dataGridViewCellStyle9->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle9->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(232)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			dataGridViewCellStyle9->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(53)));
			dataGridViewCellStyle9->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->payment_list->DefaultCellStyle = dataGridViewCellStyle9;
			this->payment_list->EnableHeadersVisualStyles = false;
			this->payment_list->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(222)), static_cast<System::Int32>(static_cast<System::Byte>(226)),
				static_cast<System::Int32>(static_cast<System::Byte>(230)));
			this->payment_list->Location = System::Drawing::Point(3, 362);
			this->payment_list->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->payment_list->Name = L"payment_list";
			this->payment_list->ReadOnly = true;
			this->payment_list->RowHeadersVisible = false;
			this->payment_list->RowHeadersWidth = 51;
			this->payment_list->RowTemplate->Height = 24;
			this->payment_list->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->payment_list->Size = System::Drawing::Size(1101, 270);
			this->payment_list->TabIndex = 19;
			this->payment_list->CellFormatting += gcnew System::Windows::Forms::DataGridViewCellFormattingEventHandler(this, &ucAdmin_Finance::payment_list_CellFormatting);
			// 
			// colID
			// 
			this->colID->FillWeight = 103.9133F;
			this->colID->HeaderText = L"T/R";
			this->colID->MinimumWidth = 6;
			this->colID->Name = L"colID";
			this->colID->ReadOnly = true;
			// 
			// colStudent
			// 
			this->colStudent->FillWeight = 98.61169F;
			this->colStudent->HeaderText = L"O\'quvchi F.I.Sh";
			this->colStudent->MinimumWidth = 6;
			this->colStudent->Name = L"colStudent";
			this->colStudent->ReadOnly = true;
			// 
			// colGroup
			// 
			this->colGroup->FillWeight = 97.47507F;
			this->colGroup->HeaderText = L"Guruh";
			this->colGroup->MinimumWidth = 6;
			this->colGroup->Name = L"colGroup";
			this->colGroup->ReadOnly = true;
			// 
			// colPaymentSum
			// 
			this->colPaymentSum->HeaderText = L"To\'lov summasi";
			this->colPaymentSum->MinimumWidth = 6;
			this->colPaymentSum->Name = L"colPaymentSum";
			this->colPaymentSum->ReadOnly = true;
			// 
			// colPaymentDate
			// 
			this->colPaymentDate->HeaderText = L"Sana";
			this->colPaymentDate->MinimumWidth = 6;
			this->colPaymentDate->Name = L"colPaymentDate";
			this->colPaymentDate->ReadOnly = true;
			// 
			// colForMonth
			// 
			this->colForMonth->HeaderText = L"To\'langan oy";
			this->colForMonth->MinimumWidth = 6;
			this->colForMonth->Name = L"colForMonth";
			this->colForMonth->ReadOnly = true;
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::Transparent;
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->chart1);
			this->panel1->Controls->Add(this->panel3);
			this->panel1->Controls->Add(this->panel2);
			this->panel1->Location = System::Drawing::Point(3, 4);
			this->panel1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1100, 352);
			this->panel1->TabIndex = 20;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label2->Location = System::Drawing::Point(4, 9);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(205, 35);
			this->label2->TabIndex = 42;
			this->label2->Text = L"Kurslar asosida";
			// 
			// chart1
			// 
			this->chart1->BorderlineDashStyle = System::Windows::Forms::DataVisualization::Charting::ChartDashStyle::Dash;
			this->chart1->BorderlineWidth = 0;
			chartArea3->AxisX->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->AxisX->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->AxisX->MinorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			chartArea3->AxisX2->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->AxisX2->TitleForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->AxisY->LabelStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->AxisY->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->AxisY->MinorGrid->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)),
				static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(61)));
			chartArea3->AxisY2->LineColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->AxisY2->TitleForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)),
				static_cast<System::Int32>(static_cast<System::Byte>(214)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->BackColor = System::Drawing::Color::White;
			chartArea3->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(205)), static_cast<System::Int32>(static_cast<System::Byte>(214)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			chartArea3->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea3);
			legend3->BackColor = System::Drawing::Color::White;
			legend3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			legend3->Name = L"Legend1";
			this->chart1->Legends->Add(legend3);
			this->chart1->Location = System::Drawing::Point(44, 9);
			this->chart1->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->chart1->Name = L"chart1";
			this->chart1->Palette = System::Windows::Forms::DataVisualization::Charting::ChartColorPalette::Pastel;
			series3->BorderWidth = 3;
			series3->ChartArea = L"ChartArea1";
			series3->ChartType = System::Windows::Forms::DataVisualization::Charting::SeriesChartType::Pie;
			series3->Color = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(210)));
			series3->Legend = L"Legend1";
			series3->Name = L"Series1";
			series3->YValuesPerPoint = 3;
			this->chart1->Series->Add(series3);
			this->chart1->Size = System::Drawing::Size(635, 337);
			this->chart1->TabIndex = 41;
			this->chart1->Text = L"chart1";
			// 
			// panel3
			// 
			this->panel3->Controls->Add(this->lbl_expense);
			this->panel3->Controls->Add(this->label3);
			this->panel3->Location = System::Drawing::Point(685, 193);
			this->panel3->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(364, 153);
			this->panel3->TabIndex = 1;
			// 
			// lbl_expense
			// 
			this->lbl_expense->AutoSize = true;
			this->lbl_expense->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_expense->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(220)), static_cast<System::Int32>(static_cast<System::Byte>(53)),
				static_cast<System::Int32>(static_cast<System::Byte>(69)));
			this->lbl_expense->Location = System::Drawing::Point(17, 50);
			this->lbl_expense->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbl_expense->Name = L"lbl_expense";
			this->lbl_expense->Size = System::Drawing::Size(130, 29);
			this->lbl_expense->TabIndex = 1;
			this->lbl_expense->Text = L"100000000";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label3->Location = System::Drawing::Point(16, 16);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(115, 35);
			this->label3->TabIndex = 0;
			this->label3->Text = L"Xarajat:";
			// 
			// panel2
			// 
			this->panel2->Controls->Add(this->lblDaromadFoiz);
			this->panel2->Controls->Add(this->lbl_income);
			this->panel2->Controls->Add(this->label1);
			this->panel2->Location = System::Drawing::Point(685, 22);
			this->panel2->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(364, 153);
			this->panel2->TabIndex = 1;
			// 
			// lblDaromadFoiz
			// 
			this->lblDaromadFoiz->AutoSize = true;
			this->lblDaromadFoiz->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lblDaromadFoiz->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
			this->lblDaromadFoiz->Location = System::Drawing::Point(19, 86);
			this->lblDaromadFoiz->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblDaromadFoiz->Name = L"lblDaromadFoiz";
			this->lblDaromadFoiz->Size = System::Drawing::Size(32, 26);
			this->lblDaromadFoiz->TabIndex = 4;
			this->lblDaromadFoiz->Text = L"14";
			// 
			// lbl_income
			// 
			this->lbl_income->AutoSize = true;
			this->lbl_income->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lbl_income->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(135)),
				static_cast<System::Int32>(static_cast<System::Byte>(84)));
			this->lbl_income->Location = System::Drawing::Point(19, 49);
			this->lbl_income->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbl_income->Name = L"lbl_income";
			this->lbl_income->Size = System::Drawing::Size(130, 29);
			this->lbl_income->TabIndex = 1;
			this->lbl_income->Text = L"100000000";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Trebuchet MS", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(43)), static_cast<System::Int32>(static_cast<System::Byte>(48)),
				static_cast<System::Int32>(static_cast<System::Byte>(53)));
			this->label1->Location = System::Drawing::Point(16, 14);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(136, 35);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Daromad:";
			// 
			// ucAdmin_Finance
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Transparent;
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->payment_list);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"ucAdmin_Finance";
			this->Size = System::Drawing::Size(1107, 634);
			this->Load += gcnew System::EventHandler(this, &ucAdmin_Finance::ucAdmin_Finance_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->payment_list))->EndInit();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
private: System::Void payment_list_CellFormatting(System::Object^ sender, System::Windows::Forms::DataGridViewCellFormattingEventArgs^ e) {
	if (e->ColumnIndex == 0 && e->RowIndex >= 0) {
		e->Value = (e->RowIndex + 1).ToString();
	}
}
private: System::Void ucAdmin_Finance_Load(System::Object^ sender, System::EventArgs^ e) {
	String^ connString = "Data Source=(localdb)\\MSSQLLocalDB;Initial Catalog=MainDB;Integrated Security=True;";
	SqlConnection^ conn = gcnew SqlConnection(connString);
	try {
		conn->Open();
		// chart
		String^ queryChart = "SELECT s.SubjectName AS Subject, ISNULL(SUM(p.Amount), 0) AS TotalAmount " +
			"FROM Payments p " +
			"INNER JOIN Groups g ON p.GroupId = g.Id " +
			"INNER JOIN Subjects s ON g.SubjectId = s.Id " +
			"WHERE MONTH(p.PaymentDate) = MONTH(GETDATE()) AND YEAR(p.PaymentDate) = YEAR(GETDATE()) " +
			"GROUP BY s.SubjectName";
		SqlCommand^ cmdChart = gcnew SqlCommand(queryChart, conn);
		SqlDataReader^ reader = cmdChart->ExecuteReader();
		chart1->Series["Series1"]->Points->Clear();
		while (reader->Read()) {
			String^ subjectName = reader["Subject"]->ToString();
			double totalAmount = Convert::ToDouble(reader["TotalAmount"]);
			chart1->Series["Series1"]->Points->AddXY(subjectName, totalAmount);
		}
		reader->Close();

		// daromad
		String^ queryJoriyDaromad = "SELECT ISNULL(SUM(Amount), 0) FROM Payments " +
			"WHERE MONTH(PaymentDate) = MONTH(GETDATE())  AND YEAR(PaymentDate) = YEAR(GETDATE())";
		String^ queryOtganDaromad = "SELECT ISNULL(SUM(Amount), 0) FROM Payments " +
			"WHERE MONTH(PaymentDate) = MONTH(DATEADD(month, -1, GETDATE())) AND YEAR(PaymentDate) = YEAR(DATEADD(month, -1, GETDATE()))";
		SqlCommand^ cmdJoriy = gcnew SqlCommand(queryJoriyDaromad, conn);
		SqlCommand^ cmdOtgan = gcnew SqlCommand(queryOtganDaromad, conn);

		double joriySumma = Convert::ToDouble(cmdJoriy->ExecuteScalar());
		double otganSumma = Convert::ToDouble(cmdOtgan->ExecuteScalar());
		lbl_income->Text = "+ " + joriySumma.ToString("N0")->Replace(",", " ") + " UZS";
		double daromadFoiz = 0;
		if (otganSumma > 0) {
			daromadFoiz = ((joriySumma - otganSumma) / otganSumma) * 100.0;
		}
		else if (joriySumma > 0) {
			daromadFoiz = 100.0; // O'tgan oy hech narsa tushmagan bo'lsa, bu oy 100% o'sish bo'ladi
		}

		// Foiz hisbolash
		if (daromadFoiz >= 0) {
			lblDaromadFoiz->Text = Math::Round(daromadFoiz, 1).ToString() + " % ko'p";
			lblDaromadFoiz->ForeColor = System::Drawing::Color::LimeGreen; // Yashil rang
		}
		else {
			// Manfiy bo'lsa, minus olib tashlanadi
			lblDaromadFoiz->Text = Math::Round(Math::Abs(daromadFoiz), 1).ToString() + " % kam";
			lblDaromadFoiz->ForeColor = System::Drawing::Color::Crimson; // Qizil rang
		}


		// Xarajat
		String^ querySalary = "SELECT ISNULL(SUM(Salary), 0) FROM Teachers";
		SqlCommand^ cmdSalary = gcnew SqlCommand(querySalary, conn);

		double salary = Convert::ToDouble(cmdSalary->ExecuteScalar());
		String^ queryStore = "SELECT ISNULL(SUM(CoinPrice), 0) FROM Store " +
			"WHERE Status = 'Tasdiqlandi' " +
			"AND MONTH(Date) = MONTH(GETDATE()) " +
			"AND YEAR(Date) = YEAR(GETDATE())";
		SqlCommand^ cmdStore = gcnew SqlCommand(queryStore, conn);

		double usedCoins = Convert::ToDouble(cmdStore->ExecuteScalar());
		// 1tanga = 100so'm
		double Store_expense = usedCoins * 100;
		double total_expense = salary + Store_expense;
		lbl_expense->Text = "- " + total_expense.ToString("N0") + " UZS";

		// Jadval
		String^ queryTable = "SELECT TOP 50 s.Name + ' ' + s.Surname AS FullName, g.Name AS GroupName, p.Amount, p.PaymentDate, p.ForMonth " +
			"FROM Payments p " +
			"JOIN Students s ON p.StudentId = s.Id " +
			"JOIN Groups g ON p.GroupID = g.Id " +
			"WHERE MONTH(p.PaymentDate) = MONTH(GETDATE()) AND YEAR(p.PaymentDate) = YEAR(GETDATE()) " +
			"ORDER BY p.PaymentDate DESC";
		SqlCommand^ cmdTable = gcnew SqlCommand(queryTable, conn);
		SqlDataAdapter^ adapter = gcnew SqlDataAdapter(cmdTable);
		DataTable^ dt = gcnew DataTable();
		adapter->Fill(dt);
		payment_list->AutoGenerateColumns = false;
		payment_list->DataSource = dt;
		payment_list->Columns[0]->AutoSizeMode = System::Windows::Forms::DataGridViewAutoSizeColumnMode::DisplayedCells;
		payment_list->Columns[1]->DataPropertyName = "FullName";
		payment_list->Columns[2]->DataPropertyName = "GroupName";
		payment_list->Columns[3]->DataPropertyName = "Amount";
		payment_list->Columns[4]->DataPropertyName = "PaymentDate";
		payment_list->Columns[5]->DataPropertyName = "ForMonth";
	}
	catch (Exception^ ex) {
		MessageBox::Show("Tizimda xatolik: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
	}
	finally {
		conn->Close();
	}
}
};
}