/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdelmann <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/02/02 15:38:23 by hdelmann          #+#    #+#             */
/*   Updated: 2022/11/10 13:36:37 by hdelmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long nbr, char *base)
{
	char			buf[32];
	unsigned long	base_len;
	int				i;

	base_len = 0;
	while (base[base_len])
		base_len++;
	i = 32;
	while (1)
	{
		buf[--i] = base[nbr % base_len];
		nbr /= base_len;
		if (nbr == 0)
			return (write(1, buf + i, 32 - i));
	}
}
