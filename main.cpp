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
    }
    void withdraw()
    {

    }
};

int main()
{
    cout << "Hello world!" << endl;
    return 0;
}
