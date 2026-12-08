//Create a function template called `myMax` that takes two parameters of the same type and returns the maximum of the two. The function should work for any data type that supports comparison operators. In the `main` function, demonstrate the usage of `myMax` with different data types such as `int`, `double`, and `char`.

#include <iostream>

using namespace std;

template <typename T>
T myMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << myMax<int>(5, 10) << endl;      
    cout << myMax<double>(3.14, 2.71) << endl; 
    cout << myMax<char>('j', 'k') << endl;   

    return 0;

}