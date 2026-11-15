/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:38:56 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 21:13:08 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	checker(va_list *ap, const char s)
{
	int	counter;

	counter = 0;
	if (s == 'c')
		counter += ft_putchar(va_arg(*ap, int));
	else if (s == 'd' || s == 'i')
		counter += ft_putnbr(va_arg(*ap, int));
	else if (s == 's')
		counter += ft_putstr(va_arg(*ap, char *));
	else if (s == 'x')
		counter += ft_puthex(s, va_arg(*ap, unsigned int));
	else if (s == 'X')
		counter += ft_puthex(s, va_arg(*ap, unsigned int));
	else if (s == 'p')
		counter += ft_putptr(va_arg(*ap, void *));
	else if (s == '%')
		counter += ft_putchar(s);
	else if (s == 'u')
		counter += ft_print_unsigned(va_arg(*ap, unsigned int));
	else
		counter += ft_putchar(s);
	if (counter < 0)
		return (-1);
	return (counter);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		index;
	int		counter;

	counter = 0;
	index = -1;
	if (write(1, "", 0) == -1)
		return (-1);
	va_start(arg, format);
	while (format[++index])
	{
		if (format[index] != '%')
			counter += ft_putchar(format[index]);
		else if (format[index] == '%' && format[index + 1])
		{
			counter += checker(&arg, format[index + 1]);
			index++;
		}
		else if (format[index] == '%' && format[index + 1] == '\0')
		{
			va_end(arg);
			return (-1);
		}
	}
	return (va_end(arg), counter);
}
