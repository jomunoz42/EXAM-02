/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 22:51:39 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/14 18:09:14 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char *argv[])
{
    int a;
    int b;
    int c;
    
    a = 1;
    b = 0;
    c = 0;
    while (a <= 100)
    {
        if ((a % 3 == 0) && (a % 5 == 0))
            write (1, "fizzbuzz", 8);
        else if ((a % 3 == 0))
            write (1, "fizz", 4);
        else if ((a % 5 == 0))
            write (1, "buzz", 4);
        else if (a >= 10)
        {
            b = a / 10 + '0';
            c = a % 10 + '0';
            write (1, &b, 1);
            write (1, &c, 1);
        }
        else
        {
            b = a + '0';
            write (1, &b, 1);
        }
        write (1, "\n", 1);
        a++;
    }
}
