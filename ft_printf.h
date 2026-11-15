/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:39:16 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 19:14:58 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

int	ft_printf(const char *s, ...);
int	ft_putchar(char c);
int	ft_strlen(const char *str);
int	ft_putstr(char *str);
int	ft_putnbr(int nb);
int	ft_puthex(char format, unsigned long value);
int	ft_putptr(unsigned long var);
int	ft_print_unsigned(unsigned long n);

#endif