#pragma once
#include <iostream>
using namespace std; 

class clsScreen
{
protected:
    static void _DrawScreenHeader(string Title, string Subtitle = "")
    {
        cout << "\t\t\t\t\t______________________________________";
        cout << "\n\n\t\t\t\t\t  " << Title;

        if (Subtitle != "")
        {
            cout << "\n\t\t\t\t\t  " << Subtitle;
        }

        cout << "\n\t\t\t\t\t______________________________________\n\n";
    }
    
};

