#include <iostream>
#include <sys/types.h>
#include <bits/stdc++.h>
#include <stdio.h>
#include <unistd.h>
using namespace std;
int main()
{

    pid_t pid;

    cout << "Before fork" << "\n";
    pid = fork();

    if (pid > 0)
    {
        sleep(1);
        cout << "Parent ID and PPID AND child pid : " << getpid() << " " << getppid() << " " << pid << endl;
    }
    else if (pid == 0)
        cout << "Child PID and PPID: " << getpid() << " " << getppid();

    else
    {
        cout << "FORK error" << endl;
    }

    cout << "Both processes continues here" << std::endl;
}