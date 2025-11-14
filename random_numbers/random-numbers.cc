#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
double randomBetween(int n,int m){
  double r=(double)rand()/RAND_MAX;
  return n+r*(m-n);
}
void generateRandom(){
  int n,m;
  cout<<"Ingrese n (menor): ";
  cin>>n;
  cout<<"Ingrese m (mayor): ";
  cin>>m;
  if(n>=m){
    cout<<"Error: n debe ser menor que m."<<endl;
    return;
  }
  double r=randomBetween(n,m);
  cout<<"Numero aleatorio en ["<<n<<", "<<m<<"] = "<<r<<endl;
}
int main(){
  srand(time(0));
  generateRandom();
  return 0;
}

