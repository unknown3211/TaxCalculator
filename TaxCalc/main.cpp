#include <iostream>
#include <iomanip>

using namespace std;

double PriceTax(double num, double tax)
{
    num *= (1 + tax / 100.0);
    return num;
}

void LoadMenuScreen()
{
    cout << "\n""~~ Tax Calculator ~~" << endl;
    cout << "1: Start" << endl;
    cout << "2: Quit" << endl;
}

void StartTax()
{
    double num;
    double tax;
    cout << "Enter Amount: " << endl;
    cin >> num;
    cout << "Enter Tax: " << endl;
    cin >> tax;
    double result = PriceTax(num, tax);
    cout << fixed << setprecision(2) << result << endl;

    system("pause");
}

int main(void)
{
    int option;

    do {
        LoadMenuScreen();

        cout << "Option: ";
        cin >> option;

        system("cls");

        switch(option)
        {
            case 1:
                StartTax();
                break;
            case 2:
                return 0;
        }
    } while (option != 2);
    return 0;
}