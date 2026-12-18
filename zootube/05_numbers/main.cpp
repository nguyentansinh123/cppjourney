#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    
    int wnum = 5;
    double dnum = 5.5;
    
    cout << wnum << endl;
    wnum ++;
    cout << wnum << endl;
    
    cout << pow(2, 5) << endl;
    cout << sqrt(36) << endl;
    cout << round(36.9) << endl;
    cout << ceil(36.1) << endl;
    cout << floor(36.8) << endl;

    cout << fmax(1, 10) << endl;
    cout << fmin(1, 10) << endl;
    

    return 0;
}
