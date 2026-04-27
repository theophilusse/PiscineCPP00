#include <cctype>
#include <iostream>

int main(int argc, char **argv)
{
    std::string a;

    for (int v = 1; v < argc; v++)
    {
        for (char *c = argv[v]; *c; c++)
        {
            if (*c >= 'a' && *c <= 'z')
            	a = (*c - 32);
	    else
                a = *c;
            std::cout << a;
        }
        std::cout << " ";
    }
    std::cout << std::endl;
    return (0);
}
