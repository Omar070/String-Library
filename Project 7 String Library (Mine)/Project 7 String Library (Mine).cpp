#include <iostream>
#include <string>
#include <vector>
#include "clsString.h";


using namespace std;

int main()
{ 
    clsString String1;

    String1.Value = "Example Example Example Example";

    cout << String1.Length();
    cout << endl << clsString::CountLetters("Example Example Example Example");

   system("pause>0");
   return 0;
}
