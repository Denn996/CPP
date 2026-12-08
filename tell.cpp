#include <iostream>
#include <cstdio>

using namespace std;

int main() {
    FILE *fp = fopen("data.txt", "r");
    if (fp == NULL)
       return 1;
    cout << ftell(fp) << endl;
    fgetc(fp);
    cout << ftell(fp) << endl;
    fclose(fp);
    return 0;
}