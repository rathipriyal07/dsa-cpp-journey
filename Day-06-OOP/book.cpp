#include <iostream>
using namespace std;

class book{
    private:
    string title;
    string author;
    int price;

    public:
    book(string t, string a, int p){
        title = t;
        author = a;
        price = p;
    }

    void display(){
        cout << "Novel title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Book price: " << price << endl;
    }
};

int main(){
    book b1("abc", "cvb", 300);
    b1.display();

    return 0; 
}