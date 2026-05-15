#pragma once

namespace CRMproject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for formAddEditGroup
	/// </summary>
	public ref class formAddEditGroup : public System::Windows::Forms::Form
	{
	public:
		formAddEditGroup(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}
	public:
		Form^ form1;
		formAddEditGroup(Form^ form2) {
			InitializeComponent();
			this->form1 = form2;
		}
	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~formAddEditGroup()
		{
			if (components)
			{
				delete components;
			}
		}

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
			this->SuspendLayout();
			// 
			// formAddEditGroup
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(574, 472);
			this->Name = L"formAddEditGroup";
			this->Text = L"formAddEditGroup";
			this->ResumeLayout(false);

		}
#pragma endregion
	};
}
