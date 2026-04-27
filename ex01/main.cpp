#include "Contact.hpp"
#include "PhoneBook.hpp"
#include <iostream>

int main()
{
    PhoneBook book;
    std::string command;

    std::cout << "Welcome to PhoneBook." << std::endl;
    std::cout << "Commands are :" << std::endl;
    std::cout << "ADD - Add a contact" << std::endl;
    std::cout << "SEARCH - Search a contact" << std::endl;
    std::cout << "EXIT - Exit system." << std::endl;
    std::cout << "$>";
    std::getline(std::cin, command);
    while (command != "EXIT")
    {
        book.command(command);
        std::cout << "$>";
        std::getline(std::cin, command);
    }
    std::cout << "Bye!" << std::endl;
}
