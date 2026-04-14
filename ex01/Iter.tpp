#ifndef ITER_TPP
# define ITER_TPP

#include <iostream>

template <typename T, typename F>
void iter(T *array, const size_t size, F f)
{
    for (size_t i = 0; i < size; i++)
    {
        f(array[i]);
    }
}

template <typename T, typename F>
void iter(const T *array, const size_t size, F f)
{
    for (size_t i = 0; i < size; i++)
    {
        f(array[i]);
    }
}

#endif