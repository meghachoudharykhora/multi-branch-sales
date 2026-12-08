Multi-Branch Sales Analysis System in C
📌 Project Overview

The Multi-Branch Sales Analysis System is a menu-driven application developed using the C programming language. It manages and analyzes sales data across multiple regions, years, branches, and products using 2D, 3D, and 4D arrays.

This project demonstrates the practical implementation of multidimensional arrays, loops, functions, conditional statements, and memory address calculations in C.

🎯 Project Objectives
Manage sales records for multiple regions and branches.
Store sales data using a 4D array.
Generate summary reports using 2D and 3D arrays.
Calculate total sales across all regions and years.
Identify the branch with the highest sales.
Understand memory allocation and address calculation in multidimensional arrays.
🛠️ Technologies Used
Programming Language: C
Concepts: 2D, 3D & 4D Arrays
Functions: User-defined Functions
Input/Output: Standard I/O (stdio.h)
Compiler: GCC / Code::Blocks / Dev-C++
📊 Project Structure

The project manages sales data using the following dimensions:

Dimension	Details
Regions	North, South
Years	2025, 2026
Branches	Jaipur, Delhi, Mumbai
Products	Laptop, Mobile, Tablet
Array Implementation

1. 4D Array

Stores the original sales records based on region, year, branch, and product.

sales4D[2][2][3][3]

2. 3D Array

Stores year-wise sales summaries for all branches and products.

sales3D[2][3][3]

3. 2D Array

Stores total branch-wise product sales across all regions and years.

sales2D[3][3]

✨ Features
Add Sales Record
Select region, year, branch, and product.
Enter the sales amount.
Automatically update summary arrays.
Display 2D Array Sales
Displays total product sales for each branch.
Display 3D Array Sales
Displays year-wise sales data for every branch and product.
Display 4D Array Sales
Displays detailed sales records for each region and year.
Calculate Total Sales
Calculates the total sales of all regions, years, branches, and products.
Find Highest Sales Branch
Identifies the branch with the highest overall sales.
Address Calculation
Calculates the memory offset of a selected 4D array element.
Displays the base address and element address.
Calculates the byte offset using the size of an integer.
⚙️ How to Run the Project
Step 1: Clone the Repository
bash
git clone <your-repository-url>

Step 2: Open the Project Folder
bash
cd Multi-Branch-Sales-Analysis

Step 3: Compile the Program

Using GCC:

bash
gcc main.c -o sales

Step 4: Run the Program

Windows:

bash
sales.exe


Linux / macOS:

bash
./sales

🖥️ Main Menu
text
============================================
     MULTI-BRANCH SALES ANALYSIS SYSTEM
============================================
1. Add Sales Record
2. Display 2D Array Sales
3. Display 3D Array Sales
4. Display 4D Array Sales
5. Calculate Total Sales
6. Find Highest Sales Branch
7. Address Calculation
0. Exit
============================================
Enter your choice:

📚 Concepts Covered
Multidimensional Arrays
2D Array Implementation
3D Array Implementation
4D Array Implementation
Nested Loops
User-Defined Functions
Array Indexing
Memory Address Calculation
Pointers
Data Aggregation
Conditional Statements
Menu-Driven Programming
🔮 Future Improvements
Add file handling to save sales records permanently.
Add search functionality for specific sales records.
Generate graphical sales reports.
Add monthly and quarterly sales analysis.
Implement a login system for administrators.
👨‍💻 Author
Megha Choudhary
