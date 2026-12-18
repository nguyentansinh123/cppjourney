#include <iostream>

using namespace std;

int main()
{

    string color;
    string puralNoun;
    string celeb;

    cout << "Enter a color : ";
    getline(cin, color);

    cout << "Enter a pural noun : ";
    getline(cin, puralNoun);

    cout << "Enter a pural celeb : ";
    getline(cin, celeb);

    cout << "Rose are " << color << endl;
    cout << puralNoun << " are blue" << endl;
    cout << "I love " << celeb << endl;
    return 0;
}
