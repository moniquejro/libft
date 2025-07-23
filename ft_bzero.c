/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <mribeiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 15:48:10 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/23 10:16:50 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		str[i] = 0;
		i++;
	}
}

/*
#include <stddef.h>

void	*ft_memset(void *s, int c, size_t n); // protótipo, caso necessário

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, 0, n);
}

*/
/*
int	main(void)
{
	char buffer[10] = "abcdefgh";

	printf("Antes do bzero: %s\n", buffer);
	ft_bzero(buffer, 5);
	printf("Depois do bzero (5 bytes): ");
	for (int i = 0; i < 10; i++)
	{
		if (buffer[i] == '\0')
			printf("\\0");
		else
			printf("%c", buffer[i]);
	}
	printf("\n");

	return 0;
}
*/
