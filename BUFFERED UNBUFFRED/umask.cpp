#include <iostream>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
using namespace std;

int main()
{
    mode_t old_mask = umask(0);
    std::cout << "Current umask: " << std::oct << old_mask << std::dec << std::endl;
    umask(022);

    // DEFAULT PERMISSIONS
    int fd = open("testfile.txt", O_CREAT | O_WRONLY, 0666);
    if (fd == -1)
    {
        perror("Error creating file");
        return 1;
    }

    std::cout << "File created with permissions 644 (rw-r--r--)" << std::endl;

    close(fd);
    umask(old_mask);
}