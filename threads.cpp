#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

void printnumbers() {
    for (int i = 1; i <= 5; ++i) {
        cout << i << endl;
        this_thread::sleep_for(chrono::milliseconds(50)); 
    }
}

void printletters() {
    for (char c = 'A'; c <= 'E'; ++c) {
        cout << c << endl;
        this_thread::sleep_for(chrono::milliseconds(50));
    }
}
int main() {
    thread t1(printnumbers);
    thread t2(printletters); 

    t1.join();
    t2.join();

    return 0;
}