#include<iostream>
using namespace std;

int main() {
    bool p = true, q = false;
    int a = 5, b = 10, c = 15;

    cout << "p && q (AND): " << (p && q) << endl;
    cout << "p || q (OR): " << (p || q) << endl;
    cout << "!p (NOT): " << (!p) << endl;
    cout << "!q (NOT): " << (!q) << endl;

    cout << "(a < b) && (b < c): " << ((a < b) && (b < c)) << endl;
    cout << "(a > b) || (b < c): " << ((a > b) || (b < c)) << endl;
    cout << "!(a == b): " << (!(a == b)) << endl;

    return 0;
}























