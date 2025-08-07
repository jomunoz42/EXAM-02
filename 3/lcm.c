/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lcm.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 17:28:33 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 17:50:47 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

unsigned int    lcm(unsigned int a, unsigned int b)
{
    int c;
    int d;

    c = a;
    d = 0;
    if (!a || !b)
        return (0);
    while (c >= 1)
    {
        if (a % c == 0 && b % c == 0)
            break ;
        c--;
    }
    d = (a * b) / c;
    return (d);
}

int main(void)
{
    printf("%u\n", lcm(42, 12));
}
