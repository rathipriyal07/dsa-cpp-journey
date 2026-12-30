#include <iostream>
using namespace std;

class BankAccount{
    private:
    int balance = 1000;

    public:
    void deposit (int a){
        int amount = a;
        if (amount > 0){
            balance = balance + amount;
        }
    }

    void withdrawal (int b){
        int amount = b;
        if (amount > 0){
            balance = balance - amount;
        }
    }

    void display(){
        cout << "Balance is: " << balance << endl;
    }
};

int main(){
    BankAccount b1;
    BankAccount b2;
    b1.deposit(500);
    b1.display();

    b2.withdrawal(600);
    b2.display();

    return 0;
}