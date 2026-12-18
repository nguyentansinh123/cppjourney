#include <iostream>

using namespace std;

int main()
{
    
    string phrase = "Giraffe Academy";

    cout << "Hello" << endl;
    cout << phrase << endl;
    cout << phrase.length() << endl;
    cout << phrase[0] << endl;
    
    phrase[0] = 'A';
    cout << phrase << endl;
    
    int occur = phrase.find("Academy", 0);
    cout << occur << endl;
    
    string myP = phrase.substr(0, 4);
    cout << myP << endl;

    return 0;
}
