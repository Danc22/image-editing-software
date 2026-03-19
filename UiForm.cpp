#pragma managed(push,off)
#define generic GenericFromFreeTypeLibrary
#include <pngwriter.h>
#undef generic
#pragma managed(pop)

#include "UiForm.h"

using namespace Assignment2;

[STAThread]

int Main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Assignment2::UiForm form;
	Application::Run(%form);
	return 0;
}