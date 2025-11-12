#include <iostream>
#include <string>
using namespace std;

void InBetween(string& str) {
    size_t openPos = 0;

    while ((openPos = str.find('(')) != -1) {
        size_t closePos = str.find(')', openPos + 1);

        

        if (str.find('(', openPos + 1) < closePos) {
            str = "Error";
            return;
        }

        str.erase(openPos, closePos - openPos + 1);
    }

    
}

int main() {
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    InBetween(str);
    cout << "New string: " << str << endl;

    return 0;
}
