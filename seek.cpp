#include <iostream>
#include <cstdio>

using namespace std;

int main() {
    FILE *file = fopen("test.txt", "w+");
    fputs("ABCDEFGHIJ", file);
    fseek(file, 3, SEEK_SET);
    char ch = fgetc(file);
    cout << "Character at cursor."<< ch << endl;
    fclose(file);
    return 0;
}