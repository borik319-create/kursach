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

	/// <summary>
	/// Сводка для MyForm6
	/// </summary>
	public ref class MyForm6 : public System::Windows::Forms::Form
	{
	public:
		MyForm6(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}
	private:
		array<int>^ secret = gcnew array<int>(4);
		array<int>^ secret2 = gcnew array<int>(4);
		array<int>^ secret3 = gcnew array<int>(4);
	private: System::Windows::Forms::Button^ button1;
		   bool secretGenerated = false;

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm6()
		{
			if (components)
			{
				delete components;
			}
		}

	public: Form^ MainForm;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	public:
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::ListBox^ listBox2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::ListBox^ listBox3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label4;
	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->listBox2 = (gcnew System::Windows::Forms::ListBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->listBox3 = (gcnew System::Windows::Forms::ListBox());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->listBox1);
			this->groupBox1->Controls->Add(this->button2);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->textBox1);
			this->groupBox1->Controls->Add(this->textBox2);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox1->Location = System::Drawing::Point(12, 22);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(450, 750);
			this->groupBox1->TabIndex = 1;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Первое испытание";
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 20;
			this->listBox1->Location = System::Drawing::Point(24, 142);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(378, 484);
			this->listBox1->TabIndex = 8;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(303, 53);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(129, 57);
			this->button2->TabIndex = 4;
			this->button2->Text = L"Проверить";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm6::button2_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(20, 39);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(171, 20);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Загаданное число:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(20, 101);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(143, 20);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Введите число:";
			// 
			// textBox1
			// 
			this->textBox1->Enabled = false;
			this->textBox1->Location = System::Drawing::Point(197, 39);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 26);
			this->textBox1->TabIndex = 2;
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(197, 95);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 26);
			this->textBox2->TabIndex = 3;
			this->textBox2->UseSystemPasswordChar = true;
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->listBox2);
			this->groupBox2->Controls->Add(this->button3);
			this->groupBox2->Controls->Add(this->label5);
			this->groupBox2->Controls->Add(this->label3);
			this->groupBox2->Controls->Add(this->textBox3);
			this->groupBox2->Controls->Add(this->textBox4);
			this->groupBox2->Enabled = false;
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox2->Location = System::Drawing::Point(489, 22);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(450, 750);
			this->groupBox2->TabIndex = 0;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Второе испытание";
			// 
			// listBox2
			// 
			this->listBox2->FormattingEnabled = true;
			this->listBox2->ItemHeight = 20;
			this->listBox2->Location = System::Drawing::Point(28, 142);
			this->listBox2->Name = L"listBox2";
			this->listBox2->Size = System::Drawing::Size(378, 484);
			this->listBox2->TabIndex = 9;
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(315, 53);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(129, 57);
			this->button3->TabIndex = 5;
			this->button3->Text = L"Проверить";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm6::button3_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(24, 101);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(143, 20);
			this->label5->TabIndex = 5;
			this->label5->Text = L"Введите число:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(24, 39);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(171, 20);
			this->label3->TabIndex = 5;
			this->label3->Text = L"Загаданное число:";
			// 
			// textBox3
			// 
			this->textBox3->Enabled = false;
			this->textBox3->Location = System::Drawing::Point(201, 36);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(100, 26);
			this->textBox3->TabIndex = 4;
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(201, 95);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(100, 26);
			this->textBox4->TabIndex = 5;
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->listBox3);
			this->groupBox3->Controls->Add(this->button4);
			this->groupBox3->Controls->Add(this->label6);
			this->groupBox3->Controls->Add(this->label4);
			this->groupBox3->Controls->Add(this->textBox5);
			this->groupBox3->Controls->Add(this->textBox6);
			this->groupBox3->Enabled = false;
			this->groupBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->groupBox3->Location = System::Drawing::Point(961, 22);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(450, 750);
			this->groupBox3->TabIndex = 0;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Третье испытание";
			// 
			// listBox3
			// 
			this->listBox3->FormattingEnabled = true;
			this->listBox3->ItemHeight = 20;
			this->listBox3->Location = System::Drawing::Point(36, 142);
			this->listBox3->Name = L"listBox3";
			this->listBox3->Size = System::Drawing::Size(378, 484);
			this->listBox3->TabIndex = 10;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(304, 53);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(129, 57);
			this->button4->TabIndex = 6;
			this->button4->Text = L"Проверить";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm6::button4_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(21, 98);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(143, 20);
			this->label6->TabIndex = 5;
			this->label6->Text = L"Введите число:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(21, 39);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(171, 20);
			this->label4->TabIndex = 6;
			this->label4->Text = L"Загаданное число:";
			// 
			// textBox5
			// 
			this->textBox5->Enabled = false;
			this->textBox5->Location = System::Drawing::Point(198, 39);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(100, 26);
			this->textBox5->TabIndex = 6;
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(198, 95);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(100, 26);
			this->textBox6->TabIndex = 7;
			// 
			// button1
			// 
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->button1->Location = System::Drawing::Point(1282, 792);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(129, 57);
			this->button1->TabIndex = 10;
			this->button1->Text = L"Сдаться";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm6::button1_Click);
			// 
			// MyForm6
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->ClientSize = System::Drawing::Size(1484, 861);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox3);
			this->Controls->Add(this->groupBox1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"MyForm6";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Спасти животных";
			this->Load += gcnew System::EventHandler(this, &MyForm6::MyForm6_Load);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void MyForm6_Load(System::Object^ sender, System::EventArgs^ e) {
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
		// 2-е число
		bool used2[10] = { false };
		for (int i = 0; i < 4; ++i) {
			int digit;
			do {
				digit = rand() % 10;
			} while (used2[digit]);
			used2[digit] = true;
			secret2[i] = digit;
		}

		// 3-е число
		bool used3[10] = { false };
		for (int i = 0; i < 4; ++i) {
			int digit;
			do {
				digit = rand() % 10;
			} while (used3[digit]);
			used3[digit] = true;
			secret3[i] = digit;
		}

		// Показать в textBox2 (для отладки, можно скрыть)
		System::String^ secretStr = "", ^ s2 = "", ^ s3 = "";;
		for (int i = 0; i < 4; ++i) {
			secretStr += secret[i].ToString();
			s2 += secret2[i].ToString();
			s3 += secret3[i].ToString();
		}
		textBox1->Text = secretStr;
		textBox3->Text = s2; // испытание 2
		textBox5->Text = s3; // испытание 3
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		System::String^ input = textBox2->Text;

		// Ручной разворот: "1234" -> "4321"
		System::String^ reversed = "";
		for (int i = input->Length - 1; i >= 0; --i)
			reversed += input[i];
		input = reversed;

		if (input->Length != 4) {
			MessageBox::Show("Введите ровно 4 цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->textBox2->Clear();
			return;
		}

		// Проверка: все символы — цифры
		for (int i = 0; i < 4; ++i) {
			if (!Char::IsDigit(input[i])) {
				MessageBox::Show("Введите только цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->textBox2->Clear();
				return;
			}
		}
		// Проверка: цифры уникальны
		bool used[10] = { false };
		for (int i = 0; i < 4; ++i) {
			int digit = input[i] - '0';
			if (used[digit]) {
				MessageBox::Show("Введите уникальные цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->textBox2->Clear();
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
		this->listBox1->Items->Add( input + " коровы - " + cows.ToString() + "  быки - " + bulls.ToString());
		this->textBox2->Clear();
		String^ SecretText = textBox1->Text;
		if (bulls == 4) {
			MessageBox::Show("Вы прошли только первое испытание. Не расслабляйтесь. " , "Победа!", MessageBoxButtons::OK, MessageBoxIcon::Information);
			this -> groupBox2->Enabled = true;
			this->groupBox1->Enabled = false;
		}
	}	

	
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	System::String^ input = textBox4->Text;
	if (input->Length != 4) {
		MessageBox::Show("Введите ровно 4 цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		this->textBox4->Clear();
		return;
	}

	// Проверка: все символы — цифры
	for (int i = 0; i < 4; ++i) {
		if (!Char::IsDigit(input[i])) {
			MessageBox::Show("Введите только цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->textBox4->Clear();
			return;
		}
	}

	// Проверка: цифры уникальны
	bool used[10] = { false };
	for (int i = 0; i < 4; ++i) {
		int digit = input[i] - '0';
		if (used[digit]) {
			MessageBox::Show("Введите уникальные цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->textBox4->Clear();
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
		if (guess[i] == secret2[i]) {
			++bulls;
		}
		else {
			for (int j = 0; j < 4; ++j) {
				if (guess[i] == secret2[j] && i != j) {
					++cows;
					break;
				}
			}
		}
	}
	int matches = bulls + cows;
	this->listBox2->Items->Add(input + " Инопланетяне: " + matches.ToString());
	String^ SecretText = textBox3->Text;
	String^ SecretText1 = textBox4->Text;
	if (SecretText == SecretText1) {
		MessageBox::Show("Вы прошли второе испытание, но это еще не всё." , "Победа!", MessageBoxButtons::OK, MessageBoxIcon::Information);
		this->groupBox3->Enabled = true;
		this->groupBox2->Enabled = false;
	}
	this->textBox4->Clear();
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	System::String^ input = textBox6->Text;
	if (input->Length != 4) {
		MessageBox::Show("Введите ровно 4 цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		this->textBox6->Clear();
		return;
	}

	// Проверка: все символы — цифры
	for (int i = 0; i < 4; ++i) {
		if (!Char::IsDigit(input[i])) {
			MessageBox::Show("Введите только цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->textBox6->Clear();
			return;
		}
	}

	// Проверка: цифры уникальны
	bool used[10] = { false };
	for (int i = 0; i < 4; ++i) {
		int digit = input[i] - '0';
		if (used[digit]) {
			MessageBox::Show("Введите уникальные цифры.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->textBox6->Clear();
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
		if (guess[i] == secret3[i]) {
			++bulls;
		}
		else {
			for (int j = 0; j < 4; ++j) {
				if (guess[i] == secret3[j] && i != j) {
					++cows;
					break;
				}
			}
		}
	} 

	int matches = bulls + cows;

	if (matches % 2 == 1) {
		this->listBox3->Items->Add(input + "  коровы - " + cows.ToString() + "  быки - " + bulls.ToString());
	}
	else {
		this->listBox3->Items->Add(input + "  Ничего не найдено");
	}

	this->textBox6->Clear();

	String^ SecretText = textBox5->Text;
	if (bulls == 4) {
		MessageBox::Show("Вся планета Быкотрония наблюдает за тобой. Последнее нажатие клавиши, и... > > 'Фермер, ты доказал, что достоин!Забирай своих буренок.И да будет молоко с тобой.'" , "Победа!", MessageBoxButtons::OK, MessageBoxIcon::Information);
		MainForm->Show();
		this->Close();
	}
}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("Вы сдались.Инопланетяне улетели, забрав с собой всех быков и коров.", "Поражение", MessageBoxButtons::OK, MessageBoxIcon::Information);
	MainForm->Show();
	this->Close();
}
};
}
