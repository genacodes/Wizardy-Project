#pragma once
#include <iostream>
#include "clsWizard.h"
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsColor.h"
class clsFactsScreen : protected clsScreen
{
private :
	static void _PrintWizardCard(clsWizard wizard)
	{
        Beep(784, 200);  // G
        Beep(880, 200);  // A
        Beep(988, 300);  // B - Magic sound

        clsColor::SetColor(clsColor::LIGHTCYAN);
        cout << "\Wizard Card:";
        cout << "\n___________________";
        clsColor::SetColor(clsColor::YELLOW);
        cout << "\nId   : " << wizard.Id;
        clsColor::SetColor(clsColor::LIGHTGREEN);
        cout << "\nFull Name    : " << wizard.Name;
       clsColor::SetColor(clsColor::WHITE);
        cout << "\nDescribtion   : \n"<<"****************************\n" << wizard.Describtion << "\n****************************\n";
       clsColor::SetColor(clsColor::LIGHTCYAN);
        cout << "\n___________________\n";
	}
public:
    static void ShowFactsScreen()
    {
        _DrawScreenHeader("Facts about Wizards "); 

        cout << "Enter the ID of the wizard you want to know about:\n\n";

        // Display the ID and name list
        clsColor::SetColor(clsColor::LIGHTRED);
        cout << left << setw(10) << "[001]" << "Harry Potter\n";
        cout << left << setw(10) << "[002]" << "Hermione Granger\n";
        cout << left << setw(10) << "[003]" << "Albus Dumbledore\n";

        cout << left << setw(10) << "[004]" << "Severus Snape\n";
        cout << left << setw(10) << "[005]" << "Sirius Black\n";
        cout << left << setw(10) << "[006]" << "Minerva McGonagall\n";
        cout << left << setw(10) << "[007]" << "Draco Malfoy\n";
        cout << left << setw(10) << "[008]" << "Luna Lovegood\n";
        cout << left << setw(10) << "[009]" << "Rubeus Hagrid\n";
        cout << left << setw(10) << "[010]" << "Lord Voldemort\n";
        cout << "\n------\n";
        string Id = clsInputValidate::ReadString(); 
        clsWizard Wizard = clsWizard::Find(Id); 

        if (!Wizard.IsEmpty())
            _PrintWizardCard(Wizard);
        else
            cout << "\n NO DATA \n";
        
        
    }
};

