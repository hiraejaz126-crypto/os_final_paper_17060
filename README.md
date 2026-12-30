Operating Systems Lab code bundle
Prepared for: Hira Ejaz
Registration ID: 17060

Included files:
1. sender.cpp and receiver.cpp - named pipe (FIFO) communication.
2. process.cpp - fork(), child process, and wait().
3. task.sh - creates lab1 through labN using a Bash loop.
4. copyfile.cpp - copies source.txt to backup.txt using open(), read(), write(), and close().
5. source.txt - sample input file for the copy program.

Compile C++ programs:
    g++ sender.cpp -o sender
    g++ receiver.cpp -o receiver
    g++ process.cpp -o process
    g++ copyfile.cpp -o copyfile

Run FIFO example (use two terminals in the same folder):
    # Terminal 1
    ./receiver

    # Terminal 2
    ./sender

Run process example:
    ./process

Run shell script:
    bash task.sh

Run file-copy example:
    ./copyfile
    cat backup.txt

Note:
- Run the FIFO receiver before the sender.
- The receiver removes msg_fifo after receiving the message.
- The copy program creates backup.txt if needed and overwrites its old contents.
- The programs are clean, runnable versions of the code represented in the paper.
