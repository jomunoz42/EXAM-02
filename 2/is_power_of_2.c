/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_power_of_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 20:10:56 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/14 20:30:55 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	    is_power_of_2(unsigned int n)
{
    if (n == 0)
        return (0);
    while (n > 1)
    {
        if (n % 2 == 0)
            n = n / 2;
        else
            return (0);
    }
    return (1);
}

int main(void)
{
    printf("They are not\n");
    printf("%d\n", is_power_of_2(56));
    printf("%d\n", is_power_of_2(72));
    printf("%d\n", is_power_of_2(712));
    printf("%d\n", is_power_of_2(864));
    printf("%d\n", is_power_of_2(2200));
    printf("They are\n");
    printf("%d\n", is_power_of_2(32));
    printf("%d\n", is_power_of_2(64));
    printf("%d\n", is_power_of_2(128));
    printf("%d\n", is_power_of_2(256));
    printf("%d\n", is_power_of_2(512));
    printf("%d\n", is_power_of_2(2048));
}
