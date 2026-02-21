/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fgalvez- <fgalvez-@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 10:41:53 by fgalvez-          #+#    #+#             */
/*   Updated: 2025/12/14 10:41:53 by fgalvez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Zombie.hpp"

int main()
{
	Zombie* heapZombie = newZombie("Zombie_Heap");
	heapZombie->announce();
	randomChump("Zombie_Stack");
	delete (heapZombie);
	return (0);
}
