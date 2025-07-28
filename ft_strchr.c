/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <mribeiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 15:49:28 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/28 15:31:05 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	uc;
	size_t			i;

	i = 0;
	uc = (unsigned char) c;
	while (s[i])
	{
		if (s[i] == uc)
		{
			return ((char *)(s + i));
		}
		i++;
	}
	if (uc == '\0')
	{
		return ((char *)(s + i));
	}
	return (NULL);
}
