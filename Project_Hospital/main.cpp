#include "loginForm.h" 

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
void main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	
	ProjectHospital::loginForm form;
	Application::Run(% form);
}