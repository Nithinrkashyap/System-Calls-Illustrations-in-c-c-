#include <iostream>
#include <fcntl.h>
#include <bits/stdc++.h>
#include <unistd.h>
#define BUFFSIZE 30
using namespace std;

int main()
{
    int fd;
    fd = open("/etc/passwd", O_RDONLY);
    cout << fd << endl;
    // fd = open("foo.txt", O_WRONLY | O_APPEND);
    // cout << fd << endl;
    fd = open("Folder2/foo.txt", O_WRONLY | O_TRUNC);
    cout << fd << endl;
    fd = open("foo.txt", O_CREAT | O_EXCL);
    cout << fd << endl;
    fd = open("foo1.txt", O_CREAT | O_EXCL);
    cout << fd << endl;

    fd = open("foo.txt", O_RDWR);
    int n;
    // char buf;
    // ssize_t read_data_file = read(fd, &buf, 1);
    // while (read_data_file > 0)
    // {
    //     cout << buf << std::endl;
    //     cout << "Read data form the files" << read_data_file << endl;
    //     read_data_file = read(fd, &buf, 1);
    // }

    // if (read_data_file == -1)
    // {
    //     perror("Error reading from foo.txt");
    // }

    char buffer[BUFFSIZE];
    ssize_t read_data_file = read(fd, buffer, BUFFSIZE);
    int i = 0;
    while (i < BUFFSIZE && read_data_file > 0)
    {
        cout << buffer[i] << std::endl;
        cout << "Read data form the files" << read_data_file << endl;
        i++;
    }

    // fd = open("foo.txt", O_RDWR);
    char buf = 'a';
    ssize_t write_data = write(fd, &buf, 1);
    if (write_data == -1)
        perror("writing problem");

    buf = 'b';
    write_data = write(fd, &buf, 1);
    if (write_data == -1)
        perror("writing problem");

    char BUFFER[BUFFSIZE];
    for (int i = 0; i < BUFFSIZE; i++)
        BUFFER[i] = 'a' + i;
    write(fd, (char *)BUFFER, BUFFSIZE);
}