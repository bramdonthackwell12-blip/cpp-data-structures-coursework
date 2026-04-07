# C++ & Data Structures Coursework

> **Courses:** C++ Level 2 (OOP) & Data Structures and Algorithms — Mt. San Jacinto College (MSJC)  
> **Author:** Brandon Thackwell  
> **Semesters:** Spring 2025 (C++ II) · Fall 2025 (DS&A)  
> **Compiler:** MSVC (Visual Studio 2022) · C++17  

---

## Overview

A comprehensive collection of C++ programs from two sequential courses at MSJC. The first course (C++ Level 2) built a deep OOP foundation through an evolving `Byte` class project — progressively adding constructors, operator overloading, dynamic memory, inheritance, polymorphism, exception handling, and templates. The second course (Data Structures & Algorithms) applied those skills to implement core data structures from scratch: sorting algorithms, linked lists, stacks, queues, binary/AVL trees, and hash tables — culminating in a Periodic Table lookup engine powered by an AVL tree.

**Combined: 40+ programs across 18 modules. Both courses: A.**

---

## Repository Structure

```
cpp-data-structures-coursework/
│
│ ═══════ C++ LEVEL 2 — OOP FOUNDATIONS ═══════
│
├── 01-class-fundamentals/
│   ├── assignment01_menu/           # Menu class, basic OOP structure
│   ├── assignment02_byte_class/     # Byte class — int ↔ binary, bit access
│   └── assignment03_constructors/   # Overloaded constructors, default/copy
│
├── 02-operators-and-vectors/
│   ├── assignment04_vectors/        # std::vector integration
│   ├── assignment05_operator_overloading/  # +, -, *, /, ==, !=, [] operators
│   └── assignment06_integration/    # ByteOperations module, multi-file builds
│
├── 03-memory-management/
│   ├── assignment07_dynamic_memory/ # new/delete, heap allocation
│   └── assignment08_namespaces_static/  # Namespaces, static members
│
├── 04-file-io/
│   └── assignment09_file_io/        # File read/write with Byte data
│
├── 05-recursion/
│   └── assignment10_recursion/      # Recursive algorithms
│
├── 06-inheritance-polymorphism/
│   ├── assignment11_inheritance/    # CheckedArray base, Byte derived
│   └── assignment12_polymorphism/   # Virtual functions, runtime dispatch
│
├── 07-exceptions/
│   └── assignment13_exceptions/     # Custom exception classes, try/catch
│
├── 08-templates-and-stl/
│   ├── assignment14_templates/      # CheckedArray<T> template class
│   └── assignment15_stl_priority_queue/  # Priority queue using std::multiset
│
├── 09-midterm-random-generator/
│   └── midterm_random/              # Custom RNG with shuffle + reseed logic
│
├── 10-final-hash-names/
│   └── final_hash_names/            # Hash-based name lookup (course final)
│
│ ═══════ DATA STRUCTURES & ALGORITHMS ═══════
│
├── 11-sorting/                      # Bubble, selection, insertion, quicksort
│   ├── Sorter.h / Sorter.cpp        #   with iteration counting + Timer profiling
│   └── Timer.h / Timer.cpp
│
├── 12-generics-templates/           # Pair<K,V> and PairList<T> templates
│
├── 13-stacks-and-queues/            # Array-based Stack<T> and Queue<T>
│
├── 14-linked-lists/                 # Singly linked list (template)
│   └── LinkedList.h                 #   add, insert, delete, contains, print
│
├── 15-doubly-linked-lists/          # DLL + ListStack + ListQueue + calculators
│   ├── DoublyLinkedList.h           #   addFront/Back, insert, delete, find
│   ├── InfixCalculator.h            #   Infix → postfix → evaluate
│   └── RpnCalculator.h             #   Reverse Polish Notation evaluator
│
├── 16-trees-avl/                    # Binary tree + self-balancing AVL tree
│   ├── BinaryTree.h                 #   insert, remove, traversals
│   ├── AvlTree.h                    #   rotations, height balancing
│   └── WordCount.h / .cpp           #   Word frequency counter using AVL
│
├── 17-hashing/                      # Hash table with separate chaining
│   ├── HashTable.h / .cpp           #   Bernstein hash, PairList buckets
│   └── LinkedList.h                 #   Chaining support
│
└── 18-capstone-periodic-table/      # FINAL: Periodic Table lookup engine
    ├── AvlTree.h                    #   Enhanced AVL with visitor pattern
    ├── ElementLookup.h / .cpp       #   CSV parser + name/number search
    ├── PeriodicElement.h / .cpp     #   Element data class (name, symbol, weight)
    └── periodicTable.csv            #   118-element dataset
```

---

## Topics Covered

### C++ Level 2 — OOP Foundations

| Module | Key Concepts |
|--------|-------------|
| **01 – Class Fundamentals** | Class definition, `.h`/`.cpp` separation, member functions, data encapsulation |
| **02 – Operators & Vectors** | `operator+`, `-`, `*`, `/`, `==`, `!=`, `[]`, `std::vector`, multi-file projects |
| **03 – Memory Management** | `new`/`delete`, heap vs stack, `static` members, namespaces |
| **04 – File I/O** | `ifstream`/`ofstream`, serialization, persistent data |
| **05 – Recursion** | Recursive algorithms, base cases, call stack |
| **06 – Inheritance & Polymorphism** | `public` inheritance, `virtual` functions, `override`, runtime dispatch |
| **07 – Exceptions** | Custom `exception` subclasses, `try`/`catch`/`throw`, RAII |
| **08 – Templates & STL** | `template <class T>`, `std::multiset`, generic priority queue |
| **09 – Midterm** | Custom RNG with Fisher-Yates shuffle, wrapper types (`Integer`, `Double`) |
| **10 – Final** | Hash-based name lookup |

### Data Structures & Algorithms

| Module | Key Concepts |
|--------|-------------|
| **11 – Sorting** | Bubble, selection, insertion, quicksort — with iteration count + wall-clock profiling |
| **12 – Generics** | `Pair<K,V>`, `PairList<T>` — generic containers |
| **13 – Stacks & Queues** | Array-backed `Stack<T>`, `Queue<T>` with dynamic resizing |
| **14 – Linked Lists** | Singly linked list template — `addToEnd`, `insert`, `deleteNode`, `contains` |
| **15 – Doubly Linked Lists** | DLL with head/tail, `ListStack`, `ListQueue`, infix/RPN calculators |
| **16 – Trees** | Binary search tree, AVL tree with rotations, word frequency counter |
| **17 – Hashing** | Hash table with Bernstein hash + separate chaining via linked lists |
| **18 – Capstone** | Periodic Table lookup — AVL-backed search by name or atomic number, CSV parsing |

---

## Build

All projects compile with MSVC under Visual Studio 2022 (C++17). Each module folder is a standalone compilation unit:

```bash
# Example (single module)
cl /EHsc /std:c++17 *.cpp /Fe:program.exe

# Or open the .sln in Visual Studio and build
```

---

## License

Shared for educational and portfolio purposes. You're welcome to reference the code for learning, but please don't submit it as your own coursework.
