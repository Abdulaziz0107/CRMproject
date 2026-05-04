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
			this->loginBtn = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// loginBtn
			// 
			this->loginBtn->Location = System::Drawing::Point(819, 522);
			this->loginBtn->Name = L"loginBtn";
			this->loginBtn->Size = System::Drawing::Size(169, 51);
			this->loginBtn->TabIndex = 0;
			this->loginBtn->Text = L"Kirish";
			this->loginBtn->UseVisualStyleBackColor = true;
			this->loginBtn->Click += gcnew System::EventHandler(this, &LoginPage::loginBtn_Click);
			// 
			// LoginPage
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1182, 673);
			this->ControlBox = false;
			this->Controls->Add(this->loginBtn);
			this->MaximumSize = System::Drawing::Size(1200, 720);
			this->MinimumSize = System::Drawing::Size(1200, 720);
			this->Name = L"LoginPage";
			this->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginPage";
			this->Load += gcnew System::EventHandler(this, &LoginPage::LoginPage_Load);
			this->ResumeLayout(false);

		}

#pragma endregion
	private: System::Void loginBtn_Click(System::Object^ sender, System::EventArgs^ e) {



		Dashboard^ DashboardForm = gcnew Dashboard();
		this->Hide();
		DashboardForm->Show();
	}
	private: System::Void LoginPage_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
//HGDM,GJD,JKGC,.KJGC.KJGX.KX