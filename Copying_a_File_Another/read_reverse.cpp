#include <iostream>
#include <fcntl.h>
#include <unistd.h>
using namespace std;

int main(int argc, char **argv)
{
    int fd = open(argv[1], O_RDONLY);
    if (fd == -1)
        perror("Error in opening the file");
    off_t size = lseek(fd, -1, SEEK_END);
    if (size == -1)
        perror("Error in seek end");
    cout << size << endl;
    char buf;
    while (size >= 0)
    {
        read(fd, &buf, 1);
        write(STDOUT_FILENO, &buf, 1);
        lseek(fd, -2, SEEK_CUR);
        size--;
    }
}
