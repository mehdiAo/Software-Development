#include <iostream>
using namespace std;

double add(double a, double b){
    return a + b;
}
double subtract(double a, double b){
    return a - b;
}
double multiply(double a, double b){
    return a * b;
}
double divide(double a, double b){
    return a / b;
}
double zahl1{};
double zahl2{};
char op{};
int main(){
    cout << "Gebe zwei Zahlen ein: "; 
    cin >> zahl1 >> zahl2;
    cout << "Welche Rechenoperation moechtest du nutzen?\n+ - * /\n";
    cin >> op;
    switch (op)
    {
    case '+':
        cout << add(zahl1, zahl2);
        break;
    case '-':
        cout << subtract(zahl1, zahl2);
        break;
    case '*':
        cout<<multiply(zahl1, zahl2);
        break;
    case '/':
        cout<<divide(zahl1, zahl2);
        break;
    default:
        cout << "ungueltige Eingabe, probiere es erneut.";
        break;
    }
    return 0;
}