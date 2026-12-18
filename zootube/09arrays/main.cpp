#include <iostream>

using namespace std;

int main()
{
    
    int luckyNums[9] = {1, 4, 45, 23};
    
    
    cout << luckyNums[0] << endl;
    
    luckyNums[0] = 100;

    cout << luckyNums[0] << endl;
    
    luckyNums[4] = 99;
    
    cout << luckyNums[3] << endl;
    cout << luckyNums[4] << endl;

    return 0;
}
