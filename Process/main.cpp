#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <bits/stdc++.h>
#include <stdio.h>
using namespace std;
int main()
{

    cout << "Get process ID and parent ID: " << getpid() << " " << getppid() << endl;

    cout << "Get UID and GID : " << getuid() << " " << getgid();
}