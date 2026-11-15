/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:40:17 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/15 19:11:18 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	long	n;
	char	c;
	int		counter;

	counter = 0;
	n = nb;
	if (n < 0)
	{
		write(1, "-", 1);
		counter++;
		n = -n;
	}
	if (n >= 10)
		counter = counter + ft_putnbr(n / 10);
	counter++;
	c = n % 10 + '0';
	write(1, &c, 1);
	return (counter);
}
