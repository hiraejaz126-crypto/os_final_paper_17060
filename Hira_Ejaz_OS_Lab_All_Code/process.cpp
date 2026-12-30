#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>

using namespace std;

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        cout << "Fork failed" << endl;
        return 1;
    }
    else if (pid == 0) {
        cout << "Child process ID: " << getpid() << endl;
        exit(0);
    }
    else {
        wait(NULL);
        cout << "Parent process ID: " << getpid() << endl;
        cout << "Child completed" << endl;
    }

    return 0;
}
