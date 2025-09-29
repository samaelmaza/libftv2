/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sreffers <sreffers@student.42madrid.c>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 14:26:47 by sreffers          #+#    #+#             */
/*   Updated: 2025/09/28 15:53:57 by sreffers         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	size_t			i;
	unsigned char	*dest;
	unsigned char	*source;

	dest = (unsigned char *)dst;
	source = (unsigned char *)src;
	if (!dst && !src)
		return (0);
	if (dest < source)
	{
		return (ft_memcpy(dst, src, len));
	}
	else
	{
		i = len;
		while (i > 0)
		{
			dest[i - 1] = source[i - 1];
			i--;
		}
	}
	return (dst);
}

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char str1[20] = "Hello World";
    char str2[20] = "Hello World";
    char *buf1 = malloc(12);
    char *buf2 = malloc(12);

    // ---- Test simple ----
    printf("Avant memmove simple: %s\n", str1);
    ft_memmove(str1 + 6, str1, 5); // copie "Hello" après l'espace
    printf("Après ft_memmove: %s\n\n", str1);

    // ---- Test chevauchement (dst < src) ----
    strcpy(str2, "1234567890");
    printf("Avant chevauchement (dst < src): %s\n", str2);
    ft_memmove(str2, str2 + 2, 8); // copier 23456789 sur 12345678
    printf("Après ft_memmove: %s\n\n", str2);

    // ---- Test avec malloc ----
    for (int i = 0; i < 12; i++)
        buf1[i] = 'A' + i;
    printf("Avant malloc memmove: %s\n", buf1);
    ft_memmove(buf1 + 2, buf1, 10);
    printf("Après ft_memmove: %s\n\n", buf1);

    free(buf1);
    free(buf2);

    return 0;
}*/
