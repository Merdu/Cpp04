/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/10 16:21:56 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/10 17:29:59 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	this->type = "Animal";
	std::cout << "Generic animal constructed\n";
}

Animal::~Animal()
{
	std::cout << "Generic animal destroyed\n";
}

Animal::Animal(Animal const & ref)
{
	this->type = ref.getType();
	std::cout << "Generic animal copied\n";
}

Animal & Animal::operator=(Animal const & rhs)
{
	this->type = rhs.getType();
	return (*this);
}

void Animal::makeSound() const
{
	std::cout << "... generic animal sound ...\n";
}

std::string Animal::getType( void ) const
{
	return (this->type);
}
