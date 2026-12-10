#  Bookstore Management System

A console-based **Bookstore Management System** developed in C++ that allows administrators to manage books and users while providing customers with an organized platform to browse and purchase books.

The project focuses on implementing core C++ programming concepts, including **file handling, functions, arrays, input validation, conditional statements, and data management**.

##  Features

###  User Features
- **Sign Up:** Create a new account using a username, password, and email.
- **Login:** Authenticate users using their registered credentials.
- **Forgot Password:** Retrieve account passwords using username and email.
- **Browse Books:** Explore books based on different genres.
- **Purchase Books:** Search for books by title and confirm purchases.
- **Upcoming Books:** View books that will be available soon.
- **Out-of-Stock Books:** View currently unavailable books.
- **Age Restriction:** Restrict access to X-rated books for users under 18.

###  Admin Features
- **Admin Authentication:** Secure admin login functionality.
- **User Management:** Add and delete user accounts.
- **Book Management:** Add new books and remove existing books.
- **Price Management:** Update book prices.
- **Upcoming Books Management:** Add, view, and delete upcoming books.
- **Stock Management:** Add and remove out-of-stock book records.
- **Backup System:** Maintain backup records of deleted users and books.

###  Book Categories
The system organizes books into the following categories:

- Fiction
- Non-Fiction
- Horror
- Thriller
- Humor
- Action
- Manga
- X-Rated
- Upcoming Books
- Out-of-Stock Books

##  Technologies & Concepts Used

| Technology / Concept | Purpose |
|---|---|
| C++ | Core programming language |
| File Handling | Store and retrieve user and book information |
| `fstream` | Read and write files |
| `stringstream` | Parse comma-separated book records |
| Functions | Organize program operations |
| 1D Arrays | Store book information temporarily |
| Input Validation | Prevent invalid user input |
| String Manipulation | Search, update, and manage records |
| Conditional Statements | Control program flow |
| Loops | Handle menus and repeated operations |

##  Project Structure

```text
Bookstore-Management-System/
│
├── main.cpp
│
├── Admindetails.txt
├── Userdetails.txt
│
├── Books.txt
├── commingBooks.txt
├── outOfStockBooks.txt
│
├── actionBooks.txt
├── fictionBooks.txt
├── nonfictionBooks.txt
├── horrorBooks.txt
├── thrillerBooks.txt
├── humorBooks.txt
├── mangaBooks.txt
├── XratedBooks.txt
│
├── DeletedBooks.txt
├── deleteUser.txt
│
└── README.md
```

*Note: The text files are used by the program to store account information and book records. Temporary files are also created during update and deletion operations.*

##  How to Run

### 1. Clone the Repository

```bash
git clone https://github.com/your-username/Bookstore-Management-System.git
```

### 2. Open the Project

Open the project folder in Visual Studio, VS Code, or another C++ IDE.

### 3. Compile the Program

Using g++:

```bash
g++ main.cpp -o bookstore
```

### 4. Run the Program

On Windows:

```bash
bookstore.exe
```

**Requirements:**
- C++ compiler (GCC / MinGW or Visual Studio).
- Windows operating system (the console screen-clearing functionality uses `system("cls")`).
- Required text files in the project directory.

##  Application Workflow

The application provides two main access levels:

**1. Administrator**
- Login to the admin panel.
- Manage users and book records.
- Update book prices.
- Manage upcoming and out-of-stock books.

**2. Customer**
- Register or log in.
- Browse different book categories.
- Search for books.
- Confirm book purchases.

##  Data Storage

The project uses text files for persistent data storage rather than a database.

Book records follow a comma-separated format:

```text
Book Title,Author Name,Price
```

User records follow this format:

```text
Username,Password,Email
```

This approach demonstrates basic file-based data management using C++.

##  Learning Objectives

This project was developed to strengthen practical understanding of:

- C++ programming fundamentals.
- Function declaration and definition.
- File handling and persistent storage.
- Reading and writing structured text data.
- String manipulation and parsing.
- Input validation and error handling.
- Modular programming and code organization.
- Real-world application of programming concepts.

##  Future Improvements

- Implement secure password hashing.
- Introduce a proper database such as MySQL.
- Add shopping cart and checkout functionality.
- Implement automatic stock updates after purchases.
- Improve the user interface with a graphical interface.
- Add transaction history and digital receipts.
- Introduce role-based access control.

##  Author

**Muhammad Umair Azhar**

Computer Science Student | C++ Programmer

---

⭐ If you find this project useful, consider giving the repository a star!
