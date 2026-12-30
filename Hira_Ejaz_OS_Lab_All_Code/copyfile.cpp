#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cerrno>

int main() {
    int source = open("source.txt", O_RDONLY);
    if (source == -1) {
        perror("Could not open source.txt");
        return 1;
    }

    int destination = open("backup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (destination == -1) {
        perror("Could not open backup.txt");
        close(source);
        return 1;
    }

    char buffer[32];
    ssize_t bytesRead;

    while ((bytesRead = read(source, buffer, sizeof(buffer))) > 0) {
        ssize_t totalWritten = 0;

        while (totalWritten < bytesRead) {
            ssize_t bytesWritten = write(
                destination,
                buffer + totalWritten,
                bytesRead - totalWritten
            );

            if (bytesWritten == -1) {
                perror("write");
                close(source);
                close(destination);
                return 1;
            }

            totalWritten += bytesWritten;
        }
    }

    if (bytesRead == -1) {
        perror("read");
        close(source);
        close(destination);
        return 1;
    }

    close(source);
    close(destination);

    std::cout << "File copied successfully!" << std::endl;
    return 0;
}
