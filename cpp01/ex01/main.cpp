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
# include <cstdlib>
# include <cctype>

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "You must use only 1 argument. Usage: ./horde <+number>" << std::endl;
		return (1);
	}
	std::string arg = av[1];
	for (size_t i = 0; i < arg.length(); i++)
	{
		if (av[1][1] == '+')
			i++;
		if (av[1][i] == '-' && std::isdigit(av[1][i + 1]) )
		{
			std::cout << "Use positive numbers. Usage: ./horde <+number>" << std::endl;
			return (1);
		}
		if (!std::isdigit(av[1][i]))
		{
			std::cout << "Use numbers. Usage: ./horde <+number>" << std::endl;
			return (1);
		}
	}
	int n = std::atoi(av[1]);
	if (n < 0)
	{
		std::cout << "Use positive numbers. Usage: ./horde <+number>" << std::endl;
		return (1);
	}

	Zombie* horde = zombieHorde(n, "Nano");
	for (int i = 0; i < n; i++)
		horde[i].announce();
	delete [] horde;
	return (0);
}
