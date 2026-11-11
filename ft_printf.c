/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:38:56 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/11 23:15:20 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

void	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;
	int		c;
	double	f;
	char	*str;

	va_start(arg, format);
	while (*format != '\0')
	{
		if (*format == 'd')
		{
			i = va_arg(arg, int);
			ft_putnbr(i);
		}
		else if (*format == 'c')
		{
			c = va_arg(arg, int);
			ft_putchar(c);
		}
		else if (*format == 'f')
		{
			f = va_arg(arg, double);
			printf("%f", f);
		}
		else if (*format == 's')
		{
			str = va_arg(arg, char *);
			ft_putstr(str);
		}else if (*format == 10)
        {
           write(1,"\n",1);
        }  
		++format;
	}
	va_end(arg);
}

