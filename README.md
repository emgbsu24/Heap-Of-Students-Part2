# Heap-Of-Students-Part2
Part 2 heap of students lab 

```mermaid
classDiagram
class Address {
  - street: string
  - city : string
  - state: string
  - zip: string
  + init(street, city, state, zip)
  + pringAddress() void
}
class Student {
  - firstName: string
  - lastName: string
  - credits: string 
  - address: Address
  - dob: Date
  - grad: Date
  + Student()
  + ~Student()
  + init(csvLine: string)
  + getFirstName(): string
  + getLastName(): string
  + printStudent(): void
}
class Date {
  - date: string
  + init(date: string)
  + printDate(): void
}
```


loadStudents:
  - open file students.csv
  - while file has lines to read:
    - create a new student object on the heap
    - initialize the student using the line from csv
    - add the student pointer to the students vector
  - end while


printStudents:
  - loop through every student in the vector
  - for each student:
    - print full student record
  - end loop


showStudentNames:
  - loop through every student 
  - print student's first and last names
  - continue until all students are printed


findStudent:
  - ask user to enter last name
  - loop through students
  - for each student:
    - check if last name matches the entered last name
    - if it matches:
    - print studnets full information
  - continue until at end of list


delStudents:
  - loop through each student
  - delete student from memory
  - clear vector


menu:
  - print menue options: 
    - print student names
    - print student data
    - find a student
    - quit
  - ask user to choose an option
  - return choice


main:
  - create vector of student pointers
  - call loadStudents to fill vector
  - repeat until user chooses quit
    - call menu
    - if user choose 1: show names
    - if user choose 2: print student data
    - if user choose 3: find student
    - when user quits: delete all students
  - end  

