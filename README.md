# 42 C++ Modules 01–05 🚀

Welcome to my 42 C++ modules repository! This project contains my solutions to modules 01–05 of the 42 C++ Piscine, focusing on object-oriented programming, memory management, and modern C++ practices. 💻

---

## 📂 Project Structure

- **CPP-Module-01** – Basic I/O, strings, and simple classes
  - `ex00` – **Megaphone**: convert arguments to uppercase and print them 🔊
  - `ex01` – **PhoneBook**: simple interactive contact manager with ADD/SEARCH/EXIT commands 📖
- **CPP-Module-02** – References, memory allocation, and simple classes
  - `ex00` – **Zombie (heap/stack)**: learn dynamic allocation and lifetime 🧟‍♂️
  - `ex01` – **Zombie horde**: create arrays of objects dynamically 🧟‍♂️🧟‍♀️
  - `ex02` – More practice with memory/stack vs heap
  - `ex03` – **Weapon / HumanA / HumanB**: references vs pointers and shared state ⚔️
  - `ex04` – File manipulation & string replacement 📝
  - `ex05`, `ex06` – **Harl** logger: switch-like behavior and filtering of messages 📢
- **CPP-Module-03** – Fixed-point numbers & orthodox canonical form
  - `ex00` – Raw fixed-point representation and basic getters/setters 🔢
  - `ex01` – Conversions, overloaded `<<` operator, and better API 🧮
  - `ex03` – Extended operators and utilities for Fixed class ➕➖✖️➗
- **CPP-Module-04** – Inheritance and polymorphism
  - `ex00` – **ClapTrap**: basic game-like entity class with HP/energy/attack 🧱
  - `ex01` – **ScavTrap**: inheritance and extended behavior (guard mode) 🛡️
  - `ex02` – **FragTrap**: multiple derived classes, overrides, and special actions 💥
- **CPP-Module-05** – Polymorphism, abstract classes, and deep copy
  - `ex00` – `Animal`, `Dog`, `Cat`, `WrongAnimal`, `WrongCat`: virtual functions vs non-virtual 🐶🐱
  - `ex01` – `Brain` and deep copies: composition and correct copy semantics 🧠
  - `ex03` – Extended practice on polymorphism and resource handling

> Note: Some descriptions are generic because these modules follow the official 42 C++ subject PDFs; names and structure match the standard exercises.

---

## 🛠️ Build & Run Instructions

Each exercise has its own `Makefile`. To build and run a specific exercise:

```bash
cd CPP-Module-0X/exYY
make        # or: make re
./program_name  # The resulting binary (often `megaphone`, `phonebook`, etc.)
```

Typical examples:

```bash
# Megaphone (Module 01, ex00)
cd CPP-Module-01/ex00
make
./megaphone "hello world"

# PhoneBook (Module 01, ex01)
cd CPP-Module-01/ex01
make
./phonebook
```

Clean targets:

```bash
make clean   # remove object files
make fclean  # remove objects + binaries
make re      # full rebuild
```

---

## ✅ Concepts Covered

- 📦 Stack vs heap allocation and object lifetime
- 🔁 Coplien / orthodox canonical form (constructor, copy, assignment, destructor)
- 🎯 References vs pointers, const correctness
- 🧱 Encapsulation, classes, and member functions
- 🧬 Inheritance, overriding, and polymorphism
- 🎭 Virtual functions and abstract base classes
- 🧠 Deep copy and ownership of dynamically allocated resources
- 🧮 Fixed-point arithmetic and operator overloading

---

## 📚 Usage & Notes

- All code is written in C++98, following 42 school constraints.
- Error handling and logging are kept simple and educational.
- Terminals often include color and small emojis for a nicer UX. ✨

If you have suggestions or spot improvements, feel free to open an issue or share feedback. 🙌
