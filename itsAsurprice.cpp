#include <windows.h>
#include <shellapi.h>


int main(){
	ShellExecuteA(NULL , "open" , "https://youtu.be/dQw4w9WgXcQ?si=uCY5Em16hnGWMRZe", NULL, NULL, SW_SHOWNORMAL);
	return 0;
}


