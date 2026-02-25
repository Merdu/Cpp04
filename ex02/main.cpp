/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/10 16:21:56 by mersahin          #+#    #+#             */
/*   Updated: 2024/02/10 16:55:48 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"


void tests()
{
	const Animal* dog = new Dog();
	const Animal* cat = new Cat();
	//const Animal* anima = new Animal();
	delete dog;
	delete cat;
	//system("leaks Brain");
	/*std::cout << "-------------------deepcopy-------------------------\n";
	Dog *dogA = new Dog;
	Dog *dogB = new Dog(*dogA);
    std::cout << "Ideas of dogA:\n";
        std::cout << dogA->getBrain()->getIdeas()[0];
    std::cout << "\nIdeas of dogB:\n";
        std::cout << dogB->getBrain()->getIdeas()[0];
    dogA->getBrain()->getIdeas()[0] = "Modified idea";
    std::cout << "\nIdeas of dogA after modification:\n";
        std::cout << dogA->getBrain()->getIdeas()[0];
    std::cout << "\nIdeas of dogB after modification:\n";
        std::cout << dogB->getBrain()->getIdeas()[0] << std::endl;
	delete dogA;
	delete dogB;
	std::cout << "-------------------array-------------------------\n";
	const Animal	*(animal_array[4]);
	for (int i = 0; i < 2; i++)
		animal_array[i] = new Dog();
	for (int i = 2; i < 4; i++)
		animal_array[i] = new Cat();
	for (int i = 0; i < 4; i++)
		delete animal_array[i];
	std::cout << "-----------------leaks---------------------------\n";*/
}

int	main()
{
	tests();
	system("leaks Abstract");
	return(0);
}
