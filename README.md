# Learning C++

A collection of 35 numbered C++ exercises, from printing a first message to implementing stacks and queues. Each source file has its own `main()`, so you can compile and run one exercise at a time.

## Run your first exercise

Open PowerShell in the project folder with `g++` on your PATH and run the following commands.

```powershell
g++ 1-helloWorld.cpp -o hello.exe
.\hello.exe
```

The program prints:

```text
Hello world!
I am learning c++
```

To try another exercise, replace `1-helloWorld.cpp` with its filename. For later exercises that use features such as `nullptr`, use a C++11-capable compiler or newer.

## Exercises by topic

| Files | Topic | Examples |
| --- | --- | --- |
| 1–9 | Console output, arithmetic, types, strings, and conditionals | [Hello world](1-helloWorld.cpp), [calculator](3-simple-calc.cpp), [switch statements](9-switch-case.cpp) |
| 10–11 | Sorting | [Simple sort](10-simple-sort.cpp), [selection sort](11-selection-sort.cpp) (unfinished) |
| 12–16 | Prime numbers, factorization, and recursion | [Primes in a range](14-primes-in-range.cpp), [prime factors](15-primeFactors.cpp), [recursive function](16-recursive-function.cpp) |
| 17–22 | Arrays, vectors, and array lists | [Arrays](17-arrays.cpp), [vector](20-vector.cpp), [resizable array list](22-Dynamic-arrayList-Implementation.cpp) |
| 23–29 | Pointers and linked lists | [Pointers](23-pointers.cpp), [counting nodes](26-countNodes.cpp), [linked list implementation](29-linked-list.cpp) |
| 30–32 | Stacks | [Using an array](30-stack-implementation.cpp), [using a linked list](31-stack-using-linked-list.cpp), [using `std::stack`](32-inbuilt-stack.cpp) |
| 33–35 | Queues | [Using an array](33-queue.cpp), [using a linked list](34-queue-using-linked-list.cpp), [using `std::queue`](35-inbuilt-queue.cpp) |
