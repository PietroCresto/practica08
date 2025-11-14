#include <iostream>
#include <cmath>
using namespace std;
bool AreEqual(double number1,double number2,const double epsilon=1e-7){
  return fabs(number1-number2)<epsilon;
}
int main(){
  double a,b;
  cout<<"Ingrese dos numeros reales: ";
  cin>>a>>b;
  if(AreEqual(a,b))
    cout<<"Son aproximadamente iguales"<<endl;
  else
    cout<<"No son iguales"<<endl;
  return 0;
}

