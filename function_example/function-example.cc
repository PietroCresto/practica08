#include <iostream>
#include <cmath>
using namespace std;

double g(double x, double y, double t) {
    return sqrt(2 * t - 4) / (x * x - y * y);
}

int main() {
    double x, y, t;
    cout << "Ingrese x, y y t: ";
    cin >> x >> y >> t;

    cout << "g(x, y, t) = " << g(x, y, t) << endl;
    return 0;
}

  
