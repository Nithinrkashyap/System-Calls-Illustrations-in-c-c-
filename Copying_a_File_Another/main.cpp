#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <bits/stdc++.h>
#define BUFFSIZE 30
using namespace std;
int main()
{
    int fd1 = open("etc/source.txt", O_RDONLY);
    if (fd1 == -1)
        perror("Opening source file problem");
    int fd2 = open("desination.txt", O_WRONLY | O_CREAT | O_TRUNC, 0664);
    if (fd1 == -1)
        perror("Opening desination file problem");

    char BUFFER[BUFFSIZE];

    while (read(fd1, BUFFER, BUFFSIZE) > 0)
        write(fd2, BUFFER, BUFFSIZE);

    close(fd1);
    close(fd2);
}