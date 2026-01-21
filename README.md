# 🧮 C++ Module 02 — Summary  
A module focused on ad‑hoc polymorphism, operator overloading, and writing classes in full Orthodox Canonical Form.  
**Final Grade:** ⭐ *80/100*

---

## **Project Objectives**
The goal of this module was to learn how to design C++ classes properly using the Orthodox Canonical Form while exploring fixed‑point arithmetic, operator overloading, and basic geometric computation. The exercises gradually introduced more advanced C++ features, helping build a deeper understanding of how objects behave, how operators can be customized, and how to structure reusable classes cleanly.

---

## **Learning Outcome**
Working through this module helped me understand how to implement constructors, destructors, copy semantics, and assignment operators correctly. I learned how fixed‑point numbers work internally and how to overload operators to make custom types behave like built‑in ones. The later exercises introduced more complex logic, such as arithmetic operations, comparisons, increment/decrement behavior, and geometric point‑in‑triangle checks. Overall, this module strengthened my understanding of class design, operator overloading, and writing clean, reusable C++ code.

---

## **Skills Learned / Improved**
- Orthodox Canonical Form  
- Operator overloading  
- Fixed‑point arithmetic  
- Copy constructors & assignment operators  
- Static member functions  
- Basic geometry logic  
- Clean class design  

---

## **Project Exercises**
All required exercises completed for the module:

### **Exercise 00 — My First Class in Orthodox Canonical Form**
- ✔️ Implemented `Fixed` class  
- ✔️ Default constructor, copy constructor, assignment operator, destructor  
- ✔️ `getRawBits()` and `setRawBits()`  
- ✔️ Stored fixed‑point value with 8 fractional bits  

### **Exercise 01 — Towards a more useful fixed‑point number class**
- ✔️ Added integer and float constructors  
- ✔️ Implemented `toFloat()` and `toInt()`  
- ✔️ Overloaded `<<` operator for output  
- ✔️ Converted values properly using `roundf`  

### **Exercise 02 — Now we're talking**
- ✔️ Overloaded comparison operators  
- ✔️ Overloaded arithmetic operators  
- ✔️ Implemented pre/post increment & decrement  
- ✔️ Added static `min()` and `max()` functions  
- ✔️ Fully functional fixed‑point math class  

### **Exercise 03 — BSP**
- ✔️ Implemented `Point` class using `Fixed`  
- ✔️ Immutable coordinates (`Fixed const x`, `Fixed const y`)  
- ✔️ Implemented `bsp()` to check if a point lies inside a triangle  
- ✔️ Used fixed‑point math for geometric calculations  

