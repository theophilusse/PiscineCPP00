#include "Account.hpp"
#include <iostream>
#include <ctime>
#include <iomanip>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

void Account::_displayTimestamp( void )
{
    std::time_t now = std::time(NULL);
    std::tm *t = std::localtime(&now);
    std::cout << "[" 
        << t->tm_year + 1900
        << std::setfill('0') << std::setw(2) << t->tm_mon + 1
        << std::setfill('0') << std::setw(2) << t->tm_mday
        << "_"
        << std::setfill('0') << std::setw(2) << t->tm_hour
        << std::setfill('0') << std::setw(2) << t->tm_min
        << std::setfill('0') << std::setw(2) << t->tm_sec
        << "] ";
}

Account::~Account( void )
{
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
    _nbAccounts--;
    _totalAmount -= _amount;
}

Account::Account( int initial_deposit ) : _amount(initial_deposit), _nbDeposits(0), _nbWithdrawals(0)
{
    _accountIndex = _nbAccounts;
    _nbAccounts++;
    _totalAmount += initial_deposit;
     _displayTimestamp();
    std::cout << "index:" << _accountIndex
        << ";amount:" << _amount
        << ";created" << std::endl;
}

Account::Account( void ) : _amount(0), _nbDeposits(0), _nbWithdrawals(0)
{
    _accountIndex = _nbAccounts;
    _nbAccounts++;
    _displayTimestamp();
    std::cout << "index:" << _accountIndex
        << ";amount:" << _amount
        << ";created" << std::endl;
}

int Account::getNbAccounts(void)
{
    return (_nbAccounts);
}

int	Account::getTotalAmount( void )
{
    return (_totalAmount);
}

int	Account::getNbDeposits( void )
{
    return (_totalNbDeposits);
}

int	Account::getNbWithdrawals( void )
{
    return (_totalNbWithdrawals);
}

void Account::displayAccountsInfos( void )
{
    //[19920104_091532] accounts:8;total:20049;deposits:0;withdrawals:0
    _displayTimestamp();
    std::cout << "accounts:" << getNbAccounts() << ";";
    std::cout << "total:" << getTotalAmount() << ";";
    std::cout << "deposits:" << getNbDeposits() << ";";
    std::cout << "withdrawals:" << getNbWithdrawals() << std::endl;
}

void Account::displayStatus( void ) const
{
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";" <<
        "amount:" << _amount << ";" <<
        "deposits:" << _nbDeposits << ";" <<
        "withdrawals:" << _nbWithdrawals << std::endl;
}

int Account::checkAmount( void ) const
{
    return (_amount);
}

void Account::makeDeposit( int deposit )
{
    _amount += deposit;
    _nbDeposits++;
    _totalAmount += deposit;
    _totalNbDeposits++;
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";" <<
        "p_amount:" << _amount - deposit << ";" <<
        "deposit:" << deposit << ";" <<
        "amount:" << _amount << ";" <<
        "nb_deposits:" << _nbDeposits << std::endl;
}

bool Account::makeWithdrawal( int withdrawal )
{
    _displayTimestamp();
    std::cout << "index:" << _accountIndex << ";" <<
        "p_amount:" << _amount << ";" <<
        "withdrawal:";
    if (withdrawal > _amount)
    {
        std::cout << "refused" << std::endl;
        return (false);
    }
    _amount -= withdrawal;
    _nbWithdrawals++;
    _totalNbWithdrawals++;
    _totalAmount -= withdrawal;
    std::cout << withdrawal << ";" <<
        "amount:" << _amount << ";" <<
        "nb_withdrawals:" << _nbWithdrawals << std::endl;
    return (true);
}