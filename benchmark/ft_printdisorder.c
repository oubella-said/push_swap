/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printdisorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:58:03 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/09 18:37:45 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_printdisorder(double disorder)
{
	int num;
	
	num = (int)(disorder * 10000 + 0.5); //0.5 becase of rounding if you want to change num from double to int it remove ,45 but if you add 0.5 befor change it give us the true num but with not . like 42.42 it give us 4242;
	ft_dprintf(2, "[bench] disorder: %d.", num / 100);
	if (num % 100 < 10)
		ft_dprintf(2, "0");// here if we have num like this 4506 it while print if first ft_dprintf 45 in here it while print 0 
	ft_dprintf(2, "%d%%", num % 100); // while print 6 and %
}
// u need to be 49.56 know it just 4956 because of int it will remove .56;

5665
5