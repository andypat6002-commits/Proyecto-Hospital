#pragma once

namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class adminForm : public System::Windows::Forms::Form
	{
	public:
		adminForm(void)
		{
			InitializeComponent();
			// Agregamos las opciones al combo apenas cargue la ventana
			this->comboBox1->Items->Add("Doctor");
			this->comboBox1->Items->Add("Paciente");
			this->comboBox1->Items->Add("Boticario");
		}

	protected:
		~adminForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->label3 = (gcnew System::Windows::Forms::Label());
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			   this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			   this->button1 = (gcnew System::Windows::Forms::Button());
			   this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			   this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			   this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			   this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			   this->SuspendLayout();

			   // Label Nombre
			   this->label1->AutoSize = true;
			   this->label1->Location = System::Drawing::Point(20, 30);
			   this->label1->Text = L"Nombre del Usuario:";

			   // TextBox Nombre
			   this->textBox1->Location = System::Drawing::Point(20, 50);
			   this->textBox1->Size = System::Drawing::Size(200, 20);

			   // Label Cedula
			   this->label2->AutoSize = true;
			   this->label2->Location = System::Drawing::Point(20, 90);
			   this->label2->Text = L"Cédula / ID:";

			   // TextBox Cedula
			   this->textBox2->Location = System::Drawing::Point(20, 110);
			   this->textBox2->Size = System::Drawing::Size(200, 20);

			   // Label Perfil
			   this->label3->AutoSize = true;
			   this->label3->Location = System::Drawing::Point(20, 150);
			   this->label3->Text = L"Tipo de Perfil:";

			   // ComboBox Perfil
			   this->comboBox1->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			   this->comboBox1->Location = System::Drawing::Point(20, 170);
			   this->comboBox1->Size = System::Drawing::Size(200, 21);

			   // Boton Registrar
			   this->button1->Location = System::Drawing::Point(20, 220);
			   this->button1->Size = System::Drawing::Size(200, 40);
			   this->button1->Text = L"REGISTRAR USUARIO";
			   this->button1->BackColor = System::Drawing::Color::LightGreen;
			   this->button1->Click += gcnew System::EventHandler(this, &adminForm::button1_Click);

			   // DataGridView (La Tabla)
			   this->dataGridView1->AllowUserToAddRows = false;
			   this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			   this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(3) {
				   this->Column1, this->Column2, this->Column3
			   });
			   this->dataGridView1->Location = System::Drawing::Point(250, 30);
			   this->dataGridView1->Size = System::Drawing::Size(450, 300);

			   // Columnas de la tabla
			   this->Column1->HeaderText = L"Nombre Completo";
			   this->Column2->HeaderText = L"Cédula";
			   this->Column3->HeaderText = L"Rol/Perfil";

			   // adminForm Config
			   this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->BackColor = System::Drawing::Color::WhiteSmoke;
			   this->ClientSize = System::Drawing::Size(720, 360);
			   this->Controls->Add(this->dataGridView1);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->comboBox1);
			   this->Controls->Add(this->textBox2);
			   this->Controls->Add(this->textBox1);
			   this->Controls->Add(this->label3);
			   this->Controls->Add(this->label2);
			   this->Controls->Add(this->label1);
			   this->Name = L"adminForm";
			   this->Text = L"Administración - Hospital San Bartolo";
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

		   // --- LÓGICA DEL BOTÓN REGISTRAR ---
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {

		// Validamos que no haya campos vacíos
		if (this->textBox1->Text == "" || this->textBox2->Text == "" || this->comboBox1->Text == "") {
			MessageBox::Show("Por favor, completa todos los datos del usuario.", "Error de Registro");
		}
		else {
			// Agregamos una fila a la tabla
			int n = dataGridView1->Rows->Add();
			dataGridView1->Rows[n]->Cells[0]->Value = textBox1->Text;
			dataGridView1->Rows[n]->Cells[1]->Value = textBox2->Text;
			dataGridView1->Rows[n]->Cells[2]->Value = comboBox1->Text;

			// Limpiamos los campos
			textBox1->Clear();
			textBox2->Clear();
			comboBox1->SelectedIndex = -1;

			MessageBox::Show("Usuario guardado en la lista correctamente.", "Éxito");
		}
	}
	};
}
