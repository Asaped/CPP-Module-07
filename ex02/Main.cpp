#include "Array.hpp"

int main()
{
    try
    {
        Array<int> a(5);
        Array<double> c(5);

        for (size_t i = 0; i < a.size(); i++)
        {
            a[i] = i;
            c[i] = i + 0.5;
        }

        Array<int> b = a;

        for (size_t j = 0; j < a.size(); j++)
        {
            b[j] = j + 1;
            std::cout << "a[" << j << "]: " << a[j] << std::endl;
            std::cout << "b[" << j << "]: " << b[j] << std::endl;
            std::cout << "c[" << j << "]: " << c[j] << std::endl << std::endl;
        }
        
        std::cout << a[5] << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}