#include "../push_swap.h"

int ft_sqrt(int n)
{
    int i;

    i = 0;
    if (n == 0)
        return (1);
    while (i * i <= n)
    {
        if (i * i == n)
            return (i);
        i++;
    }
    return (i - 1);
}