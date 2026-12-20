/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printdisorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:58:03 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 01:29:07 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_printdisorder(double disorder)
{
	int	num;

	num = (int)(disorder * 10000 + 0.5);
	ft_dprintf(2, "[bench] disorder: %d.", num / 100);
	if (num % 100 < 10)
		ft_dprintf(2, "0");
	ft_dprintf(2, "%d%%\n", num % 100);
}
