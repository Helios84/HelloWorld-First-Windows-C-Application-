// Beginning Game Programming
// HelloWorld program

#include <windows.h>

int WINAPI WinMain(HINSTANCE hInstance,
	HINSTANCE hPrevInstance,
	LPSTR lpCmdLine, int nShowCmd)
{
	MessageBox(NULL, L"This is the first windows program!",
		L"Hello World", MB_OK | MB_ICONEXCLAMATION);
}