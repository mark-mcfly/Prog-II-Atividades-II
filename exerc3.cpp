#include <iostream>
using namespace std;
#define TAXA_JUROS 0.05

//Exercício 3: Constantes e Cálculo Financeiro
//Desenvolva um programa para calcular o valor final de uma aplicação financeira. Declare uma taxa de
//juros fixa de 5% usando a diretiva #define TAXA_JUROS 0.05 e uma constante para o número de
//anos usando const int ANOS = 3 . Receba do usuário o valor do capital inicial. Calcule o montante
//acumulado ao final do período utilizando juros simples ($M = C imes (1 + ext{TAXA\_JUROS} imes
//ext{ANOS})$) e exiba a diferença entre o capital inicial e o montante final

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

