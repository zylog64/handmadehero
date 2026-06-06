#include <Windows.h>

void foo(void) {
	OutputDebugStringA("Hello World!\n");
}

int CALLBACK WinMain(
	HINSTANCE hInstance,
	HINSTANCE hPrevinstance,
	LPSTR lpCmdLine,
	int nSHOWCMD

) {
	foo();
	char SmallS; // 8 bits = 256 different values (-128,127)
	char unsigned SmallU; // 8 bits unsigned = 256 different values (0,255)

	short MediumS; // 16 bits = 65536 different values
	short unsigned MediumU; // 16 bits unsigned
	
	int LargeS; // 32 bits = 4294967296 different values
	int unsigned LargeU; // 32 bits unsigned

	char unsigned Test;
	Test = 1;
	Test = Test + 1;

	return 0;
}