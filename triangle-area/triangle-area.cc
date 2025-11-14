#include <iostream>
#include <cmath>
using namespace std;
bool IsAValidTriangle(double a,double b,double c){
  return (a+b>c)&&(a+c>b)&&(b+c>a);
}
double Area(double a,double b,double c){
  double s=(a+b+c)/2.0;
  return sqrt(s*(s-a)*(s-b)*(s-c));
}
int main(){
  double a,b,c;
  cout<<"Ingrese los tres lados del triangulo: ";
  cin>>a>>b>>c;
  if(IsAValidTriangle(a,b,c)){
    cout<<"El area del triangulo es: "<<Area(a,b,c)<<endl;
  }else{
    cout<<"Los lados no forman un triangulo valido"<<endl;
  }
  return 0;
}

