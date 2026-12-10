#include <iostream>
using namespace std;

//Exercício 2: Calculadora de Conversão e Formatação 
//Crie um programa que solicite ao usuário o valor de uma temperatura em graus Celsius (grau decimal /
//double ). Calcule e imprima a conversão para Fahrenheit ($F = C imes 1.8 + 32$) e Kelvin ($K = C +
//273.15$). Em seguida, converta o valor da temperatura calculada em Fahrenheit para um número
//inteiro (através de static_cast<int> ) e exiba o resultado inteiro na tela. 

int main(){
    double TemperaturaC;
    cout<<"Insira um Valor de uma Temperatura: ";
    cin>>TemperaturaC;

    double ConversaoFah;
    ConversaoFah= TemperaturaC*1.8 +32;
    cout<<TemperaturaC<<" Celsius convertido para Fahrenheit e: "<<ConversaoFah<<endl;
    double ConversaoKel;
    ConversaoKel = TemperaturaC+ 273.15;
    cout<<TemperaturaC<<" Celsius convertido para Kelvin e: "<<ConversaoKel<<endl;
    int Conv_FAh_pra_Deci;
    Conv_FAh_pra_Deci=  static_cast<int>(ConversaoFah);
    cout<<ConversaoFah<<" Fahrenheit convertido para Decimal e: "<<Conv_FAh_pra_Deci<<endl;
    return 0;

}