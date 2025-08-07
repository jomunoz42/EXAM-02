/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fprime.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 21:05:25 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/20 22:32:51 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a;
    int nb;

    a = 2;
    if (argc == 2)
    {
        nb = atoi(argv[1]);
        if (nb == 1)
            printf("1");
        while (a <= nb)
        {
            if (nb % a == 0)
            {
                printf("%d", a);
                if (nb != a)
                    printf("*");
                nb = nb / a;
            }
            else
                a++;
        }
    }
    printf("\n");
}
