/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <mribeiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 15:49:16 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/23 09:04:09 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = (unsigned char *)s;
	i = 0;
	while (i < n) //começ da esquerda p direita != do i > n
	{
		str[i] = (unsigned char)c; //Converte c diretamente no momento da atribuição, evitando alocar uma variável extra (value), o que torna o código mais limpo e direto.
		i++;
	}
	return (s);
}
