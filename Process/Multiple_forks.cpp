#include <iostream>
#include <unistd.h>

using namespace std;

int main()
{
    cout << "Orginal process pid " << getpid() << endl;
    fork();
    fork();
    cout << "Process Id and parent process id " << getpid() << " " << getppid() << endl;
}