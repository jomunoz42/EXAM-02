/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strspn.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 20:33:46 by jomunoz           #+#    #+#             */
/*   Updated: 2025/06/21 22:47:46 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

size_t	ft_strspn(const char *s, const char *accept)
{
    int a;
	int	b;
	int check;

	a = 0;
	while (s[a])
	{
		b = 0;
		check = 0;
		while (accept[b])
		{
			if (s[a] == accept[b])
				check = 1;
			b++;
		}
		if (check == 0)
			return (a);
		a++;
	}
	return (a);
}

int main(void)
{
    char *str;
    char *str2;

    str = "ABCC23";
    str2 = "CBA";
    printf("%zu\n", strspn(str, str2));
    printf("%zu\n", ft_strspn(str, str2));
}
