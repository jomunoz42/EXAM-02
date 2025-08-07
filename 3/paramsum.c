/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   paramsum.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 19:33:32 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/16 20:00:36 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_put_char(char c)
{
    write(1, &c, 1);
}

void    ft_put_nbr(int n)
{
    if (n >= 10)
        ft_put_nbr(n / 10);
    ft_put_char(n % 10 + '0');
}

int main(int argc, char *argv[])
{
    (void) argv;

    ft_put_nbr(argc - 1);
    write(1, "\n", 1);
}
