/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <mribeiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 15:49:06 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/24 13:07:13 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n);

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*dest_str;
	char	*src_str;

	dest_str = (char *)dest;
	src_str = (char *)src;
	if (dest == src)
	{
		return (dest);
	}
	if (dest_str < src_str)
	{
		ft_memcpy(dest_str, src_str, n);
	}
	else
	{
		while (n--)
		{
			dest_str[n] = src_str[n];
		}
	}
	return (dest);
}
