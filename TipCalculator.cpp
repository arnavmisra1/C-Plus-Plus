#include <iostream>
using namespace std;

int main(){
    int Bill,Tip,TotalBill;
    cout << "Enter the bill amount: " << endl;
    cin >> Bill;
    cout << "Enter the tip percentage: " << endl;
    cin >> Tip;
    TotalBill = (Tip*Bill)/100 + Bill;
    cout << "The total bill amount is: " << TotalBill << endl;
    return 0;

}