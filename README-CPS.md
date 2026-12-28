# University Course Management (C)

A small C program that uses nested structures to store a university, its departments and their courses.

## Structure

- `University` holds a `Contact` and an array of `Department`
- `Department` holds a `Contact` and an array of `Course`
- `Contact` holds an `Address`

## Features

- Lists all departments and courses
- Calculates total credits and total enrollment
- Searches for courses by course code or instructor name

## How to run

```
gcc university.c -o university
./university
```

On Windows, run `university.exe`.

## Using the search

Enter `1` to search by code or `2` to search by instructor, then the search text:

```
2
Anil Kumar
```

On online compilers with an input (STDIN) box, enter both lines there before running.

Searches need the exact, full text, including capital letters.

## Notes

- Sample data: 2 departments with 2 courses each
- Total enrollment counts course registrations, not unique students
