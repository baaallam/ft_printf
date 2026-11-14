/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:38:56 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/14 17:25:56 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		index;
	int		counter;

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
				counter += ft_putnbr(va_arg(arg, int));
			else if (format[index] == 'c')
				counter += ft_putchar(va_arg(arg, int));
			else if (format[index] == 's')
				counter += ft_putstr(va_arg(arg, char *));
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
