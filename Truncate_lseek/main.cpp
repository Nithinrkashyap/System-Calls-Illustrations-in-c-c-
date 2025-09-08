#include <iostream>
#include <bits/stdc++.h>
#include <unistd.h>
#include <fcntl.h>
using namespace std;

int main()
{
    int fd = open("example.txt", O_RDWR);
    if (fd == -1)
    {
        perror("Error opening file");
        return 1;
    }

    if (truncate("example.txt", 10) == -1)
    {
        perror("Error truncating file");
        close(fd);
        return 1;
    }

    off_t new_pos = lseek(fd, 0, SEEK_END);
    printf("New file size: %ld bytes\n", new_pos);
}