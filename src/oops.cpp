
#include "oops.hpp"
#include <iostream>

using namespace std;
int getValidatedInt(int min, int max, const string& prompt, const string& errorM) {
    int value;
    cout << prompt << endl;
    cin >> value;

    while (value < min || value > max) {
        cout << errorM << endl;
        cout << prompt << endl;
        cin >> value;
    }
    return value;
}


