#include <iostream>

using namespace std;

int main()
{
cout << "input number 1: ";
int x; cin >> x;
cout << "input number2: ";
int y; cin >> y;
cout << "input operator: ";
char op; cin >> op;

switch(op){
case '+':
    cout << x + y;
    break;
case '-':
    cout << x - y;
    break;
case '*':
    cout << x * y;
    break;
case '/':
    if(y != 0){
    cout << x / y;
    }else{cout << "ERROR CANT DIVIDE BY 0!";}
    break;
case '%':
    if(y != 0){
    cout << x % y;
    }else{cout << "ERROR CANT MODULO BY 0!"}
    break;
}
}
