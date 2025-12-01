#include <iostream>
#include <cmath>
#include <fstream>
using namespace std;

int main() {
    ifstream file("in3.dat");
    ofstream outfile("out3.dat");
    double x, y, z, a, b;
    file >> x >> y >> z;
    a = 1.0 / (y + x * (y * y + abs((x * x * 1.0)/(y + x * x * x * 1.0 / 3))));
    b = y * (1 + pow(tan(z/2.0), 2));
    cout << x << " " << y << " " << z;
    outfile << a << " " << b;
    return 0;
}