/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rostring.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 22:41:20 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/26 23:03:49 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int has_second_word(char *s)
{
    int a;
    
    a = 0;
    while (s[a] && s[a] != 32 && s[a] != 9)
        a++;
    while (s[a] == 32 || s[a] == 9)
        a++;
    return (s[a] != '\0');
}

int main(int argc, char *argv[])
{
    int a;
    int b;
    
    a = 0;
    b = 0;
    if (argc == 2)
    {
        if (argv[1][a] == 32 || argv[1][a] == 9)
        {
            while (argv[1][a] == 32 || argv[1][a] == 9)
                a++;
        }
        b = a;
        if (has_second_word(&argv[1][a]) == 0)
        {
            while(argv[1][a] != '\0')
            {
                if (argv[1][a] != 32 && argv[1][a] != 9)
                    write(1, &argv[1][a], 1);
                a++;
                if (argv[1][a] == '\0')
                    return (write (1, "\n", 1), 0);
            }
        }
        while (argv[1][a] != 32 && argv[1][a] != 9)
            a++;
        while (argv[1][a] == 32 || argv[1][a] == 9)
            a++;
        while (argv[1][a] != '\0')
        {
            if (argv[1][a] == 32 || argv[1][a] == 9)
            {
                write(1, " ", 1);
                while (argv[1][a] == 32 || argv[1][a] == 9)
                    a++;
            }
            else
            {
                write(1, &argv[1][a], 1);
                a++;
            }
        }
        write(1, " ", 1);
        while (argv[1][b] != 32 && argv[1][b] != 9 && argv[1][a] != '\0')
        {
            write(1, &argv[1][b], 1);
            b++;
        }
    }
    write (1, "\n", 1);
}
