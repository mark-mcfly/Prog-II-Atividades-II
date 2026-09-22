#include <iostream>
using namespace std;

int contador = 100;

int main(){
    int contador = 10;
  if(true){
    int contador =1;
    cout << "Escopo Global: " << ::contador << "\n";
        cout << "Escopo dentro do if: " << contador << "\n";
    }
    
    cout << "Escopo local do main: " << contador << "\n";

    return 0;
}