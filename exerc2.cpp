#include <iostream>

using namespace std;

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