#include "Dog.hpp"

Dog::Dog():Animal(), mind(new Brain()){
    std::cout << "the defulte Dog constractor is caled\n";
}

Dog::Dog(const std::string name):Animal(name), mind(new Brain()){
    std::cout << "the overlading Dog constractor is caled\n";
}

Dog::Dog(const Dog& other): Animal(other), mind(new Brain()) {
    std::cout << "the Dog Copy constructor called" << std::endl;
    if(this != &other){
        type = other.type;
        *this->mind = *other.mind;
    }
}

Dog& Dog::operator=(const Dog& other){
    std::cout << "The Dog Copy assignment operator called" << std::endl;
    if(this != &other) {
        *this->mind = *other.mind;
        this->type = other.type;
    }
    return *this;
}

void Dog::setIdea(int index, std::string idea) {
    this->mind->setIdea(idea, index);
}

std::string Dog::getIdea(int index) const {
    
    return(this->mind->getIdea(index));
}

void    Dog::makeSound()const{
    std::cout << "Dog say HAW HAW!" << std::endl;
}

Dog::~Dog(){
    std::cout << "The Dog Destructor called" << std::endl;
    delete mind;
}