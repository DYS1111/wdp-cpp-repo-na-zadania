#include <iostream>

using namespace std;

int main()
{
bool working = true;
int menu = 0;
while(working){
cout << "1 - change number 1" << endl << "2 - change number 2" << endl << "3 - change operator" << endl << "4 - output" << endl << "any other to exit" << endl;
cin >> menu;

switch (menu){
case 1:
cout << "input number 1: ";
int x; cin >> x;
break;
case 2:
cout << "input number2: ";
int y; cin >> y;
break;
case 3:
cout << "input operator: ";
char op; cin >> op;
break;

default:
    working = false;
    break;


case 4:
    cout << endl << "answer: ";
switch(op){
case '+':
    cout << x + y << endl;
    break;
case '-':
    cout << x - y << endl;
    break;
case '*':
    cout << x * y << endl;
    break;
case '/':
    if(y != 0){
    cout << x /y << endl;
    }else{cout << "ERROR CANT DIVIDE BY 0!" << endl;}
    break;
case '%':
    if(y != 0){
    cout << x % y << endl;
    }else{cout << "ERROR CANT MODULO BY 0!" << endl;}
    break;
default:
    break;
break;
}
}
}
}
