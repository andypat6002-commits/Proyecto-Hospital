#pragma once
#include"adminForm.h"
#include"doctorForm.h"
#include"boticarioForm.h"
#include"pacienteForm.h"


namespace ProjectHospital {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de menuForm
	/// </summary>
	public ref class menuForm : public System::Windows::Forms::Form
	{
	public:
		menuForm(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
			this->IsMdiContainer = true;
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~menuForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ administradorToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ doctorToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ boticarioToolStripMenuItem;


	private: System::Windows::Forms::ToolStripMenuItem^ pacienteToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ salirToolStripMenuItem1;


	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(menuForm::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->administradorToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->doctorToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->boticarioToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->pacienteToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->salirToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {
				this->administradorToolStripMenuItem,
					this->doctorToolStripMenuItem, this->boticarioToolStripMenuItem, this->pacienteToolStripMenuItem1, this->salirToolStripMenuItem1
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(630, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			this->menuStrip1->ItemClicked += gcnew System::Windows::Forms::ToolStripItemClickedEventHandler(this, &menuForm::menuStrip1_ItemClicked);
			// 
			// administradorToolStripMenuItem
			// 
			this->administradorToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"administradorToolStripMenuItem.Image")));
			this->administradorToolStripMenuItem->Name = L"administradorToolStripMenuItem";
			this->administradorToolStripMenuItem->Size = System::Drawing::Size(111, 20);
			this->administradorToolStripMenuItem->Text = L"Administrador";
			this->administradorToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::administradorToolStripMenuItem_Click);
			// 
			// doctorToolStripMenuItem
			// 
			this->doctorToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"doctorToolStripMenuItem.Image")));
			this->doctorToolStripMenuItem->Name = L"doctorToolStripMenuItem";
			this->doctorToolStripMenuItem->Size = System::Drawing::Size(71, 20);
			this->doctorToolStripMenuItem->Text = L"Doctor";
			// 
			// boticarioToolStripMenuItem
			// 
			this->boticarioToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"boticarioToolStripMenuItem.Image")));
			this->boticarioToolStripMenuItem->Name = L"boticarioToolStripMenuItem";
			this->boticarioToolStripMenuItem->Size = System::Drawing::Size(82, 20);
			this->boticarioToolStripMenuItem->Text = L"Boticario";
			// 
			// pacienteToolStripMenuItem1
			// 
			this->pacienteToolStripMenuItem1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pacienteToolStripMenuItem1.Image")));
			this->pacienteToolStripMenuItem1->Name = L"pacienteToolStripMenuItem1";
			this->pacienteToolStripMenuItem1->Size = System::Drawing::Size(80, 20);
			this->pacienteToolStripMenuItem1->Text = L"Paciente";
			// 
			// salirToolStripMenuItem1
			// 
			this->salirToolStripMenuItem1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"salirToolStripMenuItem1.Image")));
			this->salirToolStripMenuItem1->Name = L"salirToolStripMenuItem1";
			this->salirToolStripMenuItem1->Size = System::Drawing::Size(57, 20);
			this->salirToolStripMenuItem1->Text = L"Salir";
			// 
			// menuForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(630, 422);
			this->Controls->Add(this->menuStrip1);
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"menuForm";
			this->Text = L"Menú Principal";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &menuForm::menuForm_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// Evento del menú principal (se puede quedar vacío)
	private: System::Void menuStrip1_ItemClicked(System::Object^ sender, System::Windows::Forms::ToolStripItemClickedEventArgs^ e) {
	}

		   // BOTÓN ADMINISTRADOR
	private: System::Void administradorToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		adminForm^ admin = gcnew adminForm();
		admin->MdiParent = this;
		admin->Show();
	}

		   // BOTÓN DOCTOR
	private: System::Void doctorToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		doctorForm^ doc = gcnew doctorForm();
		doc->MdiParent = this;
		doc->Show();
	}

		   // BOTÓN BOTICARIO
	private: System::Void boticarioToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		boticarioForm^ bot = gcnew boticarioForm();
		bot->MdiParent = this;
		bot->Show();
	}

		   // BOTÓN PACIENTE
	private: System::Void pacienteToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
		pacienteForm^ pac = gcnew pacienteForm();
		pac->MdiParent = this;
		pac->Show();
	}

		   // BOTÓN SALIR
	private: System::Void salirToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}

private: System::Void menuForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
}; 
} 