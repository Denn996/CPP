#include <iostream>
#include <thread>
using namespace std;

void numbers() {
    cout << "1,2,3,4,5\n";
}

void letters() {
    cout << "A,B,C,D,E\n";
}
int main() {
    thread t1(numbers); 
    thread t2(letters);

    t1.join();
    t2.join();
    

    return 0;
}