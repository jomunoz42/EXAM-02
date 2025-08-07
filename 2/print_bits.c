/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 23:04:04 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/27 14:38:08 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

// void print_bits(unsigned char octet)
// {
//     int a;

//     a = 7;
//     while (a >= 0)
//     {
//         if (octet & (1 << a))
//             write(1, "1", 1);
//         else
//             write(1, "0", 1);
//         a--;
//     }
// }

// int main(void)
// {
// 	unsigned char octet = 4;
// 	print_bits(octet);
// }

void print_bits(unsigned char octet)
{
    int a;

    a = 7;
    while (a >= 0)
    {
        if (octet & (1 << a))
            write(1, "1", 1);
        else
            write(1, "0", 1);
        a--;
    }
}

int main(void)
{
	unsigned char octet = 8;
	print_bits(octet);
}

void print_bits(unsigned char octet)
{
    int a;

    a = 7;
    while (a >= 0)
    {
        if (octet & (1 << a))
            write(1, "1", 1);
        else
            write(1, "0", 1);
        a--;
    }
}