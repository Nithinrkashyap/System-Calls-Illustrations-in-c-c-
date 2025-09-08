#include <iostream>
#include <fcntl.h>
#include <cstdio>
#include <unistd.h>
#include <stdio.h>
#define BUFFERSIZE 100
using namespace std;

int main(int argc, char **argv)
{

    char PWD_BUFFER[BUFFERSIZE + 1];
    char NEW_PWD_BUFFER[BUFFERSIZE + 1];
    char *Pointer_pwd = (char *)getcwd((char *)PWD_BUFFER, sizeof(PWD_BUFFER));
    if (Pointer_pwd == (char *)-1)
        perror("error in getcwd");

    cout << "pwd: " << PWD_BUFFER << std::endl;

    int cd_D = chdir(argv[1]);
    if (cd_D == -1)
        perror("Can't change directory");

    cout << "cd: " << argv[1] << std::endl;

    char *new_pointer_pwd = (char *)getcwd((char *)NEW_PWD_BUFFER, sizeof(NEW_PWD_BUFFER));
    if (new_pointer_pwd == (char *)-1)
        perror("error in getcwd for new buffer");

    std::cout << "pwd: " << NEW_PWD_BUFFER << endl;
}