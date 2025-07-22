/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mribeiro <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 11:07:17 by mribeiro          #+#    #+#             */
/*   Updated: 2025/07/19 11:07:19 by mribeiro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
#define LIBFT_H

    #include <stdlib.h>
    #include <string.h> //confirmar se é necessário

    int    ft_isalnum(int c);
    int    ft_isalpha(int c);
    int    ft_isdigit(int c);
    int    ft_toupper(int c);
    int    ft_tolower(int c);
    int    ft_isascii(int c);
    int    ft_isprint(int c);
    int    ft_strncmp(char *s1, char *s2, unsigned int n);

    size_t ft_strlen(const char *s);

    void    bzero(void *s, size_t n);
    void    *memset(void *s, int c, size_t n);
    void    *memcpy(void *dest, const void *src, size_t n);




#endif