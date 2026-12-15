#include <iostream>
#include "argparse/argparse.hpp"

int main(int argc, char *argv[]) {
    argparse::ArgumentParser program("XDK", "0.1.0");
    program.add_description(
        "eXploit Development Kit for Windows and Linux Shellcode Generation" "\n"
        // "MIT License" "\n"
        // "" "\n"
        "https://github.com/therustymate/XDK"
    );

    program.add_epilog("Present By @therustymate");

    // ---------------------[ Options ]---------------------

    

    // -----------------------------------------------------

    try {
        program.parse_args(argc, argv);
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        std::cerr << program;
        return 1;
    }

    if (argc == 1) {
        std::cout << program;
        return 0;
    }

    return 0;
}