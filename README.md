# Find Negative Elements in 1D Array

## 📌 Project Description

This C program takes **5 integer values** from the user and stores them in a **one-dimensional array**.

After storing the values, the program checks each array element. If an element is **less than 0**, it is a negative number and the program prints it.

## 🎯 Objective

The main objective of this program is to:

* Understand one-dimensional arrays in C
* Take input from the user
* Traverse an array using a `for` loop
* Find negative elements
* Display all negative numbers

## 🛠️ Technologies Used

* **Programming Language:** C
* **Compiler:** GCC
* **Concept:** 1D Array


## 🧠 Program Explanation

### 1. Declare an Array

```c
int a[5];
```

This creates an integer array named `a` that can store **5 numbers**.

Array indexes are:

```text
0  1  2  3  4
```

### 2. Take Input

```c
for (int i = 0; i <= 4; i++)
{
    printf("enter the number[%d]: ", i);
    scanf("%d", &a[i]);
}
```

This loop takes 5 numbers from the user and stores them in the array.

### 3. Check Negative Elements

```c
for (int j = 0; j <= 4; j++)
{
    if (a[j] < 0)
    {
        printf("%d \n", a[j]);
    }
}
```

The second `for` loop checks every element of the array.

The condition:

```c
a[j] < 0
```

means that if the array element is less than zero, it is a **negative number**.

### 4. Display Negative Numbers

```c
printf("%d \n", a[j]);
```

## 📚 Concepts Used

* C Programming
* One-Dimensional Array
* `for` Loop
* `if` Statement
* User Input using `scanf()`
* Output using `printf()`
* Array Traversal
* Negative Number Checking

## 👨‍💻 Author

**Gaurav Pipavat**

