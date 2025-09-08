#include <iostream>
#include <cstdio>
#include <cstring>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    FILE *file = fopen("example.txt", "r");
    if (file == nullptr)
        cout << file << endl;
    char buffer[128];

    while (fgets((char *)buffer, sizeof(buffer), file) != nullptr)
    {
        cout << buffer;
    }
    fclose(file);
}