# Library Management System (C++)

A simple, console-based **Library Management System** built in **C++** as part of my **Object-Oriented Programming (OOP)** coursework at university.

---

##  Project Overview

This application allows basic library management with the following features:

- **Add Books** with unique IDs, titles, and authors  
- **Add Members** with unique IDs  
- **Display** all books and members  
- **Issue** a book to a member, ensuring only one book per member  
- **Return** a book that's currently issued  
- Built using core OOP concepts: classes, encapsulation, constructors, destructors, and static members  

---

##  Files Overview

| File | Description |
|------|-------------|
| `main.cpp` | Entry point: tests adding books/members, issuing/returning |
| `Book.h` / `.cpp` | Defines the `Book` class with unique IDs and issue status |
| `Member.h` / `.cpp` | Defines the `Member` class, tracks issued book per member |
| `Library.h` / `.cpp` | Manages collections of books and members, handles issuing/returning |

---

##  OOP Concepts Practiced

- **Classes & Objects** (`Book`, `Member`, `Library`)  
- **Encapsulation**, with private members and public methods  
- **Constructors & Destructors**, including static member tracking  
- **Static Members** for unique IDs (`Book::nextId`, `Member::totalMembers`)  
- **Pointer Usage** in `Library` for book lookup by ID  
- **Modular Project Organization** across multiple `.h` and `.cpp` files  

---

##  Final Thoughts  

This project was built during my university OOP coursework to strengthen my foundational skills in C++. It demonstrates how to structure an application cleanly, apply OOP principles effectively, and lay the groundwork for future enhancements.

---
