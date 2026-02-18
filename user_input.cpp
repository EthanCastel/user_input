#include <iostream>
#include <string>
#include <print>

void print_board(const std::string& title)
{
    std::println("{}", title);
    std::println("0 1 2 3 4 5 6 7 8 9 10");

    for (char row = 'A'; row <= 'J'; ++row)
        std::println("{}", row);

    std::println(""); 
}

int main(int argc, char* argv[])
{
    if (argc != 2)
    {
        std::println("USAGE: ./user_input.exe <name>");
        return 1;
    }

    std::string name = argv[1];

    std::println("Hello {}. Do you want to play a game?", name);

    std::string response;
    std::cin >> response;

    if (response != "yes" && response != "Yes" &&
        response != "no"  && response != "No")
    {
        std::println("Invalid input");
        return 2;
    }

    if (response == "yes" || response == "Yes")
    {
        print_board("Your Fleet");
        print_board("Enemy Waters");
    }

    return 0;
}
