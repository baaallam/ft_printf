/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:38:56 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/12 06:49:18 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;
	int		c;
	char	*str;
	int		index;
	int		counter;
	int		cmptofputnbr;

	counter = 0;
	index = 0;
	va_start(arg, format);
	while (format[index] != '\0')
	{
		while (format[index] != '%' && format[index] != '\0')
		{
			counter = counter + ft_putchar(format[index]);
			index++;
		}
		if (format[index] == '%')
		{
			index++;
			if (format[index] == 'd')
			{
				i = va_arg(arg, int);
				cmptofputnbr = ft_putnbr(i);
				counter = counter + cmptofputnbr;
			}
			else if (format[index] == 'c')
			{
				c = va_arg(arg, int);
				counter = counter + ft_putchar(c);
			}
			else if (format[index] == 's')
			{
				str = va_arg(arg, char *);
				counter = counter + ft_putstr(str);
			}
			else if (format[index] == 10)
			{
				write(1, "\n", 1);
				counter++;
			}
			index++;
		}
	}
	va_end(arg);
	return (counter);
}
