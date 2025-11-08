#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    std::cout << "--- 1. POLYMORPHIC ARRAY TEST ---" << std::endl;
    const int arraySize = 10;
    Animal* animals[arraySize];

    // Fill the first half with Dogs
    for (int i = 0; i < arraySize / 2; i++) {
        std::cout << "Creating Dog " << i << std::endl;
        animals[i] = new Dog();
    }

    // Fill the second half with Cats
    for (int i = arraySize / 2; i < arraySize; i++) {
        std::cout << "Creating Cat " << i << std::endl;
        animals[i] = new Cat();
    }

    std::cout << "\n--- Testing sounds ---" << std::endl;
    for (int i = 0; i < arraySize; i++) {
        animals[i]->makeSound();
    }

    std::cout << "\n--- Deleting array (proves virtual destructor) ---" << std::endl;
    for (int i = 0; i < arraySize; i++) {
        std::cout << "Deleting object " << i << std::endl;
        delete animals[i];
    }

    std::cout << "\n\n--- 2. DEEP COPY TEST ---" << std::endl;
    
    std::cout << "Creating original Dog..." << std::endl;
    Dog originalDog;
    originalDog.setIdea(0, "I am the original dog");
    originalDog.setIdea(1, "I like bones");


    std::cout << "\n--- Testing Copy Constructor (Dog copy = original) ---" << std::endl;
    Dog copyDog = originalDog;
    
    std::cout << "\n--- Testing Copy Assignment (Dog assigned = original) ---" << std::endl;
    Dog assignedDog;
    assignedDog.setIdea(0, "I am the assigned dog"); // Give it an old idea
    assignedDog = originalDog;

    std::cout << "\n--- Modifying original Dog's idea ---" << std::endl;
    originalDog.setIdea(0, "I have been changed!");

    std::cout << "\n--- Checking all ideas ---" << std::endl;
    std::cout << "Original Dog Idea:  " << originalDog.getIdea(0) << std::endl;
    std::cout << "Copy Dog Idea:      " << copyDog.getIdea(0) << std::endl;
    std::cout << "Assigned Dog Idea:  " << assignedDog.getIdea(0) << std::endl;

    // IF IT'S A DEEP COPY: Copy/Assigned will print "I am the original dog".
    // IF IT'S A SHALLOW COPY: They will all print "I have been changed!".

    std::cout << "\n\n--- 3. ABSTRACT CLASS TEST ---" << std::endl;
    // This line will now cause a compile error, which is correct!
    // Animal meta; 
    // const Animal* abstract = new Animal();

    std::cout << "Animal class cannot be instantiated because it is abstract." << std::endl;
    
    std::cout << "\n--- End of program (Destructors for copy/assigned) ---" << std::endl;
    return 0;
}