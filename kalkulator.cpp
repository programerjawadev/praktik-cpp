#include <iostream>
using namespace std;

int main(){
    float a,b;
    char aritmatika;
    cout << "selamat datang di kalkulator sederhana \n\n\n" << endl;
    cout << "masukan nilai pertama  :  ";
    cin >> a ;
    cout << "pilih operator (+-*/) :  ";
    cin >> aritmatika;
    cout << "masukan nilai kedua  :  " ;
    cin >> b ;
    cout << a << aritmatika << b << endl;
    switch(aritmatika){
        case '+':
            cout << (a+b) << endl;
            break;
        case '-':
            cout << (a-b) << endl;
            break;
        case '*':
            cout << (a*b) << endl;
            break;
        case '/' :
            cout << (a/b) << endl;
            break;
        default:
            cout << "inputan operator tidak valid";
    } 

    cin.get();
    return 0;
}