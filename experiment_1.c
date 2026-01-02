#include <stdio.h>

/*
Experiment 1: Installation of VS Code & GCC and execution of first C program

Part 1: Installation (as comments, to be done by the user)

1.  **Install Visual Studio Code (VS Code):**
    -   Download VS Code from the official website: https://code.visualstudio.com/
    -   Run the installer and follow the on-screen instructions.

2.  **Install GCC (MinGW-w64 for Windows):**
    -   We will use MSYS2 to install MinGW-w64, which includes GCC.
    -   Download the MSYS2 installer from https://www.msys2.org/ and run it.
    -   After installation, open the MSYS2 terminal and run the following command to update the package database and base packages:
        pacman -Syu
    -   Close and reopen the MSYS2 terminal and run the update again:
        pacman -Su
    -   Now, install the MinGW-w64 toolchain (which includes gcc):
        pacman -S --needed base-devel mingw-w64-ucrt-x86_64-toolchain
    -   Add the MinGW-w64 bin directory to your Windows PATH environment variable. It will be something like `C:\msys64\ucrt64\bin`.
    -   Open a new Command Prompt or PowerShell and verify the installation by typing:
        gcc --version

3.  **Configure VS Code for C/C++:**
    -   Open VS Code.
    -   Go to the Extensions view (Ctrl+Shift+X).
    -   Search for "C/C++" and install the extension by Microsoft.

Part 2: Execution of first C program (this file)

This is a simple "Hello, World!" program.
*/

int main() {
    printf("Hello, World!\n");
    return 0;
}

/*
To compile and run this program from the VS Code terminal or command line:

1.  **Compile the code:**
    -   Open a terminal in the directory where this file is saved.
    -   Type the following command and press Enter:
        gcc experiment_1.c -o experiment_1.exe

2.  **Run the executable:**
    -   After successful compilation, an executable file named `experiment_1.exe` will be created.
    -   Type the following command and press Enter:
        .\experiment_1.exe  (on Windows PowerShell)
        or
        experiment_1.exe (on Windows Command Prompt)
    -   You should see the output "Hello, World!" printed to the console.
*/
