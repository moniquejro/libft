/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <mribeiro@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 17:29:32 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/29 08:40:56 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*c;
	char	*str;

	c = (char *)ft_calloc(ft_strlen(s) + 1, sizeof(char));
	if (!c)
	{
		return (NULL);
	}
	str = c;
	while (*s)
	{
		*str = *s;
		str++;
		s++;
	}
	return ((char *)c);
}
