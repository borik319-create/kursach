#pragma once
#include <ctime>
#include <cstdlib>
namespace Kursah {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Media;

	/// <summary>
	/// Сводка для MyForm3
	/// </summary>
	public ref class MyForm3 : public System::Windows::Forms::Form
	{
	public:
		MyForm3(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}
	private:
		array<int>^ secret = gcnew array<int>(4);
		bool secretGenerated = false;


	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm3()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;

	private: System::Windows::Forms::Label^ label3;

	public: Form^ MainForm;
	private: System::Windows::Forms::TextBox^ textBox2;


	public:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm3::typeid));
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox1->Location = System::Drawing::Point(844, 145);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(131, 26);
			this->textBox1->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"label1.Image")));
			this->label1->Location = System::Drawing::Point(839, 116);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(261, 26);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Угадайте четыре цифры:";
			// 
			// listBox1
			// 
			this->listBox1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 19;
			this->listBox1->Location = System::Drawing::Point(441, 38);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(392, 745);
			this->listBox1->TabIndex = 2;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"label2.Image")));
			this->label2->Location = System::Drawing::Point(436, 9);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(163, 26);
			this->label2->TabIndex = 3;
			this->label2->Text = L"История ходов";
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(1061, 164);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(150, 75);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Проверить";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm3::button1_Click);
			// 
			// button2
			// 
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button2->Location = System::Drawing::Point(1061, 694);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(150, 75);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Сдаться";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm3::button2_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"label3.Image")));
			this->label3->Location = System::Drawing::Point(23, 133);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(194, 26);
			this->label3->TabIndex = 7;
			this->label3->Text = L"Загаданное число:";
			// 
			// textBox2
			// 
			this->textBox2->Enabled = false;
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->textBox2->Location = System::Drawing::Point(223, 134);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 26);
			this->textBox2->TabIndex = 19;
			this->textBox2->UseSystemPasswordChar = true;
			// 
			// MyForm3
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(1234, 811);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"MyForm3";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Играть одному";
			this->Load += gcnew System::EventHandler(this, &MyForm3::MyForm3_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm3_Load(System::Object^ sender, System::EventArgs^ e) {
		srand((unsigned int)time(0));
		bool used[10] = { false };
		for (int i = 0; i < 4; ++i) {
			int digit;
			do {
				digit = rand() % 10;
			} while (used[digit]);
			used[digit] = true;
			secret[i] = digit;
		}
		secretGenerated = true;

		// Показать в textBox2 (для отладки, можно скрыть)
		System::String^ secretStr = "";
		for (int i = 0; i < 4; ++i)
			secretStr += secret[i].ToString();
		textBox2->Text = secretStr;
	}

	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		MainForm->Show();
		this->Close();
	}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	System::String^ input = textBox1->Text;
	if (input->Length != 4) {
		MessageBox::Show("Введите ровно 4 цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		this->textBox1->Clear();
		return;
	}

	// Проверка: все символы — цифры
	for (int i = 0; i < 4; ++i) {
		if (!Char::IsDigit(input[i])) {
			MessageBox::Show("Введите только цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->textBox1->Clear();
			return;
		}
	}

	// Проверка: цифры уникальны
	bool used[10] = { false };
	for (int i = 0; i < 4; ++i) {
		int digit = input[i] - '0';
		if (used[digit]) {
			MessageBox::Show("Введите уникальные цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->textBox1->Clear();
			return;
		}
		used[digit] = true;
	}

	int guess[4];
	for (int i = 0; i < 4; ++i) {
		guess[i] = input[i] - '0';
	}
	int bulls = 0;
	int cows = 0;

	for (int i = 0; i < 4; ++i) {
		if (guess[i] == secret[i]) {
			++bulls;  
		}
		else {
			for (int j = 0; j < 4; ++j) {
				if (guess[i] == secret[j] && i != j) {
					++cows;
					break;
				}
			}
		}
	}
	this->listBox1->Items->Add(input + "  коровы - " + cows.ToString() + "  быки - " + bulls.ToString());
	this->textBox1->Clear();
	String^ SecretText = textBox2->Text;
	if (bulls == 4) {
		MessageBox::Show("Поздравляем! Вы угадали число. Игра окончена. Загаданное число: " + SecretText, "Победа!", MessageBoxButtons::OK, MessageBoxIcon::Information);
		MainForm->Show();
		this->Close();
	}
}


private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("Вы сдались. Поражение :(", "Поражение!", MessageBoxButtons::OK, MessageBoxIcon::Information);
	MainForm->Show();
	this->Close();
}
};
}
