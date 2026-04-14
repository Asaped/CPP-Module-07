#include "Iter.tpp"

template <typename T>
void print(const T& x)
{
    std::cout << x << " ";
}

template <typename T>
void increment(T& x)
{
    x++;
}

int main()
{
    int arr[] = {0, 0, 0};
    const int arr2[] = {0, 0, 0};
    char carr[] = {'0', '0', '0', '0'};
    

    iter(arr, 3, print<int>);
    std::cout << std::endl;
    iter(arr, 3, increment<int>);
    iter(arr, 3, print<int>);
    std::cout << std::endl;

    iter(carr, 4, print<char>);
    std::cout << std::endl;
    iter(carr, 4, increment<char>);
    iter(carr, 4, print<char>);
    std::cout << std::endl;

    iter(arr2, 3, print<const int>);
    std::cout << std::endl;

    return (0);
}