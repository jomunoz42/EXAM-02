/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   wdmatch.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 22:07:49 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/16 22:36:32 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int main(int argc, char *argv[])
{
    int a;
    int len;
    const char *s1;
    const char *s2;
    
    a = 0;
    len = 0;
    s1 = argv[1];
    s2 = argv[2];
    if (argc == 3)
    {
        while (s1[len])
            len++;
        while (a < len && *s2)
        {
            if (s1[a] == *s2)
            {
                a++;
            }
            s2++;
        }
        if (a == len)
            write(1, argv[1], len);
    }
    write (1, "\n", 1);
}
