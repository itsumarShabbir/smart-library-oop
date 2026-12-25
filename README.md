# Smart Library Book Management System

![C++](https://img.shields.io/badge/C++-0b1120?style=flat-square&logo=cplusplus&logoColor=22d3ee)
![OOP](https://img.shields.io/badge/OOP-Encapsulation-0b1120?style=flat-square&logoColor=22d3ee)
![UML](https://img.shields.io/badge/UML-Class_Diagram-0b1120?style=flat-square&logoColor=22d3ee)

A menu-driven C++ console program built for the **Object-Oriented Programming (CC-112)** course at UMT Lahore. It models a library book with a single `Book` class to practice encapsulation, constructors, a destructor and validated state changes.

## Overview

The program keeps one book record. You can add it, view it, update it, borrow it and return it. Every data member is `private`; stock changes only through public methods that check the request first.

## Technologies used

- **Language:** C++ (standard library: `iostream`, `string`, `limits`)
- **Design:** UML class diagram

## Main features

- Add a new book (ID, title, author, publisher, copies)
- View full book details
- Update book information (negative copy counts are rejected)
- Borrow a book (blocked when no copies are available)
- Return a book (blocked when nothing is borrowed)
- Check available copies and display the availability status
- Input validation: non-numeric input is rejected and asked again

## Concepts demonstrated

- Classes and objects
- Encapsulation: `private` data members with `public` methods
- Default and parameterized constructors (with member initializer lists)
- Destructor
- `const` member functions for read-only methods
- A private helper, `updateStatus()`, that keeps `isAvailable` consistent with stock
- Stock management and input validation

## UML class diagram

![UML class diagram of the Book class](assets/smart-library-uml.webp)

## Requirements

A C++ compiler such as `g++` (C++11 or newer). No external libraries.

## Run it

```bash
g++ -std=c++11 -Wall -o smart_library smart_library.cpp
./smart_library          # on Windows: smart_library.exe
```

## Example usage

Choose `1` to add a book (for example ID `101`, 2 copies), then `4` to borrow it:

```
Book borrowed successfully!

--- Book Details ---
Book ID          : 101
Title            : Clean Code
Author Name      : Robert Martin
Publisher        : Pearson
Available Copies : 1
Borrowed Copies  : 1
Status           : Available
```

Choose `8` to exit.

## Project structure

```
smart-library-oop/
├── smart_library.cpp
├── assets/
│   └── smart-library-uml.webp
└── README.md
```

## Limitations

- It manages **one** book record at a time (a single-class design for the course).
- Data is not saved to a file; it exists only while the program runs.

## Author

**Umar Shabbir**, BS Artificial Intelligence, UMT Lahore
[Portfolio](https://itsumarshabbir.github.io) · [LinkedIn](https://www.linkedin.com/in/umar-shabbir-ai)
