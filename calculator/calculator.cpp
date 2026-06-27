#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Enter expression (e.g. 3 + 5): ";
    cin >> a >> op >> b;

    switch (op) {
        case '+': cout << "= " << a + b << endl; break;
        case '-': cout << "= " << a - b << endl; break;
        case '*': cout << "= " << a * b << endl; break;
        case '/':
            if (b != 0) cout << "= " << a / b << endl;
            else cout << "Error: divide by zero" << endl;
            break;
        default: cout << "Error: unknown operator" << endl;
    }
    return 0;
}
