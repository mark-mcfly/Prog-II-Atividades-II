#include <iostream>
using namespace std;
#define TAXA_JUROS 0.05

int main(){
const int ANOS = 3;
float Vcapital_inicial;
cout<<"Insira o Valor do Capital Inicial: ";
cin>>Vcapital_inicial;

float montante_final = Vcapital_inicial * (1 + (TAXA_JUROS * ANOS));
float diferenca = montante_final - Vcapital_inicial;

cout<<"Montante Final: "<<montante_final<<"\n";
cout << "Diferenca (Rendimento): " << diferenca << "\n";

return 0;
}

