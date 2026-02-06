#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "clsString.h"
#include <fstream>
using namespace std; 

class clsWizard{
private :
	string _Id; 
	string _Name; 
	string _Describtiion; 

	static clsWizard _ConvertLineToWizardObject(string Line, string Seperator = "#//#")
	{
		vector <string> vWizardData = clsString::Split(Line, Seperator);

		return clsWizard(vWizardData[0], vWizardData[1], vWizardData[2]); 
	}
	static vector <clsWizard> _LoadWizardDataFromFile()
	{
		vector <clsWizard> vWizards;

		fstream MyFile;
		MyFile.open("Wizards.txt", ios::in);

		if (MyFile.is_open())
		{
			string Line;
			while (getline(MyFile, Line))
			{
				clsWizard Wizards = _ConvertLineToWizardObject(Line);

				vWizards.push_back(Wizards);
			}

			MyFile.close();
		}

		return vWizards;
	}
	static clsWizard _GetEmptyWizardObject()
	{
		return clsWizard( "", "", "");
	}
public:
	clsWizard(string id, string name, string des)
	{
		_Id = id;
		_Name = name; 
		_Describtiion = des; 
	}

	void SetId(string id)
	{
		_Id = id;
	}
	string GetId()
	{
		return _Id; 
	}
	__declspec(property(get = GetId, put = SetId)) string Id;

	void SetName(string name)
	{
		_Name = name;
	}
	string GetName()
	{
		return _Name;
	}
	__declspec(property(get = GetName, put = SetName)) string Name;

	void SetDescibtion(string Des)
	{
		_Describtiion = Des;
	}
	string GetDescribtion()
	{
		return _Describtiion;
	}
	__declspec(property(get = GetDescribtion, put = SetDescibtion)) string Describtion;

	static clsWizard Find(string id)
	{
		fstream MyFile;
		MyFile.open("Wizards.txt", ios::in);

		if (MyFile.is_open())
		{
			string Line;
			while (getline(MyFile, Line))
			{
				clsWizard Wizard = _ConvertLineToWizardObject(Line);

				if ( Wizard.Id== id)
				{
					MyFile.close();
					return Wizard;
				}
			}
			MyFile.close();
		}
		return _GetEmptyWizardObject();
	}
	 bool IsEmpty()
	{
		 return Id.empty() && Name.empty() && Describtion.empty(); 
	}

};

