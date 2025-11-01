#include "MyForm.h"
#include "MyForm2.h"
#include <Windows.h>
using namespace Kursah; // Название проекта и название namespace (неймспейса) должны быть одинаковыми;
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew MyForm);
}

