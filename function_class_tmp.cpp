#include <vector>
#include <iostream>

using namespace std;

template <typename T>
T findMaximum(T a, T b) {
    return (a > b) ? a : b;

};

template <typename T>
class Box {
    private:
        T value;
    public:
        void setValue(T v) { value = v; }
        Box(T v) : value(v) {}
        T getValue() { return value; }
};

int main() {
    int a = 10, b = 20;
    cout << "Maximum of " << a << " and " << b << " is: " << findMaximum(a, b) << endl;

    double x = 5.5, y = 3.3;
    cout << "Maximum of " << x << " and " << y << " is: " << findMaximum(x, y) << endl;

    Box<int> intBox(42);
    cout << "Value in intBox: " << intBox.getValue() << endl;

    Box<string> strBox("Hello");
    cout << "Value in strBox: " << strBox.getValue() << endl;

    return 0;
}

