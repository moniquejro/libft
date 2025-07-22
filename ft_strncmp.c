/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:48:20 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/18 18:48:22 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(char *s1, char *s2, unsigned int n)
{
    unsigned int    i;

    i = 0;
    while (i < n && s1[i] && s2[i])
    {
        if (s1[i] != s2[i])
        {
            return ((unsigned char) s1[i] - (unsigned char) s2[i]);
        }
    i++;        
    }
    if (i < n)
    {
        return ((unsigned char) s1[i] - (unsigned char) s2[i]);
    }
    return (0);    
}