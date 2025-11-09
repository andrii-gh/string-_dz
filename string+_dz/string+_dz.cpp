#include "string.h"

int main() {
    cout << "=== Operator Overloading Test ===" << endl;

    String a("Microsoft");
    String b("Windows");

    cout << "a = "; a.show();
    cout << "b = "; b.show();

    // * common
    cout << "\nCommon (*): ";
    (a * b).show();

    // / difference
    cout << "Difference (/): ";
    (a / b).show();

    // + concatenation
    cout << "\nConcatenation (a + b): ";
    (a + b).show();

    cout << "Concatenation (a + \"123\"): ";
    (a + "123").show();

    cout << "Concatenation (\"ABC\" + b): ";
    ("ABC" + b).show();

    // ++ operators
    cout << "\nPrefix ++a: ";
    ++a;
    a.show();

    cout << "Postfix b++: ";
    b++;
    b.show();

    // Comparison
    String x("abc");
    String y("abd");
    cout << "\nCompare x and y:" << endl;
    cout << "x == y: " << (x == y) << endl;
    cout << "x != y: " << (x != y) << endl;
    cout << "x < y: " << (x < y) << endl;
    cout << "x > y: " << (x > y) << endl;
    cout << "x <= y: " << (x <= y) << endl;
    cout << "x >= y: " << (x >= y) << endl;

    cout << "\nObjects count: " << String::getCount() << endl;

    return 0;
}
