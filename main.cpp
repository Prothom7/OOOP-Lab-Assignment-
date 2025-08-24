#include <iostream>

using namespace std;

class bank_acc
{
    int account_number;
    string account_name;
    double balance;

    void deposite(double money)
    {
        balance += money;

        cout << "master" << endl;

        cout << "5" << endl;

    }
    void withdraw()
    {

    }
    void calculate_interest(double money)
    {

    }
    void transaction_history(int num)
    {
        cout << "" << endl;
    }
};

int main()
{
    cout << "Hello world!" << endl;
    return 0;
}
