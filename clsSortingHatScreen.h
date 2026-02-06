#pragma once
#include "clsScreen.h"
#include <iostream>
#include <cmath>
class clsSortingHatScreen : protected clsScreen
{
	static void HouseSelector()
	{
		int Griff = 0, Slyth = 0, Huff = 0, Reven = 0;
		char ans = 'n';
		cout << "Do you act quickly  when someon needs help ? y/n \n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Griff++;
		}
		else
		{
			Reven++;
		}
		cout << "Do you consider yourself ambitious? y/n \n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Slyth++;
		}
		else
		{
			Huff++;
		}
		cout << "Do you prefer deep thinking before making decisions? y/n \n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Reven++;
		}
		else
		{
			Griff++;
		}
		cout << "Do you value teamwork? y/n\n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Huff++;
		}
		else
		{
			Slyth++;
		}
		cout << "Do you consider yourself brave? y/n\n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Griff++;
		}
		else
		{
			Huff++;
		}
		cout << "Do you enjoy planning for the future? y/n\n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Slyth++;
		}
		else
		{
			Griff++;
		}
		cout << "Do you enjoy learning new things? y/n\n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Reven++;
		}
		else
		{
			Huff++;
		}
		cout << "Do you prefer resolving conflicts calmly?  y/n\n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Huff++;
		}
		else
		{
			Griff++;
		}
		cout << "Do you feel you think differently ? y / n\n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Reven++;
		}
		else
		{
			Slyth++;
		}
		cout << "Do you like being a leader? ? y / n\n";
		cin >> ans;
		if (tolower(ans) == 'y')
		{
			Slyth++;
		}
		else
		{
			Huff++;
		}

		//Determining the result 
		cout << "\n Your result : ";
		int maxScore = max(max(Griff, Slyth), max(Reven, Huff));

		if (maxScore == Griff) cout << "You belong to Gryffindor!\n";
		else if (maxScore == Slyth) cout << "You belong to Slytherin!\n";
		else if (maxScore == Huff) cout << "You belong to Hufflpuff!\n";
		else if (maxScore == Reven) cout << "You belong to Revanclew!\n";
	}
public:
	static void ShowSortingHatScreen()
	{
		_DrawScreenHeader("Sorting Hat Chair");
		cout << "\t\t\t============================================\n";
		HouseSelector();

	}
};

