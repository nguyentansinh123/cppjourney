
#include <iostream>

using namespace std;

int main()
{
    
    int age;

    cout << "Enter your age " ;
    cin >> age;
    
    cout << "You are " << age << " years old" << endl;
    
    
    
    string name;

    cout << "Enter your name " ;
    getline(cin >> ws, name);
    
    cout << "You are " << name << endl;
    return 0;
}
