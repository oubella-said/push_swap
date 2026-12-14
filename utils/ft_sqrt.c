#include "../push_swap.h"

int ft_sqrt(int n)
{
    int i;

    i = 1;
    if (n == 0)
        return (1);
    while (i <= n / i)
    {
        if (i == n / i)
            return (i);
        i++;
    }
    return (i - 1);
}