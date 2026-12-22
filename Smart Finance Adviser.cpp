
#include <iostream>
#include <cmath>
using namespace std;

// Accounting Module
void accounting()
{
    double income, expense, profit;

    cout << "\n--- ACCOUNTING MODULE ---\n";
    cout << "Enter Total Income: ";
    cin >> income;

    cout << "Enter Total Expenses: ";
    cin >> expense;

    if (income < 0 || expense < 0)
    {
        cout << "Invalid Amount!\n";
        return;
    }

    profit = income - expense;

    cout << "Net Result: Rs. " << profit << endl;

    if (profit > 0)
        cout << "Status: Profit\n";
    else if (profit < 0)
        cout << "Status: Loss\n";
    else
        cout << "No Profit No Loss\n";
}

// Finance Module
void finance()
{
    double principal, rate, time;
    double SI, CI, totalSI, totalCI;

    cout << "\n--- FINANCE MODULE ---\n";

    cout << "Enter Principal Amount: ";
    cin >> principal;

    cout << "Enter Interest Rate (%): ";
    cin >> rate;

    cout << "Enter Time (Years): ";
    cin >> time;

    if (principal < 0 || rate < 0 || time < 0)
    {
        cout << "Invalid Input!\n";
        return;
    }

    // Simple Interest
    SI = (principal * rate * time) / 100;
    totalSI = principal + SI;

    // Compound Interest (Annual)
    totalCI = principal * pow(1 + rate / 100, time);
    CI = totalCI - principal;

    cout << "\n--- FINANCE RESULTS ---\n";

    cout << "Simple Interest: Rs. " << SI << endl;
    cout << "Simple Total Amount: Rs. " << totalSI << endl;

    cout << "Compound Interest: Rs. " << CI << endl;
    cout << "Compound Total Amount: Rs. " << totalCI << endl;
}

// Taxation Module
void taxation()
{
    double income, rate, tax;

    cout << "\n--- TAXATION MODULE ---\n";

    cout << "Enter Annual Income: ";
    cin >> income;

    cout << "Enter Tax Rate (%): ";
    cin >> rate;

    if (income < 0 || rate < 0 || rate > 100)
    {
        cout << "Invalid Input!\n";
        return;
    }

    tax = (income * rate) / 100;

    cout << "Tax Amount: Rs. " << tax << endl;
    cout << "Remaining Income: Rs. "
         << income - tax << endl;
}

// Auditing Module
void auditing()
{
    double debit, credit;

    cout << "\n--- AUDITING MODULE ---\n";

    cout << "Enter Total Debit: ";
    cin >> debit;

    cout << "Enter Total Credit: ";
    cin >> credit;

    if (debit < 0 || credit < 0)
    {
        cout << "Invalid Input!\n";
        return;
    }

    cout << "Difference: Rs. "
         << debit - credit << endl;

    if (debit == credit)
        cout << "Audit Status: Balanced\n";
    else
        cout << "Audit Status: Unbalanced\n";
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n================================\n";
        cout << "      SMART FINANCIAL ADVISOR\n";
        cout << "================================\n";

        cout << "1. Accounting Calculator\n";
        cout << "2. Finance Calculator\n";
        cout << "3. Taxation Calculator\n";
        cout << "4. Auditing Analyzer\n";
        cout << "5. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                accounting();
                break;

            case 2:
                finance();
                break;

            case 3:
                taxation();
                break;

            case 4:
                auditing();
                break;

            case 5:
                cout << "\nThank You for Using ";
                cout << "Smart Financial Advisor!\n";
                break;

            default:
                cout << "Invalid Choice! Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}


