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
    }
    void withdraw()
    {

    }
    void calculate_interest(double money)
    {

    }
};

int main()
{
    cout << "Hello world!" << endl;
    return 0;
}
