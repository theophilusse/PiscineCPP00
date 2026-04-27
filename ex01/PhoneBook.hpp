#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <string>
# include <cctype>
# include <cstdlib>
# include <iomanip>

# define MAXCONTACT 8

class PhoneBook
{
private:
    Contact contact[MAXCONTACT];

    std::string truncate(std::string str) const;

public:
    void addContact();

    Contact *searchContact();
    void command(std::string command);
};

#endif