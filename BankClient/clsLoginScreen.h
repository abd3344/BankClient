#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsMainScreen.h"
#include "Global.h"
using namespace std;
class clsLoginScreen :public clsScreen
{

	static bool _login() {
		string username;
		string password;
		bool LoginFailed = false;
		int i = 3;
		do
		{
		
		if (LoginFailed)
		{
			cout << " Invalid username or password, You have (" << --i << ") Trials to login" << endl;
			if (i==0)
			{
				cout <<endl <<"You have used all your trials, Try again later... \n";
				return false;
			}

		}
		cout << " Pls Insert the username ?  \n";
			cin >> username;
			cout << "Pls insert the password ?  \n";
			cin >> password;
			CurrentUser = clsUser::Find(username, password);
			LoginFailed = CurrentUser.IsEmpty();
		} while (LoginFailed);
		CurrentUser.RegisterLogIn();
		clsMainScreen::ShowMainMenue();

		return true;
	}

public:
	static bool ShowLoginScreen()
	{
		_DrawScreenHeader("Login Screen");
		return _login();
	}

};

