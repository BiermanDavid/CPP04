# 🧩 C++ Module 04 — Summary  
A module focused on subtype polymorphism, abstract classes, and interfaces, building on the foundations of inheritance and dynamic behavior in C++.  
**Final Grade:** ⭐ *80/100*

---

## **Project Objectives**
The goal of this module was to learn how polymorphism works in C++, especially through virtual functions, abstract classes, and interface‑style designs. The exercises gradually introduced dynamic dispatch, deep copying of complex objects, and the design of flexible class hierarchies. This module emphasized writing clean, extensible code that behaves correctly when accessed through base‑class pointers.

---

## **Learning Outcome**
Working through this module helped me understand how virtual functions enable runtime polymorphism and why destructors must be virtual in base classes. I learned how to design abstract classes that cannot be instantiated, how to implement deep copies for classes containing dynamically allocated members, and how to build interface‑like structures using pure virtual functions. The final exercise tied everything together by combining inheritance, polymorphism, cloning, and resource management. Overall, this module strengthened my understanding of dynamic behavior in C++ and how to design flexible, extensible class systems.

---

## **Skills Learned / Improved**
- Runtime polymorphism  
- Virtual functions and virtual destructors  
- Abstract classes  
- Interface‑style design  
- Deep copying of dynamic members  
- Class hierarchies and method overriding  
- Memory management in polymorphic systems  

---

## **Project Exercises**
All required exercises completed for the module:

### **Exercise 00 — Polymorphism**
- ✔️ Implemented `Animal` base class  
- ✔️ Implemented `Dog` and `Cat` derived classes  
- ✔️ Overrode `makeSound()` for each animal  
- ✔️ Demonstrated correct dynamic dispatch  
- ✔️ Implemented `WrongAnimal` and `WrongCat` to show incorrect polymorphism  

### **Exercise 01 — I don't want to set the world on fire**
- ✔️ Implemented `Brain` class with 100 ideas  
- ✔️ Added `Brain*` to `Dog` and `Cat`  
- ✔️ Ensured deep copy behavior  
- ✔️ Verified correct destructor calls through base‑class pointers  
- ✔️ Tested arrays of `Animal*` with mixed types  

### **Exercise 02 — Abstract class**
- ✔️ Converted `Animal` into an abstract class  
- ✔️ Prevented direct instantiation  
- ✔️ Preserved all previous behavior through derived classes  

### **Exercise 03 — Interface & recap**
- ✔️ Implemented `AMateria` abstract class  
- ✔️ Implemented `Ice` and `Cure` concrete Materias  
- ✔️ Implemented `ICharacter` interface  
- ✔️ Implemented `Character` class with 4‑slot inventory  
- ✔️ Implemented deep copying of inventory  
- ✔️ Implemented `IMateriaSource` interface  
- ✔️ Implemented `MateriaSource` with learn/create behavior  
- ✔️ Demonstrated polymorphic cloning and usage  

