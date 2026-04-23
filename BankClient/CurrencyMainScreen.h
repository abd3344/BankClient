#pragma once
#include <iostream>
#include "clsCurrency.h"
#include "clsScreen.h"
#include "clsCurrencyListScreen.h"
#include "clsFindCurrencyScreen.h"
#include "clsUpdateCurrencyRate.h"
#include "clsCurrencyCalculatorScreen.h"
using namespace std;
class CurrencyMainScreen :protected clsScreen
{
	enum enCurrency
	{
		eListCurrencies = 1, eFindCurrency = 2, eUpdateRate = 3, eCurrentyCalculator = 4,eMainCurrencyMenue=5
	};

    static short _ReadMainCurrencyMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 5, "Enter Number between 1 to 5? ");
        return Choice;
    }
    static void ShowListCurrenices() {
        clsCurrencyListScreen::ShowCurrenciesListScreen();
    }
    static void ShowFindCurrenices() {
        clsFindClientScreen::ShowFindClientScreen();
    }
    static void ShowUpdateRate() {
        clsUpdateCurrencyRate::ShowUpdateCurrencyRate();
    }
    static void ShowCurrencyCalculator() {
        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }
  static  void GoBacktoCurrencyMenuo() {

        cout << "Press any key to go back to Currencies Menue...\n";
        system("pause>0");
        system("cls");
        ShowCurrencyExchangeScreen();
    }
   static void _PerfromMainCurrencyMenueOption(enCurrency eCurrency) {


        switch (eCurrency)
        {
        case enCurrency::eListCurrencies:
        {
            system("cls");
            ShowListCurrenices();
            GoBacktoCurrencyMenuo();

            break;
        }
        case enCurrency::eFindCurrency:
        {
            system("cls");
            ShowFindCurrenices();
            GoBacktoCurrencyMenuo();
            break;
        }
        case enCurrency::eUpdateRate:
        {
            system("cls");
            ShowUpdateRate();
            GoBacktoCurrencyMenuo();
            break;
        }
        case enCurrency::eCurrentyCalculator:
        {
            system("cls");
            ShowCurrencyCalculator();
            GoBacktoCurrencyMenuo();
            break;
        }
        case enCurrency::eMainCurrencyMenue:
        {
            system("cls");

            GoBacktoCurrencyMenuo();
            break;
        }

        }
    }
public:
static	void 	ShowCurrencyExchangeScreen() {
    if (!CheckAccessRights(clsUser::enPermissions::pCurrency))
    {
        return;// this will exit the function and it will not continue
    }

	clsScreen::_DrawScreenHeader("Currency Exhange Main Screen");
    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t\t\tMCurrency Exhange Menue\n";
    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t[1]  List Currencies.\n";
    cout << setw(37) << left << "" << "\t[2] Find Currencies.\n";
    cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
    cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
    cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
    cout << setw(37) << left << "" << "===========================================\n";

    _PerfromMainCurrencyMenueOption(enCurrency(_ReadMainCurrencyMenueOption()));
    
}
};

