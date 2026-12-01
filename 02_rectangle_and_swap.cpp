#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int area = a * b;
    int perimeter = 2 * (a + b);

    double diag = sqrt(static_cast<double>(a * a + b * b));

    int temp = a;
    a = b;
    b = temp;

    // Print output matching the expected format
    cout << "Area: " << area << " | Perimeter: " << perimeter << endl;
    cout << "Diagonal: " << diag << endl;
    cout << "After Swap: a = " << a << ", b = " << b << endl;

    return 0;
}
