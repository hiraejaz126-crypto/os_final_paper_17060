#include <iostream>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    const char* name = "msg_fifo";

    if (mkfifo(name, 0666) == -1) {
        // The FIFO may already exist from an earlier run.
        // Continue and try to open it.
    }

    int fd = open(name, O_RDONLY);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    char buffer[100] = {0};
    ssize_t n = read(fd, buffer, sizeof(buffer) - 1);

    if (n > 0) {
        buffer[n] = '\0';
        std::cout << "Received: " << buffer << std::endl;
    }

    close(fd);
    unlink(name);
    return 0;
}
