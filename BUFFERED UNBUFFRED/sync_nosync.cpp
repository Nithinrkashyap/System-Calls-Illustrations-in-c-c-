#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <chrono>

using namespace std;
using namespace chrono;

int main()
{
    const char *filename = "example.txt";
    const char *data = "This is critical data.\n";

    // Open the file without O_SYNC (default behavior)
    int fd1 = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd1 == -1)
    {
        perror("Error opening file without O_SYNC");
        return 1;
    }

    // Measure time for write without O_SYNC
    auto start = high_resolution_clock::now();
    write(fd1, data, strlen(data));
    auto end = high_resolution_clock::now();
    cout << "Time for write without O_SYNC: "
         << duration_cast<microseconds>(end - start).count() << " microseconds\n";

    close(fd1);

    // Open the file with O_SYNC
    int fd2 = open(filename, O_WRONLY | O_CREAT | O_TRUNC | O_SYNC, 0644);
    if (fd2 == -1)
    {
        perror("Error opening file with O_SYNC");
        return 1;
    }

    // Measure time for write with O_SYNC
    start = high_resolution_clock::now();
    write(fd2, data, strlen(data));
    end = high_resolution_clock::now();
    cout << "Time for write with O_SYNC: "
         << duration_cast<microseconds>(end - start).count() << " microseconds\n";

    close(fd2);

    return 0;
}
