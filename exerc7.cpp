#include <iostream>
#include <string>
using namespace std;

int main(){
    string num;
    cout<<"Insira Um Valor: ";
    cin>>num;
    int n= stoi(num);

    bool valorBooleano = n;

    bool ehPositivoEPar = (n > 0) && (n % 2 == 0);

    cout << "O valor convertido para bool resulta em: " << boolalpha << valorBooleano << "\n";
    cout << "O numero e positivo e par? " << boolalpha << ehPositivoEPar << "\n";
    return 0;
}