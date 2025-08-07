/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_wstr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 22:42:40 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/23 23:12:49 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char **argv)
{
    int a;
    int b;
    int first_word_written;

    a = 0;
    b = 0;
    first_word_written = 0;
    if (argc == 2)
    {
        while (argv[1][a] != '\0')
            a++;
        a--;
        while (a >= 0)
        {
            while (a >= 0 && (argv[1][a] == ' ' || argv[1][a] == '\t'))
				a--;
            b = a;
            while (b >= 0 && (argv[1][b] != ' ' && argv[1][b] != '\t'))
                b--;
            if (first_word_written)
                write (1, " ", 1);
            write (1, &argv[1][b + 1], a - b);
            first_word_written = 1;
            a = b;
        }
    }
    write (1, "\n", 1);
}