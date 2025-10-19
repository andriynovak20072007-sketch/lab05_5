#include <iostream>
#include <cmath>
using namespace std;

double An(double a1, double q, int n) 
{
    if (n == 1)
        return a1;
    return q * An(a1, q, n - 1);  
}

double Sn(double a1, double q, int n) 
{
    if (n == 1)
        return a1;                             
    return Sn(a1, q, n - 1) + An(a1, q, n);     
}

int main()
{
    double a1, q;
    int n;
    cout << "a1 = "; cin >> a1;
    cout << "q = ";  cin >> q;
    cout << "n = ";  cin >> n;
    double an = An(a1, q, n);
    double sn = Sn(a1, q, n);
    cout << "a" << n << " = " << an << endl;
    cout << "S" << n << " = " << sn << endl;
    return 0;
}