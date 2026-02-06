#pragma once
#include <istream>
#include <iomanip>
#include "clsScreen.h"
#include "clsUtil.h"
#include "clsSortingHatScreen.h"
#include "clsFactsScreen.h"
#include "clsInputValidate.h"
#include "clsColor.h"

using namespace std;

class clsMainScreen : protected clsScreen
{
private:
	enum enMainMenuOptions { sortinghat = 1, facts = 2 };
	static int _ReadChoice()
	{
		cout << "Please enter a number (1 or 2) :\n";
		int choice = 0;
		choice = clsInputValidate::ReadIntNumber();

		return choice;
	}

	static void _GoBackToMain()
	{
		cout << "\n\tPress any key to go back to Main Menue...\n";

		system("pause>0");
		system("cls");
		ShowMainMenueScreen();
	}

	static void _ShowSortingHatScreen()
	{
		clsSortingHatScreen::ShowSortingHatScreen();
	}

	static void _ShowFactsScreen()
	{
		clsFactsScreen::ShowFactsScreen();
	}

	static void _PerformMainMenueOptions(enMainMenuOptions MainMenueOp)
	{
		switch (MainMenueOp)
		{
		case clsMainScreen::sortinghat:
			system("cls");
			_ShowSortingHatScreen();
			_GoBackToMain();
			break;
		case clsMainScreen::facts:
			system("cls");
			_ShowFactsScreen();
			_GoBackToMain();
			break;
		default:
			break;
		}
	}
public:

	static void ShowMainMenueScreen()
	{
		clsColor::SetColor(clsColor::MAGENTA); // Purple for Hogwarts theme
		_DrawScreenHeader("Welcome to wizards world !", "Hogawarts haul ");
		clsColor::SetColor(clsColor::YELLOW); // Gold for menu options

		cout << setw(37) << left << "" << "===========================================\n";
		clsColor::SetColor(clsColor::LIGHTGREEN); // Green for menu items
		cout << setw(37) << left << "" << "\t[1] The Sorting Hat.\n";
		cout << setw(37) << left << "" << "\t[2] Facts About Wizards .\n";
		clsColor::SetColor(clsColor::YELLOW);
		cout << setw(37) << left << "" << "===========================================\n";
		clsColor::Reset(); // Reset color after menu
		_PerformMainMenueOptions(enMainMenuOptions(_ReadChoice()));

	}
};

