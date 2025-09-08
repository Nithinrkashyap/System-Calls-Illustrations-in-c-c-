#include <iostream>
#include <unistd.h>
#include <fcntl.h>
#include <bits/stdc++.h>

using namespace std;

int main()
{

    int fd = open("example.txt", O_RDONLY);
    if (fd == -1)
        perror("Problem in opening file");

    cout << "Unbuffered I/O Output:\n";

    char buffer[128];
    ssize_t bytes_read;
    int count = 0;
    while ((bytes_read = read(fd, buffer, sizeof(buffer))) > 0)
    {

        write(STDOUT_FILENO, buffer, bytes_read);
        count++;
    }

    if (bytes_read == -1)
    {
        perror("Error reading file");
    }

    std::cout << "Count is :" << count << endl;
    close(fd);
}