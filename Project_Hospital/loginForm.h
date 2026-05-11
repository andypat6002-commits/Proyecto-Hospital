#pragma once
#include "menuForm.h" 

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class loginForm : public System::Windows::Forms::Form
	{
	public:
		loginForm(void)
		{
			InitializeComponent();
		}

	protected:
		~loginForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			   this->button1 = (gcnew System::Windows::Forms::Button());
			   this->button2 = (gcnew System::Windows::Forms::Button());
			   this->SuspendLayout();

			   // Etiqueta Usuario
			   this->label1->AutoSize = true;
			   this->label1->Location = System::Drawing::Point(30, 50);
			   this->label1->Text = L"Usuario:";

			   // Etiqueta Contraseña
			   this->label2->AutoSize = true;
			   this->label2->Location = System::Drawing::Point(30, 100);
			   this->label2->Text = L"Contraseña:";

			   // Cuadro de texto Usuario
			   this->textBox1->Location = System::Drawing::Point(120, 47);
			   this->textBox1->Size = System::Drawing::Size(130, 20);

			   // Cuadro de texto Contraseña
			   this->textBox2->Location = System::Drawing::Point(120, 97);
			   this->textBox2->Size = System::Drawing::Size(130, 20);
			   this->textBox2->UseSystemPasswordChar = true; // Oculta la clave con puntitos

			   // Botón Ingresar
			   this->button1->Location = System::Drawing::Point(40, 160);
			   this->button1->Size = System::Drawing::Size(90, 35);
			   this->button1->Text = L"Ingresar";
			   this->button1->BackColor = System::Drawing::Color::LightBlue;
			   this->button1->Click += gcnew System::EventHandler(this, &loginForm::button1_Click);

			   // Botón Salir
			   this->button2->Location = System::Drawing::Point(150, 160);
			   this->button2->Size = System::Drawing::Size(90, 35);
			   this->button2->Text = L"Salir";
			   this->button2->Click += gcnew System::EventHandler(this, &loginForm::button2_Click);

			   // Configuración de la Ventana Login
			   this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->BackColor = System::Drawing::Color::WhiteSmoke;
			   this->ClientSize = System::Drawing::Size(300, 230);
			   this->Controls->Add(this->button2);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->textBox2);
			   this->Controls->Add(this->textBox1);
			   this->Controls->Add(this->label2);
			   this->Controls->Add(this->label1);
			   this->Name = L"loginForm";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Hospital San Bartolo - Acceso";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

		   // --- LÓGICA DEL BOTÓN INGRESAR ---
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Validamos credenciales
		if (this->textBox1->Text == "andrés" && this->textBox2->Text == "andy622006") {

			MessageBox::Show("Bienvenido al Sistema", "Acceso Exitoso");

			this->Hide(); 

			// Crea y muestra el menú principal
			menuForm^ principal = gcnew menuForm();
			principal->Show();
		}
		else {
			MessageBox::Show("Usuario o contraseña incorrectos", "Error");
			this->textBox1->Clear();
			this->textBox2->Clear();
			this->textBox1->Focus();
		}
	}

		   // --- LÓGICA DEL BOTÓN SALIR ---
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		Application::Exit(); 
	}

	}; 
} 
