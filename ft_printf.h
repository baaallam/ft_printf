/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:39:16 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/12 05:47:03 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

int		ft_printf(const char *s, ...);
void	ft_putchar(int c);
int		ft_strlen(const char *str);
int	    ft_putstr(char *str);
int		ft_putnbr(int nb);

#endif