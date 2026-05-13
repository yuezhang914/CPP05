# CPP Module 05 — Repetition and Exceptions

This repository contains my implementation of **C++ Module 05** from the 42 C++ curriculum.

The project focuses on exception handling, object collaboration, abstract classes, polymorphism, and factory-style object creation in **C++98**.

## Project Overview

The module is built around a small bureaucratic system:

- `Bureaucrat` objects have a name and a grade.
- `Form` / `AForm` objects can be signed and executed only by bureaucrats with enough authority.
- Concrete forms perform different actions.
- An `Intern` can create forms dynamically based on a form name.

The grade system is intentionally reversed:

- Grade `1` is the highest possible authority.
- Grade `150` is the lowest possible authority.

Because of that, increasing a bureaucrat's grade means decreasing the numeric value.

## Exercises

### ex00 — Bureaucrat

This exercise introduces custom exceptions.

Implemented:

- `Bureaucrat` class
- Constant name
- Grade range validation from `1` to `150`
- Grade increment and decrement functions
- Custom exceptions:
  - `GradeTooHighException`
  - `GradeTooLowException`
- `operator<<` overload for formatted output

What I learned:

- How to define custom exception classes
- How to inherit from `std::exception`
- How to override `what()`
- How to use `throw`
- How to catch exceptions with `try / catch`
- How to protect an object from invalid construction

### ex01 — Form

This exercise adds interaction between two classes.

Implemented:

- `Form` class
- Private form attributes
- Required grade to sign
- Required grade to execute
- Signing logic through `Form::beSigned()`
- `Bureaucrat::signForm()`

What I learned:

- How two classes can collaborate safely
- Why the class that owns data should control changes to that data
- How exceptions can propagate from one class to another
- How to use forward declarations to avoid circular includes
- How to keep object state protected through private attributes

### ex02 — AForm and Concrete Forms

This exercise introduces an abstract base class and concrete derived forms.

Implemented:

- Abstract base class `AForm`
- `ShrubberyCreationForm`
- `RobotomyRequestForm`
- `PresidentialPardonForm`
- `Bureaucrat::executeForm()`
- Execution checks for signed status and executor grade

Concrete form behavior:

- `ShrubberyCreationForm` creates a `<target>_shrubbery` file and writes ASCII trees into it.
- `RobotomyRequestForm` makes drilling noises and succeeds randomly 50% of the time.
- `PresidentialPardonForm` announces that the target has been pardoned by Zaphod Beeblebrox.

What I learned:

- How to use an abstract base class
- How to separate common logic from specific behavior
- How to use polymorphism through base class references and pointers
- Why a polymorphic base class should have a virtual destructor
- How to avoid duplicated checks by putting common execution logic in `AForm`
- How to write to files with `std::ofstream`
- How to use `std::rand()` and `std::srand()` for simple random behavior
- How to throw a standard exception such as `std::runtime_error`

### ex03 — Intern

This exercise introduces factory-style object creation.

Implemented:

- `Intern` class
- `Intern::makeForm()`
- Creation of concrete forms from a string name
- Clean form dispatch without a long `if / else if / else` chain

What I learned:

- How a factory function works
- How to return a base class pointer to a derived object
- How to use arrays to map form names to creation functions
- How member function pointers work
- How to call a member function pointer with `(this->*functionPointer)(argument)`
- Why dynamically allocated objects returned from a factory must later be deleted
- How to handle an unknown form name by printing an explicit error and returning `NULL`

## Key Concepts Learned

### Exceptions

This project helped me understand that exceptions are used to report abnormal situations without relying on return codes.

Important concepts:

- `throw` is a C++ keyword used to raise an exception.
- `try` marks a block of code that may throw.
- `catch` handles the thrown exception.
- `std::exception` is the standard base class for exceptions.
- `what()` returns the error message for an exception.

### Object Responsibility

The project shows that each class should be responsible for its own state.

For example:

- `Form` decides whether it can be signed.
- `AForm` decides whether it can be executed.
- `Bureaucrat` only attempts to sign or execute forms.

This keeps the code safer and easier to understand.

### Abstract Classes and Polymorphism

`AForm` represents the shared interface and common behavior of all forms.

Concrete forms only implement their own specific action.

This design makes it possible to use different forms through the same `AForm` interface.

### Factory Pattern

`Intern::makeForm()` is a simple factory function.

It creates different form objects depending on the requested form name.

This avoids exposing object creation details to the caller.

## Build

Each exercise contains its own `Makefile`.

To build an exercise:

```bash
cd ex00
make
```

or:

```bash
cd ex01
make
```

To rebuild:

```bash
make re
```

To clean object files:

```bash
make clean
```

To remove object files and the executable:

```bash
make fclean
```

## Compilation Rules

The project is designed to compile with:

```bash
c++ -Wall -Wextra -Werror -std=c++98
```

## Notes

This module was especially useful for understanding how C++ handles errors and how object-oriented design can organize responsibilities between classes.

The most important lesson from this project is that exceptions, inheritance, and polymorphism are not isolated concepts. They work together to build safer and more flexible programs.
