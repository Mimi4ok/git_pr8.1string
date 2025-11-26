// gitpr8.1string.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

bool HasNoOnPair(const string& str) {
    for (size_t i = 0; i + 1 < str.length(); i++)
        if ((str[i] == 'n' && str[i + 1] == 'o') ||
            (str[i] == 'o' && str[i + 1] == 'n'))
            return true;
    return false;
}

void ReplaceNoWithStars(string& str) {
    string result;
    for (size_t i = 0; i < str.length(); i++) {
        if (i + 1 < str.length() && str[i] == 'n' && str[i + 1] == 'o') {
            result += "***";
            i++;
        }
        else {
            result += str[i];
        }
    }
    str = result;
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    if (HasNoOnPair(str))
        cout << "Found a pair 'no' or 'on'.\n";
    else
        cout << "No pairs 'no' or 'on' found.\n";

    ReplaceNoWithStars(str);
    cout << "Modified string: " << str << endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
