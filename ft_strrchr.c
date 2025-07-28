/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <mribeiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 15:50:48 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/28 12:16:32 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int			i;
	const char	*str;

	i = ft_strlen(s);
	str = s;
	while (i >= 0)
	{
		if (str[i] == (unsigned char )c)
		{
			return ((char *)(str + i));
		}
		i--;
	}
	return (NULL);
}
