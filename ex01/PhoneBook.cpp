#include "PhoneBook.hpp"

void PhoneBook::command(std::string command)
{
    Contact *contact;

    if (command == "ADD")
        addContact();
    else if (command == "SEARCH")
    {
        contact = searchContact();
        if (contact != NULL)
            contact->display();
        else
            std::cout << "Contact not found." << std::endl;
    }
    else
        std::cout << "Command not found." << std::endl;
}

void PhoneBook::addContact()
{
    static int  index = 0;
    std::string value;

    while (value.empty())
    {
        std::cout << "firstName: ";
        std::getline(std::cin, value);
        contact[index % MAXCONTACT].setFirstName(value);
    }
    value = "";
    while (value.empty())
    {
        std::cout << "lastName: ";
        std::getline(std::cin, value);
        contact[index % MAXCONTACT].setLastName(value);
    }
    value = "";
    while (value.empty())
    {
        std::cout << "nickname: ";
        std::getline(std::cin, value);
        contact[index % MAXCONTACT].setNickname(value);
    }
    value = "";
    while (value.empty())
    {
        std::cout << "phoneNumber: ";
        std::getline(std::cin, value);
        contact[index % MAXCONTACT].setPhoneNumber(value);
    }
    value = "";
    while (value.empty())
    {
        std::cout << "darkestSecret: ";
        std::getline(std::cin, value);
        contact[index % MAXCONTACT].setDarkestSecret(value);
    }
    index++;
    std::cout << "Contact added." << std::endl;
}

std::string PhoneBook::truncate(std::string str) const
{
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}

Contact *PhoneBook::searchContact()
{
    std::string index;
    int         idx;

    std::cout << std::setw(10) << "index" << "|"
        << std::setw(10) << "first" << "|"
        << std::setw(10) << "last" << "|"
        << std::setw(10) << "nickname" << std::endl;
    for (int i = 0; i < MAXCONTACT; i++)
    {
        if (contact[i].getFirstName().empty())
            break;
        std::cout << std::right << std::setw(10) << i << "|"
            << std::setw(10) << truncate(contact[i].getFirstName()) << "|"
            << std::setw(10) << truncate(contact[i].getLastName()) << "|"
            << std::setw(10) << truncate(contact[i].getNickname()) << std::endl;
    }
    while (true)
    {
        std::cout << "Enter index: ";
        std::getline(std::cin, index);
        if (index.empty() || !std::isdigit(index[0]))
        {
            std::cout << "Wrong index." << std::endl;
            continue;
        }
        idx = std::atoi(index.c_str());
        if (idx < 0 || idx >= MAXCONTACT || contact[idx].getFirstName().empty())
        {
            std::cout << "Contact not found." << std::endl;
            continue;
        }
        break;
    }
    return (&contact[idx]);
}