/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 18:03:57 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 19:48:35 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

int this_atoi(const char *str)
{
    int a;
    int sign;
    int num;

    a = 0;
    sign = 1;
    num = 0;
    while (str[a] == 32 || (str[a] >= 9 && str[a] <= 13))
        a++;
    if (str[a] == '-' || str[a] == '+')
    {
        if (str[a] == '-')
            sign = - 1;
        a++;
    }
    while (str[a] >= '0' && str[a] >= '0')
    {
        num = num * 10 + (str[a] - '0');
        a++;
    }
    return (num * sign);
}

void ft_putnbr(int nbr)
{
    long int    n;

    n = nbr;
    if (n < 0)
    {
        ft_putchar('-');
        n = -n;
    }
    if (n >= 10)
        ft_putnbr(n / 10);
    ft_putchar(n % 10 + '0');
}

int	ft_is_prime(int nb)
{
	int	a;

	a = 2;
	while (a * a <= nb)
	{
		if (nb % a == 0)
			return (0);
		a++;
	}
	return (1);
}

int main(int argc, char *argv[])
{
    int a;
    int sum;
    
    a = 0;
    sum = 0;
    if (*argv[1] <= 1)
		return (0);
    if (argc == 2)
    {
        a = this_atoi(argv[1]);
        while (a > 1)
        {
            if (ft_is_prime(a))
            {
                sum = sum + a;
                a--;
            }
        }
    }
    ft_putnbr(sum);
    ft_putchar('\n');
}
