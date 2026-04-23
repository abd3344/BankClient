#pragma once
#include <iostream>
#include"clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"
class clsUpdateCurrencyRate :protected clsScreen
{
    static void _PrintCurrency(clsCurrency Currency)
    {
        cout << "\nCurrency Card:\n";
        cout << "_____________________________\n";
        cout << "\nCountry    : " << Currency.Country();
        cout << "\nCode       : " << Currency.CurrencyCode();
        cout << "\nName       : " << Currency.CurrencyName();
        cout << "\nRate(1$) = : " << Currency.Rate();

        cout << "\n_____________________________\n";

    }
    static bool _ShowResults(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency Found :-)\n";
            _PrintCurrency(Currency);
            return true;
        }
        else
        {
            cout << "\nCurrency Was not Found :-(\n";
            return false;
        }
    }
public:
 static  void ShowUpdateCurrencyRate() {
        cout << "Pls enter Currency Code ?";
        string code = clsInputValidate::ReadString();
        clsCurrency cur = clsCurrency::FindByCode(code);
        if (_ShowResults(cur)) {
            char y = 'Y';
            cout << "Are you sure you want to update the rate of his currency y/n ?";
            if (y=='y'||y=='Y')
            {
                cout << "Update Currency Rate :\n";
                cout << "---------------------------\n";
                float rate;
                cout << "Enter new Rate\n";
                cin >> rate;
                cur.UpdateRate(rate);
                cout << "\nCurrency Rate Update Succesfully";
                _PrintCurrency(cur);
            }

       }


    }
};

