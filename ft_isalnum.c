/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:00:35 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/18 18:00:38 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int    ft_isalpha(int c);
int    ft_isdigit(int c);

int ft_isalnum(int c)
{
    return ((ft_isalpha) || (ft_isdigit));      
}