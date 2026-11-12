/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbaaalla <kbaaalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 00:40:17 by kbaaalla          #+#    #+#             */
/*   Updated: 2026/11/12 05:28:30 by kbaaalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	long	n;
	char	c;
	int		cmpt;

	cmpt = 0;
	n = nb;
	if (n < 0)
	{
		write(1, "-", 1);
		cmpt++;
		n = -n;
	}
	if (n >= 10)
		cmpt = cmpt + ft_putnbr(n / 10);
	cmpt++;
	c = n % 10 + '0';
	write(1, &c, 1);
	return (cmpt);
}
