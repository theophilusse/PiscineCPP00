#include "Contact.hpp"

void Contact::setFirstName(std::string value) { firstName = value; }
void Contact::setLastName(std::string value) { lastName = value; }
void Contact::setNickname(std::string value) { nickname = value; }
void Contact::setPhoneNumber(std::string value) { phoneNumber = value; }
void Contact::setDarkestSecret(std::string value) { darkestSecret = value; }

std::string Contact::getFirstName() const { return firstName; }
std::string Contact::getLastName() const { return lastName; }
std::string Contact::getNickname() const { return nickname; }
std::string Contact::getPhoneNumber() const { return phoneNumber; }
std::string Contact::getDarkestSecret() const { return darkestSecret; }

void Contact::display()
{
    std::cout << "First Name: " << firstName << std::endl;
    std::cout << "Last Name: " << lastName << std::endl;
    std::cout << "Nickname: " << nickname << std::endl;
    std::cout << "Phone Number: " << phoneNumber << std::endl;
    std::cout << "Darkest Secret: " << darkestSecret << std::endl;
}