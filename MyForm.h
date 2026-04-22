#pragma once

namespace ScientificCalculator {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ text_display;
	protected:

	private: System::Windows::Forms::Button^ sin;
	private: System::Windows::Forms::Button^ cos;
	private: System::Windows::Forms::Button^ tan;
	private: System::Windows::Forms::Button^ left_bracket;




	private: System::Windows::Forms::Button^ right_bracket;
	private: System::Windows::Forms::Button^ Clear;



	private: System::Windows::Forms::Button^ pi;

	private: System::Windows::Forms::Button^ radical;

	private: System::Windows::Forms::Button^ exponent;

	private: System::Windows::Forms::Button^ log;
	private: System::Windows::Forms::Button^ back;


	private: System::Windows::Forms::Button^ divide;

	private: System::Windows::Forms::Button^ num9;

	private: System::Windows::Forms::Button^ num8;

	private: System::Windows::Forms::Button^ num7;
	private: System::Windows::Forms::Button^ mod;


	private: System::Windows::Forms::Button^ multiply;


	private: System::Windows::Forms::Button^ num6;

	private: System::Windows::Forms::Button^ num5;

	private: System::Windows::Forms::Button^ num4;
	private: System::Windows::Forms::Button^ AddNum;

	private: System::Windows::Forms::Button^ subtract;



	private: System::Windows::Forms::Button^ num3;

	private: System::Windows::Forms::Button^ num2;

	private: System::Windows::Forms::Button^ num1;
	private: System::Windows::Forms::Button^ result;



	private: System::Windows::Forms::Button^ e;

	private: System::Windows::Forms::Button^ fractions;

	private: System::Windows::Forms::Button^ num0;





	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->text_display = (gcnew System::Windows::Forms::TextBox());
			this->sin = (gcnew System::Windows::Forms::Button());
			this->cos = (gcnew System::Windows::Forms::Button());
			this->tan = (gcnew System::Windows::Forms::Button());
			this->left_bracket = (gcnew System::Windows::Forms::Button());
			this->right_bracket = (gcnew System::Windows::Forms::Button());
			this->Clear = (gcnew System::Windows::Forms::Button());
			this->pi = (gcnew System::Windows::Forms::Button());
			this->radical = (gcnew System::Windows::Forms::Button());
			this->exponent = (gcnew System::Windows::Forms::Button());
			this->log = (gcnew System::Windows::Forms::Button());
			this->back = (gcnew System::Windows::Forms::Button());
			this->divide = (gcnew System::Windows::Forms::Button());
			this->num9 = (gcnew System::Windows::Forms::Button());
			this->num8 = (gcnew System::Windows::Forms::Button());
			this->num7 = (gcnew System::Windows::Forms::Button());
			this->mod = (gcnew System::Windows::Forms::Button());
			this->multiply = (gcnew System::Windows::Forms::Button());
			this->num6 = (gcnew System::Windows::Forms::Button());
			this->num5 = (gcnew System::Windows::Forms::Button());
			this->num4 = (gcnew System::Windows::Forms::Button());
			this->AddNum = (gcnew System::Windows::Forms::Button());
			this->subtract = (gcnew System::Windows::Forms::Button());
			this->num3 = (gcnew System::Windows::Forms::Button());
			this->num2 = (gcnew System::Windows::Forms::Button());
			this->num1 = (gcnew System::Windows::Forms::Button());
			this->result = (gcnew System::Windows::Forms::Button());
			this->e = (gcnew System::Windows::Forms::Button());
			this->fractions = (gcnew System::Windows::Forms::Button());
			this->num0 = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// text_display
			// 
			this->text_display->BackColor = System::Drawing::SystemColors::Window;
			this->text_display->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->text_display->Cursor = System::Windows::Forms::Cursors::IBeam;
			this->text_display->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 24.36F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->text_display->Location = System::Drawing::Point(20, 20);
			this->text_display->Margin = System::Windows::Forms::Padding(0);
			this->text_display->Multiline = true;
			this->text_display->Name = L"text_display";
			this->text_display->Size = System::Drawing::Size(496, 128);
			this->text_display->TabIndex = 0;
			this->text_display->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->text_display->TextChanged += gcnew System::EventHandler(this, &MyForm::text_display_TextChanged);
			// 
			// sin
			// 
			this->sin->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->sin->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->sin->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->sin->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->sin->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->sin->Location = System::Drawing::Point(20, 172);
			this->sin->Margin = System::Windows::Forms::Padding(0);
			this->sin->Name = L"sin";
			this->sin->Size = System::Drawing::Size(96, 96);
			this->sin->TabIndex = 0;
			this->sin->TabStop = false;
			this->sin->Text = L"Sin";
			this->sin->UseVisualStyleBackColor = true;
			this->sin->Click += gcnew System::EventHandler(this, &MyForm::sin_Click);
			this->sin->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->sin->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// cos
			// 
			this->cos->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->cos->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->cos->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->cos->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->cos->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cos->Location = System::Drawing::Point(120, 172);
			this->cos->Margin = System::Windows::Forms::Padding(0);
			this->cos->Name = L"cos";
			this->cos->Size = System::Drawing::Size(96, 96);
			this->cos->TabIndex = 1;
			this->cos->TabStop = false;
			this->cos->Text = L"Cos";
			this->cos->UseVisualStyleBackColor = true;
			this->cos->Click += gcnew System::EventHandler(this, &MyForm::cos_Click);
			this->cos->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->cos->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// tan
			// 
			this->tan->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->tan->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->tan->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->tan->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->tan->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->tan->Location = System::Drawing::Point(220, 172);
			this->tan->Margin = System::Windows::Forms::Padding(0);
			this->tan->Name = L"tan";
			this->tan->Size = System::Drawing::Size(96, 96);
			this->tan->TabIndex = 2;
			this->tan->TabStop = false;
			this->tan->Text = L"Tan";
			this->tan->UseVisualStyleBackColor = true;
			this->tan->Click += gcnew System::EventHandler(this, &MyForm::tan_Click);
			this->tan->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->tan->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// left_bracket
			// 
			this->left_bracket->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->left_bracket->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->left_bracket->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->left_bracket->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->left_bracket->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->left_bracket->Location = System::Drawing::Point(320, 172);
			this->left_bracket->Margin = System::Windows::Forms::Padding(0);
			this->left_bracket->Name = L"left_bracket";
			this->left_bracket->Size = System::Drawing::Size(96, 96);
			this->left_bracket->TabIndex = 3;
			this->left_bracket->TabStop = false;
			this->left_bracket->Text = L"(";
			this->left_bracket->UseVisualStyleBackColor = true;
			this->left_bracket->Click += gcnew System::EventHandler(this, &MyForm::left_bracket_Click);
			this->left_bracket->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->left_bracket->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// right_bracket
			// 
			this->right_bracket->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->right_bracket->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->right_bracket->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->right_bracket->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->right_bracket->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->right_bracket->Location = System::Drawing::Point(420, 172);
			this->right_bracket->Margin = System::Windows::Forms::Padding(0);
			this->right_bracket->Name = L"right_bracket";
			this->right_bracket->Size = System::Drawing::Size(96, 96);
			this->right_bracket->TabIndex = 4;
			this->right_bracket->TabStop = false;
			this->right_bracket->Text = L")";
			this->right_bracket->UseVisualStyleBackColor = true;
			this->right_bracket->Click += gcnew System::EventHandler(this, &MyForm::right_bracket_Click);
			this->right_bracket->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->right_bracket->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// Clear
			// 
			this->Clear->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->Clear->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->Clear->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->Clear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Clear->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Clear->Location = System::Drawing::Point(420, 272);
			this->Clear->Margin = System::Windows::Forms::Padding(0);
			this->Clear->Name = L"Clear";
			this->Clear->Size = System::Drawing::Size(96, 96);
			this->Clear->TabIndex = 9;
			this->Clear->TabStop = false;
			this->Clear->Text = L"C";
			this->Clear->UseVisualStyleBackColor = true;
			this->Clear->Click += gcnew System::EventHandler(this, &MyForm::Clear_Click);
			this->Clear->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->Clear->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// pi
			// 
			this->pi->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->pi->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->pi->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->pi->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->pi->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->pi->Location = System::Drawing::Point(320, 272);
			this->pi->Margin = System::Windows::Forms::Padding(0);
			this->pi->Name = L"pi";
			this->pi->Size = System::Drawing::Size(96, 96);
			this->pi->TabIndex = 8;
			this->pi->TabStop = false;
			this->pi->Text = L"Pi";
			this->pi->UseVisualStyleBackColor = true;
			this->pi->Click += gcnew System::EventHandler(this, &MyForm::pi_Click);
			this->pi->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->pi->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// radical
			// 
			this->radical->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->radical->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->radical->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->radical->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->radical->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->radical->Location = System::Drawing::Point(220, 272);
			this->radical->Margin = System::Windows::Forms::Padding(0);
			this->radical->Name = L"radical";
			this->radical->Size = System::Drawing::Size(96, 96);
			this->radical->TabIndex = 7;
			this->radical->TabStop = false;
			this->radical->Text = L"SQRT";
			this->radical->UseVisualStyleBackColor = true;
			this->radical->Click += gcnew System::EventHandler(this, &MyForm::radical_Click);
			this->radical->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->radical->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// exponent
			// 
			this->exponent->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->exponent->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->exponent->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->exponent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->exponent->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->exponent->Location = System::Drawing::Point(120, 272);
			this->exponent->Margin = System::Windows::Forms::Padding(0);
			this->exponent->Name = L"exponent";
			this->exponent->Size = System::Drawing::Size(96, 96);
			this->exponent->TabIndex = 6;
			this->exponent->TabStop = false;
			this->exponent->Text = L"^";
			this->exponent->UseVisualStyleBackColor = true;
			this->exponent->Click += gcnew System::EventHandler(this, &MyForm::exponent_Click);
			this->exponent->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->exponent->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// log
			// 
			this->log->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->log->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->log->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->log->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->log->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->log->Location = System::Drawing::Point(20, 272);
			this->log->Margin = System::Windows::Forms::Padding(0);
			this->log->Name = L"log";
			this->log->Size = System::Drawing::Size(96, 96);
			this->log->TabIndex = 5;
			this->log->TabStop = false;
			this->log->Text = L"Log";
			this->log->UseVisualStyleBackColor = true;
			this->log->Click += gcnew System::EventHandler(this, &MyForm::log_Click);
			this->log->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->log->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// back
			// 
			this->back->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->back->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->back->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->back->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->back->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->back->Location = System::Drawing::Point(420, 372);
			this->back->Margin = System::Windows::Forms::Padding(0);
			this->back->Name = L"back";
			this->back->Size = System::Drawing::Size(96, 96);
			this->back->TabIndex = 14;
			this->back->TabStop = false;
			this->back->Text = L"DEL";
			this->back->UseVisualStyleBackColor = true;
			this->back->Click += gcnew System::EventHandler(this, &MyForm::back_Click);
			this->back->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->back->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// divide
			// 
			this->divide->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->divide->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->divide->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->divide->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->divide->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->divide->Location = System::Drawing::Point(320, 372);
			this->divide->Margin = System::Windows::Forms::Padding(0);
			this->divide->Name = L"divide";
			this->divide->Size = System::Drawing::Size(96, 96);
			this->divide->TabIndex = 13;
			this->divide->TabStop = false;
			this->divide->Text = L"/";
			this->divide->UseVisualStyleBackColor = true;
			this->divide->Click += gcnew System::EventHandler(this, &MyForm::divide_Click);
			this->divide->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->divide->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num9
			// 
			this->num9->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num9->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num9->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num9->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num9->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num9->Location = System::Drawing::Point(220, 372);
			this->num9->Margin = System::Windows::Forms::Padding(0);
			this->num9->Name = L"num9";
			this->num9->Size = System::Drawing::Size(96, 96);
			this->num9->TabIndex = 12;
			this->num9->TabStop = false;
			this->num9->Text = L"9";
			this->num9->UseVisualStyleBackColor = true;
			this->num9->Click += gcnew System::EventHandler(this, &MyForm::num9_Click);
			this->num9->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num9->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num8
			// 
			this->num8->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num8->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num8->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num8->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num8->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num8->Location = System::Drawing::Point(120, 372);
			this->num8->Margin = System::Windows::Forms::Padding(0);
			this->num8->Name = L"num8";
			this->num8->Size = System::Drawing::Size(96, 96);
			this->num8->TabIndex = 11;
			this->num8->TabStop = false;
			this->num8->Text = L"8";
			this->num8->UseVisualStyleBackColor = true;
			this->num8->Click += gcnew System::EventHandler(this, &MyForm::num8_Click);
			this->num8->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num8->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num7
			// 
			this->num7->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num7->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num7->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num7->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num7->Location = System::Drawing::Point(20, 372);
			this->num7->Margin = System::Windows::Forms::Padding(0);
			this->num7->Name = L"num7";
			this->num7->Size = System::Drawing::Size(96, 96);
			this->num7->TabIndex = 10;
			this->num7->TabStop = false;
			this->num7->Text = L"7";
			this->num7->UseVisualStyleBackColor = true;
			this->num7->Click += gcnew System::EventHandler(this, &MyForm::num7_Click);
			this->num7->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num7->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// mod
			// 
			this->mod->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->mod->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->mod->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->mod->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->mod->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->mod->Location = System::Drawing::Point(420, 472);
			this->mod->Margin = System::Windows::Forms::Padding(0);
			this->mod->Name = L"mod";
			this->mod->Size = System::Drawing::Size(96, 96);
			this->mod->TabIndex = 19;
			this->mod->TabStop = false;
			this->mod->Text = L"%";
			this->mod->UseVisualStyleBackColor = true;
			this->mod->Click += gcnew System::EventHandler(this, &MyForm::mod_Click);
			this->mod->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->mod->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// multiply
			// 
			this->multiply->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->multiply->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->multiply->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->multiply->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->multiply->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->multiply->Location = System::Drawing::Point(320, 472);
			this->multiply->Margin = System::Windows::Forms::Padding(0);
			this->multiply->Name = L"multiply";
			this->multiply->Size = System::Drawing::Size(96, 96);
			this->multiply->TabIndex = 18;
			this->multiply->TabStop = false;
			this->multiply->Text = L"*";
			this->multiply->UseVisualStyleBackColor = true;
			this->multiply->Click += gcnew System::EventHandler(this, &MyForm::multiply_Click);
			this->multiply->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->multiply->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num6
			// 
			this->num6->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num6->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num6->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num6->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num6->Location = System::Drawing::Point(220, 472);
			this->num6->Margin = System::Windows::Forms::Padding(0);
			this->num6->Name = L"num6";
			this->num6->Size = System::Drawing::Size(96, 96);
			this->num6->TabIndex = 17;
			this->num6->TabStop = false;
			this->num6->Text = L"6";
			this->num6->UseVisualStyleBackColor = true;
			this->num6->Click += gcnew System::EventHandler(this, &MyForm::num6_Click);
			this->num6->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num6->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num5
			// 
			this->num5->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num5->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num5->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num5->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num5->Location = System::Drawing::Point(120, 472);
			this->num5->Margin = System::Windows::Forms::Padding(0);
			this->num5->Name = L"num5";
			this->num5->Size = System::Drawing::Size(96, 96);
			this->num5->TabIndex = 16;
			this->num5->TabStop = false;
			this->num5->Text = L"5";
			this->num5->UseVisualStyleBackColor = true;
			this->num5->Click += gcnew System::EventHandler(this, &MyForm::num5_Click);
			this->num5->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num5->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num4
			// 
			this->num4->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num4->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num4->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num4->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num4->Location = System::Drawing::Point(20, 472);
			this->num4->Margin = System::Windows::Forms::Padding(0);
			this->num4->Name = L"num4";
			this->num4->Size = System::Drawing::Size(96, 96);
			this->num4->TabIndex = 15;
			this->num4->TabStop = false;
			this->num4->Text = L"4";
			this->num4->UseVisualStyleBackColor = true;
			this->num4->Click += gcnew System::EventHandler(this, &MyForm::num4_Click);
			this->num4->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num4->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// AddNum
			// 
			this->AddNum->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->AddNum->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->AddNum->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->AddNum->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->AddNum->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->AddNum->Location = System::Drawing::Point(420, 572);
			this->AddNum->Margin = System::Windows::Forms::Padding(0);
			this->AddNum->Name = L"AddNum";
			this->AddNum->Size = System::Drawing::Size(96, 96);
			this->AddNum->TabIndex = 24;
			this->AddNum->TabStop = false;
			this->AddNum->Text = L"+";
			this->AddNum->UseVisualStyleBackColor = true;
			this->AddNum->Click += gcnew System::EventHandler(this, &MyForm::AddNum_Click);
			this->AddNum->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->AddNum->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// subtract
			// 
			this->subtract->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->subtract->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->subtract->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->subtract->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->subtract->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->subtract->Location = System::Drawing::Point(320, 572);
			this->subtract->Margin = System::Windows::Forms::Padding(0);
			this->subtract->Name = L"subtract";
			this->subtract->Size = System::Drawing::Size(96, 96);
			this->subtract->TabIndex = 23;
			this->subtract->TabStop = false;
			this->subtract->Text = L"-";
			this->subtract->UseVisualStyleBackColor = true;
			this->subtract->Click += gcnew System::EventHandler(this, &MyForm::subtract_Click);
			this->subtract->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->subtract->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num3
			// 
			this->num3->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num3->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num3->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num3->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num3->Location = System::Drawing::Point(220, 572);
			this->num3->Margin = System::Windows::Forms::Padding(0);
			this->num3->Name = L"num3";
			this->num3->Size = System::Drawing::Size(96, 96);
			this->num3->TabIndex = 22;
			this->num3->TabStop = false;
			this->num3->Text = L"3";
			this->num3->UseVisualStyleBackColor = true;
			this->num3->Click += gcnew System::EventHandler(this, &MyForm::num3_Click);
			this->num3->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num3->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num2
			// 
			this->num2->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num2->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num2->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num2->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num2->Location = System::Drawing::Point(120, 572);
			this->num2->Margin = System::Windows::Forms::Padding(0);
			this->num2->Name = L"num2";
			this->num2->Size = System::Drawing::Size(96, 96);
			this->num2->TabIndex = 21;
			this->num2->TabStop = false;
			this->num2->Text = L"2";
			this->num2->UseVisualStyleBackColor = true;
			this->num2->Click += gcnew System::EventHandler(this, &MyForm::num2_Click);
			this->num2->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num2->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num1
			// 
			this->num1->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num1->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num1->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num1->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num1->Location = System::Drawing::Point(20, 572);
			this->num1->Margin = System::Windows::Forms::Padding(0);
			this->num1->Name = L"num1";
			this->num1->Size = System::Drawing::Size(96, 96);
			this->num1->TabIndex = 20;
			this->num1->TabStop = false;
			this->num1->Text = L"1";
			this->num1->UseVisualStyleBackColor = true;
			this->num1->Click += gcnew System::EventHandler(this, &MyForm::num1_Click);
			this->num1->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num1->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// result
			// 
			this->result->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->result->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->result->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->result->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->result->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->result->Location = System::Drawing::Point(320, 672);
			this->result->Margin = System::Windows::Forms::Padding(0);
			this->result->Name = L"result";
			this->result->Size = System::Drawing::Size(196, 96);
			this->result->TabIndex = 28;
			this->result->TabStop = false;
			this->result->Text = L"=";
			this->result->UseVisualStyleBackColor = true;
			this->result->Click += gcnew System::EventHandler(this, &MyForm::result_Click);
			this->result->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->result->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// e
			// 
			this->e->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->e->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->e->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->e->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->e->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->e->Location = System::Drawing::Point(220, 672);
			this->e->Margin = System::Windows::Forms::Padding(0);
			this->e->Name = L"e";
			this->e->Size = System::Drawing::Size(96, 96);
			this->e->TabIndex = 27;
			this->e->TabStop = false;
			this->e->Text = L"e";
			this->e->UseVisualStyleBackColor = true;
			this->e->Click += gcnew System::EventHandler(this, &MyForm::e_Click);
			this->e->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->e->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// fractions
			// 
			this->fractions->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->fractions->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->fractions->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->fractions->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->fractions->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->fractions->Location = System::Drawing::Point(120, 672);
			this->fractions->Margin = System::Windows::Forms::Padding(0);
			this->fractions->Name = L"fractions";
			this->fractions->Size = System::Drawing::Size(96, 96);
			this->fractions->TabIndex = 26;
			this->fractions->TabStop = false;
			this->fractions->Text = L",";
			this->fractions->UseVisualStyleBackColor = true;
			this->fractions->Click += gcnew System::EventHandler(this, &MyForm::fractions_Click);
			this->fractions->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->fractions->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// num0
			// 
			this->num0->FlatAppearance->BorderColor = System::Drawing::Color::LightGray;
			this->num0->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num0->FlatAppearance->MouseOverBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)),
				static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(255)));
			this->num0->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->num0->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12.16F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->num0->Location = System::Drawing::Point(20, 672);
			this->num0->Margin = System::Windows::Forms::Padding(0);
			this->num0->Name = L"num0";
			this->num0->Size = System::Drawing::Size(96, 96);
			this->num0->TabIndex = 25;
			this->num0->TabStop = false;
			this->num0->Text = L"0";
			this->num0->UseVisualStyleBackColor = true;
			this->num0->Click += gcnew System::EventHandler(this, &MyForm::num0_Click);
			this->num0->MouseEnter += gcnew System::EventHandler(this, &MyForm::btn_MouseEnter);
			this->num0->MouseLeave += gcnew System::EventHandler(this, &MyForm::btn_MouseLeave);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ControlLightLight;
			this->ClientSize = System::Drawing::Size(536, 785);
			this->Controls->Add(this->result);
			this->Controls->Add(this->e);
			this->Controls->Add(this->fractions);
			this->Controls->Add(this->num0);
			this->Controls->Add(this->AddNum);
			this->Controls->Add(this->subtract);
			this->Controls->Add(this->num3);
			this->Controls->Add(this->num2);
			this->Controls->Add(this->num1);
			this->Controls->Add(this->mod);
			this->Controls->Add(this->multiply);
			this->Controls->Add(this->num6);
			this->Controls->Add(this->num5);
			this->Controls->Add(this->num4);
			this->Controls->Add(this->back);
			this->Controls->Add(this->divide);
			this->Controls->Add(this->num9);
			this->Controls->Add(this->num8);
			this->Controls->Add(this->num7);
			this->Controls->Add(this->Clear);
			this->Controls->Add(this->pi);
			this->Controls->Add(this->radical);
			this->Controls->Add(this->exponent);
			this->Controls->Add(this->log);
			this->Controls->Add(this->right_bracket);
			this->Controls->Add(this->left_bracket);
			this->Controls->Add(this->tan);
			this->Controls->Add(this->cos);
			this->Controls->Add(this->sin);
			this->Controls->Add(this->text_display);
			this->Name = L"MyForm";
			this->Text = L"Calculator";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// --- Допоміжна функція для вставки тексту в позицію курсора ---
	private: System::Void InsertText(String^ text) {
		int start = text_display->SelectionStart;
		String^ current = text_display->Text;

		// Вставляємо текст у поточну позицію
		text_display->Text = current->Insert(start, text);

		// Повертаємо курсор на місце після вставленого тексту
		text_display->SelectionStart = start + text->Length;
		text_display->Focus();
	}

		   // Допоміжна функція для перевірки операторів
		   bool isOp(wchar_t c) {
			   return (c == '+' || c == '-' || c == '*' || c == '/' || c == '%' || c == '^');
		   }

		   // --- Цифровий блок (Універсальний) ---
	private: System::Void num_Click(System::Object^ sender, System::EventArgs^ e) {
		Button^ btn = (Button^)sender;
		InsertText(btn->Text);
	}

		   // Якщо ти використовуєш окремі методи для кожної цифри:
	private: System::Void num0_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("0"); }
	private: System::Void num1_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("1"); }
	private: System::Void num2_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("2"); }
	private: System::Void num3_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("3"); }
	private: System::Void num4_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("4"); }
	private: System::Void num5_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("5"); }
	private: System::Void num6_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("6"); }
	private: System::Void num7_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("7"); }
	private: System::Void num8_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("8"); }
	private: System::Void num9_Click(System::Object^ sender, System::EventArgs^ e) { InsertText("9"); }

		   // --- Оператори ---
	private: System::Void generic_Op_Click(String^ op) {
		if (text_display->Text->Length > 0) {
			int start = text_display->SelectionStart;
			// Якщо курсор на початку, дозволяємо тільки мінус
			if (start == 0) {
				if (op == "-") InsertText("-");
				return;
			}

			wchar_t prev = text_display->Text[start - 1];
			// Заміна оператора, якщо він уже стоїть перед курсором
			if (isOp(prev) || prev == ',') {
				text_display->Text = text_display->Text->Remove(start - 1, 1);
				text_display->SelectionStart = start - 1;
				InsertText(op);
			}
			else {
				InsertText(op);
			}
		}
		else if (op == "-") {
			InsertText("-");
		}
	}

	private: System::Void AddNum_Click(System::Object^ sender, System::EventArgs^ e) { generic_Op_Click("+"); }
	private: System::Void subtract_Click(System::Object^ sender, System::EventArgs^ e) { generic_Op_Click("-"); }
	private: System::Void multiply_Click(System::Object^ sender, System::EventArgs^ e) { generic_Op_Click("*"); }
	private: System::Void divide_Click(System::Object^ sender, System::EventArgs^ e) { generic_Op_Click("/"); }
	private: System::Void mod_Click(System::Object^ sender, System::EventArgs^ e) { generic_Op_Click("%"); }
	private: System::Void exponent_Click(System::Object^ sender, System::EventArgs^ e) { generic_Op_Click("^"); }
	private: System::Void fractions_Click(System::Object^ sender, System::EventArgs^ e) {
		int start = text_display->SelectionStart;
		if (start == 0 || !System::Char::IsDigit(text_display->Text[start - 1])) InsertText("0,");
		else InsertText(",");
	}

		   // --- Функції та Дужки ---
	private: System::Void add_Func(String^ f) {
		int start = text_display->SelectionStart;
		if (start > 0) {
			wchar_t prev = text_display->Text[start - 1];
			if (System::Char::IsDigit(prev) || prev == ')') InsertText("*" + f);
			else InsertText(f);
		}
		else InsertText(f);

		// Якщо це функція з дужками, ставимо курсор всередину
		if (f->EndsWith("(")) {
			text_display->SelectionStart = text_display->SelectionStart;
		}
	}

	private: System::Void left_bracket_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("("); }
	private: System::Void right_bracket_Click(System::Object^ sender, System::EventArgs^ e) {
		InsertText(")"); // Проста вставка, валідація пройде при натисканні "="
	}

	private: System::Void sin_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("sin("); }
	private: System::Void cos_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("cos("); }
	private: System::Void tan_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("tan("); }
	private: System::Void log_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("log("); }
	private: System::Void radical_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("sqrt("); }

	private: System::Void pi_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("3,14"); }
	private: System::Void e_Click(System::Object^ sender, System::EventArgs^ e) { add_Func("2,71"); }

		   // --- Керування ---
	private: System::Void Clear_Click(System::Object^ sender, System::EventArgs^ e) {
		text_display->Text = "";
	}
	private: System::Void back_Click(System::Object^ sender, System::EventArgs^ e) {
		int start = text_display->SelectionStart;
		if (start > 0) {
			text_display->Text = text_display->Text->Remove(start - 1, 1);
			text_display->SelectionStart = start - 1;
		}
	}

		   // --- Результат (Науковий розрахунок) ---
private: System::Void result_Click(System::Object^ sender, System::EventArgs^ e) {
	if (String::IsNullOrWhiteSpace(text_display->Text)) return;

	try {
		// Кому в крапку (для розрахунків)
		String^ expr = text_display->Text->Replace(",", ".");
		System::Data::DataTable^ dt = gcnew System::Data::DataTable();

		// ОБРОБКА СТЕПЕНЯ
		while (expr->Contains("^")) {
			// Шукаємо конструкцію: (щось)^число або просто число^число
			auto m = System::Text::RegularExpressions::Regex::Match(expr, "(\\(.*?\\)|\\d+(\\.\\d+)?)\\^(\\d+(\\.\\d+)?)");
			if (m->Success) {
				String^ baseStr = m->Groups[1]->Value;
				String^ pwrStr = m->Groups[3]->Value;

				// Якщо база в дужках (напр. (2+3)), рахуємо її спочатку
				double b = System::Convert::ToDouble(dt->Compute(baseStr, ""), System::Globalization::CultureInfo::InvariantCulture);
				double p = System::Convert::ToDouble(pwrStr, System::Globalization::CultureInfo::InvariantCulture);

				double res = System::Math::Pow(b, p);
				expr = expr->Replace(m->Value, res.ToString(System::Globalization::CultureInfo::InvariantCulture));
			}
			else break;
		}

		//НАУКОВІ ФУНКЦІЇ (sqrt, sin, cos, log)
		array<String^>^ funcs = { "sqrt", "sin", "cos", "tan", "log" };
		for each(String ^ f in funcs) {
			while (expr->Contains(f + "(")) {
				auto m = System::Text::RegularExpressions::Regex::Match(expr, f + "\\(([^\\(\\)]+)\\)");
				if (m->Success) {
					double val = System::Convert::ToDouble(dt->Compute(m->Groups[1]->Value, ""), System::Globalization::CultureInfo::InvariantCulture);
					double r = 0;
					if (f == "log") r = System::Math::Log10(val);
					else if (f == "sqrt") r = System::Math::Sqrt(val);
					else if (f == "sin") r = System::Math::Sin(val * System::Math::PI / 180.0);
					else if (f == "cos") r = System::Math::Cos(val * System::Math::PI / 180.0);
					else if (f == "tan") r = System::Math::Tan(val * System::Math::PI / 180.0);

					expr = expr->Replace(m->Value, r.ToString(System::Globalization::CultureInfo::InvariantCulture));
				}
				else break;
			}
		}

		auto mMod = System::Text::RegularExpressions::Regex::Match(expr, "([\\d\\.]+)\\s*%\\s*([\\d\\.]+)");
		while (mMod->Success) {
			double x = System::Convert::ToDouble(mMod->Groups[1]->Value, System::Globalization::CultureInfo::InvariantCulture);
			double y = System::Convert::ToDouble(mMod->Groups[2]->Value, System::Globalization::CultureInfo::InvariantCulture);

			// Рахуємо залишок через Math (працює з дробами)
			double res = System::Math::IEEERemainder(x, y);
			if (res < 0) res += System::Math::Abs(y);

			expr = expr->Replace(mMod->Value, res.ToString(System::Globalization::CultureInfo::InvariantCulture));
			mMod = System::Text::RegularExpressions::Regex::Match(expr, "([\\d\\.]+)\\s*%\\s*([\\d\\.]+)");
		}


		//ФІНАЛЬНИЙ РОЗРАХУНОК
		auto finalRes = dt->Compute(expr, "");
		text_display->Text = finalRes->ToString()->Replace(".", ",");
		text_display->SelectionStart = text_display->Text->Length;
	}
	catch (...) {
		text_display->Text = "Error";
	}
}

	private: System::Void text_display_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		if (text_display->SelectionStart == text_display->Text->Length) {
			text_display->ScrollToCaret();
		}
	}

	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {}

		   // Дизайн
	private: System::Void btn_MouseEnter(System::Object^ sender, System::EventArgs^ e) {
		Button^ btn = (Button^)sender;
		btn->ForeColor = Color::White;
		btn->Font = gcnew System::Drawing::Font(btn->Font, FontStyle::Bold);
		btn->FlatAppearance->BorderSize = 0;
	}
	private: System::Void btn_MouseLeave(System::Object^ sender, System::EventArgs^ e) {
		Button^ btn = (Button^)sender;
		btn->ForeColor = Color::Black;
		btn->Font = gcnew System::Drawing::Font(btn->Font, FontStyle::Regular);
		btn->FlatAppearance->BorderSize = 1;
	}
	};
}