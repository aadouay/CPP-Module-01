#include "Brain.hpp"

Brain::Brain(){
    std::cout << "the defulte constractor of Brain is Called!\n";
}
Brain::Brain(const Brain& other){
    *this = other;
    std::cout << "the copy constructor of Brain is Called!\n";
}

Brain&  Brain::operator=(const Brain& other){
    std::cout << "the copy assiment operator of Brain is Called!\n";
    if(this == &other)
        return *this;
    
    for (size_t i = 0; i < 100; i++)
        this->ideas[i] = other.ideas[i];
    return *this;
}

std::string Brain::getIdea(int index) const{
    if(index >= 0 && index < 100)
        return (ideas[index]);
    return ("");
}

void    Brain::setIdea(std::string idea, size_t index){

    if(index >= 0 && index < 100)
        this->ideas[index] = idea;
    return ;
}

Brain::~Brain(){
    std::cout << "the destractor of Brain is Called!\n";
}