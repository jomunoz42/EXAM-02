/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   expand_str.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 20:49:40 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/15 20:51:24 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char *argv[])
{
    int a;
    int b;
    int a_was_space;

    a = 0;
    b = 0;
    a_was_space = 0;
    if (argc == 2)
    {
        while (argv[1][a] != '\0')
        {
            if (argv[1][a] == 32 || argv[1][a] == 9)
            {
                a_was_space = 1;
                b++;
            }
            else
            {
                if (a_was_space && a != b)
                    write(1, "   ", 3);
                a_was_space = 0;
                write (1, &argv[1][a], 1);
            }
            a++;
        }
    }
    write (1, "\n", 1);
}
