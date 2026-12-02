P-32: E-Commerce Cart with Stackable Discounts

1. Introduction

The E-Commerce Cart with Stackable Discounts is a C++ console-based project that simulates an online shopping cart. It allows users to add and remove products, apply multiple discounts, and generate a final bill.

This project demonstrates important Object-Oriented Programming (OOP) concepts such as classes, objects, constructors, destructors, operator overloading, function overloading, dynamic memory allocation, and the "this" pointer.

2. Objectives

- To develop a simple e-commerce shopping cart.
- To add and remove products using operator overloading.
- To apply multiple discounts using function overloading.
- To manage cart items using a dynamically resized array.
- To demonstrate dynamic memory allocation and deallocation.
- To generate a final bill with a discount trail.

3. Features

1. Add products to the shopping cart using "+=".
2. Remove products using "-=".
3. Apply percentage discounts.
4. Apply flat discounts.
5. Apply Buy-X-Get-Y offers.
6. Apply multiple discounts in sequence.
7. Resize the dynamic array when the cart becomes full.
8. Generate the final bill with discount details.

4. Classes Used

Product Class

The Product class stores product information:

- Product ID
- Product Name
- Product Price
- Product Quantity

Cart Class

The Cart class manages:

- Adding products
- Removing products
- Managing cart items
- Resizing the dynamic array
- Applying discounts
- Generating the final bill

5. OOP Concepts Used

1. Classes and Objects: Used to represent products and shopping carts.

2. Constructors: Used to initialize Product and Cart objects.

3. Operator Overloading: The "+=" operator adds products and the "-=" operator removes products.

4. Function Overloading: The "applyDiscount()" function is overloaded for percentage, flat, and Buy-X-Get-Y discounts.

5. Dynamic Memory Allocation: Used to create and resize the cart array dynamically.

6. Destructors: Used to free dynamically allocated memory.

7. This Pointer: Returns "*this" from overloaded operators to support chained operations.

6. Working of the Project

1. Create Product objects with product details.
2. Create a Cart object.
3. Add products using the overloaded "+=" operator.
4. Remove products using the overloaded "-=" operator.
5. Apply percentage, flat, and Buy-X-Get-Y discounts.
6. Apply two or more discounts in sequence.
7. Resize the dynamic array when the cart becomes full.
8. Display the final bill and discount trail.
9. Release allocated memory using the destructor.

7. Operators Used

Operator| Function
+=| Add product to cart
-=| Remove product from cart

Both overloaded operators return "*this" to support chaining.

8. Technologies Used

- Programming Language: C++
- Application Type: Console Application
- Concepts: Object-Oriented Programming
- Compiler: GCC / MinGW

9. Expected Output

The program displays:

- Product details
- Product prices and quantities
- Cart subtotal
- Applied discounts
- Discount trail
- Final payable amount

10. Advantages

- Easy product management.
- Supports multiple discount methods.
- Demonstrates practical operator overloading.
- Uses dynamic memory management.
- Provides a real-world example of OOP concepts.

11. Conclusion

The E-Commerce Cart with Stackable Discounts project demonstrates the practical implementation of C++ Object-Oriented Programming concepts. It combines classes, constructors, destructors, operator overloading, function overloading, dynamic memory allocation, and the this pointer to develop a simple shopping cart system.

---

Project ID: P-32

Project Name: E-Commerce Cart with Stackable Discounts

Programming Language: C++

Difficulty Level: Medium

Estimated Completion Time: 6–7 Hours
