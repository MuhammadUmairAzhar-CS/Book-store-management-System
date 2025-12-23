#include <iostream>
#include <string>  //Use for string manipulation.
#include <fstream> //Use for file handeling.
#include <sstream> //Use for Parsing comma-separated data.
#include <limits>  //Use for ignore function.
#include <cstdlib> //use for functions like system("cls") and exit(0).

using namespace std;
/*------User Prototypes-------*/
bool signupUser();
bool loginUser();
bool forgetPassword();
void buyBooks();
void upcomingBooks();
void outOfStockBooks();
void XratedBooks();
void horrorBooks();
void fictionBooks();
void nonfictionBooks();
void thrillerBooks();
void humorBooks();
void actionBooks();
void mangaBooks();
void displayBooks(const string &filename);

/*------Admin Prototypes-------*/

bool loginUserAdmin();
bool forgetPasswordAdmin();
int addUser();
int deleteUser();
void changeprice();
void addBooks();
bool deleteBooks();
bool addOutOfStockBooks();
bool deleteOutOfStockBooks();
bool addCominBooks();
bool deleteCominBooks();

/*------Other useful functoin's Prototype-------*/
bool safeInt(int &x);
bool isEmpty(string s);
bool isStrongPassword(const string &password);
bool isValidEmail(const string &email);
void clearScreen(); // Clears console screen (Windows only)
bool isAlphabetString(const string &str);

int main()
{
    clearScreen();

    int continueFlag = 1;
    int userType;
    int choice;
    int option;

    cout << "\n               === WELCOME ===\n";
    cout << "\n--- PLEASE SELECT ONE OF THE FOLLOWING OPTIONS ---\n";

    cout << "Press 1 for Admin \n";
    cout << "Press 2 for User: \n";
    cout << "Press 3 to exit: \n";
    while (!safeInt(userType))
    {
        cout << "Invalid input. Enter again: ";
    }

    if (userType == 1)
    {
        clearScreen();
        cout << "\n--- WELCOME ADMIN ---\n";
        cout << "\n      === ADMIN MENU ===\n";
        cout << "1. Login\n";
        cout << "2. Forget Password\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        while (!safeInt(choice))
        {
            cout << "Invalid input. Enter again: ";
        }
        switch (choice)
        {
        case 1:
        {
            bool success = loginUserAdmin();
            if (success)
            {
                cout << "Welcome.\n";
            }
            else
            {
                cout << "Login failed.\n";
            }
            break;
        }
        case 2:
        {
            bool success = forgetPasswordAdmin();
            if (success)
            {
                cout << "Password retrieval successful.\n";
            }
            else
            {
                cout << "Admin not found.\n";
            }
            break;
        }

        case 3:
            cout << "\nThank you, enjoy the next 24 hours of your life.\n";
            return 0;
        default:
        {
            cout << "Invalid choice.\n";
            return 0;
        }
        }

        while (continueFlag == 1)
        {
            clearScreen();

            cout << "\n--- ADMIN OPERATIONS ---\n";
            cout << "1.  Add User\n";
            cout << "2.  Delete User\n";
            cout << "3.  Change Book Price\n";
            cout << "4.  Add Books\n";
            cout << "5.  Delete Books\n";
            cout << "6.  Check Upcoming Books\n";
            cout << "7.  Add Upcoming Books\n";
            cout << "8.  Delete Upcoming Books\n";
            cout << "9.  Check Out-of-Stock Books\n";
            cout << "10. Add Out-of-Stock Books\n";
            cout << "11. Delete Out-of-Stock Books\n";
            cout << "12. Exit\n";

            cout << "Enter your option: ";
            while (!safeInt(option))
            {
                cout << "Invalid input. Enter again: ";
            }

            switch (option)
            {
            case 1:
                addUser();
                break;
            case 2:
                deleteUser();
                break;
            case 3:
                changeprice();
                break;
            case 4:
                addBooks();
                break;
            case 5:
                deleteBooks();
                break;
            case 6:
                clearScreen();
                upcomingBooks();
                break;
            case 7:
                addCominBooks();
                break;
            case 8:
                deleteCominBooks();
                break;
            case 9:
                clearScreen();
                outOfStockBooks();
                break;
            case 10:
                addOutOfStockBooks();
                break;
            case 11:
                deleteOutOfStockBooks();
                break;
            case 12:
                cout << "\nThank you, enjoy the next 24 hours of your life.\n";
                return 0;
            default:
                cout << "Invalid option.\n";
                break;
            }

            cout << "Press 1 to continue or 0 to exit: ";
            while (!safeInt(continueFlag))
            {
                cout << "Invalid input. Enter again: ";
            }
        }
    }
    else if (userType == 2)
    {
        clearScreen();
        cout << "\n--- WELCOME USER ---\n";
        cout << "\n--- USER MENU ---\n";
        cout << "1. Sign Up\n";
        cout << "2. Login\n";
        cout << "3. Forget Password\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        while (!safeInt(choice))
        {
            cout << "Invalid input. Enter again: ";
        }
        switch (choice)
        {
        case 1:
            signupUser();
            system("pause");
            clearScreen();
            break;
        case 2:
            loginUser();
            system("pause");
            clearScreen();
            break;
        case 3:
            forgetPassword();
            break;
        case 4:
            cout << "\nThank you, enjoy the next 24 hours of your life.\n";
            return 0;
        default:
            cout << "Invalid choice.\n";
            return 0;
        }

        continueFlag = 1;
        while (continueFlag == 1)
        {
            clearScreen();
            cout << "\n--- USER OPERATIONS ---\n";
            cout << "1.  Buy Book\n";
            cout << "2.  Check Upcoming Books\n";
            cout << "3.  Manga Books\n";
            cout << "4.  X-Rated Books\n";
            cout << "5.  Horror Books\n";
            cout << "6.  Fiction Books\n";
            cout << "7.  Non-Fiction Books\n";
            cout << "8.  Thriller Books\n";
            cout << "9.  Humor Books\n";
            cout << "10. Action Books\n";
            cout << "11. Out-of-Stock Books\n";
            cout << "12. Exit\n";
            cout << "Enter your choice: ";
            while (!safeInt(choice))
            {
                cout << "Invalid input. Enter again: ";
            }

            switch (choice)
            {
            case 1:
                buyBooks();
                break;
            case 2:
                upcomingBooks();
                break;
            case 3:
                mangaBooks();
                break;
            case 4:
                XratedBooks();
                break;
            case 5:
                horrorBooks();
                break;
            case 6:
                fictionBooks();
                break;
            case 7:
                nonfictionBooks();
                break;
            case 8:
                thrillerBooks();
                break;
            case 9:
                humorBooks();
                break;
            case 10:
                actionBooks();
                break;
            case 11:
                outOfStockBooks();
                break;
            case 12:
                cout << "\nThank you, enjoy the next 24 hours of your life.\n";
                return 0;
            default:
                cout << "Invalid choice.\n";
                break;
            }

            cout << "Press 1 to continue or 0 to exit: ";
            while (!safeInt(continueFlag))
            {
                cout << "Invalid input. Enter again: ";
            }
        }
    }
    else if (userType == 3)
    {
        clearScreen();
        cout << "\nThank you, enjoy the next 24 hours of your life.\n";
        return 0;
    }
    else
    {
        clearScreen();
        cout << "\nInvalid option. Program ended\n";
        return 0;
    }

    return 0;
}

//----------------------------------User Definitions--------------------------------------

bool signupUser()
{
    string username, password, email;
    fstream myfile;
    bool nameOK = false, passOK = false, emailOK = false;

    while (true)
    {
        cout << "Enter username (alphabets only): ";
        getline(cin, username);

        if (isAlphabetString(username))
        {
            nameOK = true;
            break;
        }
        cout << "Invalid username.\n";
    }

    do
    {
        getline(cin, password);
        if (isStrongPassword(password) && password.length() >= 6)
            passOK = true;
    } while (!passOK);

    do
    {
        getline(cin, email);
        if (isValidEmail(email))
            emailOK = true;
    } while (!emailOK);

    if (isEmpty(username) || isEmpty(password) || isEmpty(email))
        return false;

    myfile.open("Userdetails.txt", ios::out | ios::app);
    if (!myfile.is_open())
        return false;

    myfile << username << "," << password << "," << email << "\n";
    myfile.close();

    cout << "Signup successful!\n";
    return true;
}

bool loginUser()
{
    string username, password, email, u, p, e;
    int n = 0;
    bool found = false;

    while (n < 3)
    {
        
        do
        {
            cout << "Enter username (alphabets only): ";
            getline(cin, username);
            cout << "Password: ";
            getline(cin, password);
            cout << "Email: ";
            getline(cin, email);
        } while (isEmpty(username) || isEmpty(password) || isEmpty(email));

            ifstream myfile("Userdetails.txt");
            if (!myfile)
            {
                cout << "User file not found.\n";
                return false;
            }
            if (!myfile.is_open())
            {
                cout << "Cannot open Userdetails.txt\n";
                return false;
            }

            found = false;
            while (getline(myfile, u, ',') && getline(myfile, p, ',') && getline(myfile, e))
            { // reads data from file to next variable till dilemeter.
                if (username == u && password == p && email == e)
                {
                    found = true;
                    break;
                }
            }
            myfile.close();

            if (found && n < 3)
            {
                cout << "Login successful!\n";
                return true;
            }
            else if (n < 2)
            {
                cout << "Invalid. Try again.\n";
            }
            n++;
        
        if (!found) // after 3 attempts.
        {
            cout << "Maximum attempts reached.\n";
            return false;
        } // to terminate the code.
    }
}

bool forgetPassword()
{
    string username, email, u, p, e;

    do
    {
        while (true)
        {
            cout << "Enter username (alphabets only): ";
            getline(cin, username);

            if (isAlphabetString(username))
            {
                cout << "Username accepted\n";
                break;
            }
            else
            {
                cout << "Invalid username. Please enter alphabets only.\n";
            }
        }
        do
        {
            cout << "Enter your Email (must contain @): ";
            getline(cin, email);
        } while (!isValidEmail(email));

        if (isEmpty(username) || isEmpty(email))
        {
            cout << "Incomplete information. Please try again.\n";
        }

    } while (isEmpty(username) || isEmpty(email));

    ifstream myfile("Userdetails.txt");
    if (!myfile.is_open())
    {
        cout << "Could not open Userdetails.txt for reading.\n";
        return false;
    }

    bool found = false;
    while (getline(myfile, u, ',') &&
           getline(myfile, p, ',') &&
           getline(myfile, e))
    {
        if (username == u && email == e)
        {
            cout << "Your password is: " << p << "\n";
            found = true;
            break;
        }
    }
    myfile.close();

    if (!found)
    {
        cout << "User not found.\n";
        return false;
    }
    return true;
}
void displayBooks(const string &filename) // Reads a CSV file and prints book info
{
    const int size = 500;
    string title[size];
    string author[size];
    string price[size];
    string line;
    int i = 0;

    ifstream file;
    file.open(filename, ios::in);

    if (!file.is_open())
    {
        cout << "Cannot open file." << "\n";
        return;
    }

    while (getline(file, line) && i < size)
    {
        stringstream ss(line);
        string t, a, p;
        if (getline(ss, t, ',') && getline(ss, a, ',') && getline(ss, p))
        {
            title[i] = t;
            author[i] = a;
            price[i] = p;
            i++;
        }
    }
    file.close();

    for (int j = 0; j < i; j++)
        cout << j + 1 << ". Title: " << title[j] << ", Author: " << author[j] << ", Price: " << price[j] << "PKR\n";
}

void buyBooks()
{
    string ans, line;
    const int size = 500;
    string title[size];
    string author[size];
    string price[size];
    string books[size];
    int totalBooks = 0, totalSelected = 0;
    int i = 0;
    int num;

    cout << "How many books would you like to buy? \n (Enter a numeric value):"; // add for more than one book.
    while (!safeInt(num))
    {
        cout << "Invalid input. Enter a number: ";
    }
    totalSelected = num;

    cout << "Enter the title of the book you want to buy:\n";
    for (int n = 0; n < num; n++)
    {
        getline(cin, books[n]);
    }

    ifstream file("Books.txt");
    if (!file.is_open())
    {
        cout << "Cannot open Books.txt\n";
        return;
    }

    while (getline(file, line) && i < size)
    {
        stringstream ss(line);
        string t, a, p;
        if (getline(ss, t, ',') && getline(ss, a, ',') && getline(ss, p))
        { // reads data from file to next variable till dilemeter.
            title[i] = t;
            author[i] = a;
            price[i] = p;
            i++;
        }
    }
    file.close();
    totalBooks = i;

    bool foundAny = false;
    for (int j = 0; j < num; j++)
    {
        bool foundBook = false;
        for (int k = 0; k < totalBooks; k++)
        {
            if (books[j] == title[k])
            {
                cout << "Title: " << title[k]
                     << ", Author: " << author[k]
                     << ", Price: " << price[k] << " PKR\n";
                foundAny = true;
                foundBook = true;
                break;
            }
        }
        if (!foundBook)
        {
            cout << "Book \"" << books[j] << "\" not found.\n";
        }
    }

    if (!foundAny)
        return;

    cout << "Would you like to buy these books? (Yes/No): ";
    cin >> ans;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (ans == "Yes" || ans == "yes" || ans == "YES")
    {
        cout << "Purchase Successful.\n";
    }
    else if (ans == "No" || ans == "no" || ans == "NO")
    {
        cout << "Purchase declined.\n";
    }
    else
    {
        cout << "Invalid option.\n";
    }
}

void XratedBooks()
{
    int age;
    cout << "Enter your age: \n(Enter in numbers):"; // add for underage people.
    while (!safeInt(age))
    {
        cout << "Invalid input. Enter a number: ";
    }
    if (age < 18)
    {
        cout << "You are not allowed to enter.\n";
        return;
    }
    displayBooks("XratedBooks.txt");
}
void upcomingBooks() { displayBooks("commingBooks.txt"); } // To prevent redundence
void horrorBooks() { displayBooks("horrorBooks.txt"); }
void fictionBooks() { displayBooks("fictionBooks.txt"); }
void nonfictionBooks() { displayBooks("nonfictionBooks.txt"); }
void thrillerBooks() { displayBooks("thrillerBooks.txt"); }
void humorBooks() { displayBooks("humorBooks.txt"); }
void actionBooks() { displayBooks("actionBooks.txt"); }
void mangaBooks() { displayBooks("mangaBooks.txt"); }
void outOfStockBooks() { displayBooks("outOfStockBooks.txt"); }

//----------------------------------Admin Definitions--------------------------------------

bool loginUserAdmin()
{
    string username, password, email, u, p, e;
    bool found = false;
    int n = 0;

    while (n < 3)
    {
        do
        {
            cout << "Enter username (alphabets only): ";
            getline(cin, username);
            cout << "Password: ";
            getline(cin, password);
            cout << "Email: ";
            getline(cin, email);
        } while (isEmpty(username) || isEmpty(password) || isEmpty(email));

        ifstream myfile("Admindetails.txt");
        if (!myfile.is_open())
        {
            cout << "Cannot open Admindetails.txt\n";
            return false;
        }

        found = false;
        while (getline(myfile, u, ',') && getline(myfile, p, ',') && getline(myfile, e))
        {
            if (username == u && password == p && email == e)
            {
                found = true;
                break;
            }
        }
        myfile.close();

        if (found)
        {
            cout << "Admin login successful.\n";
            return true;
        }
        else if (n < 2)
        {
            {
                cout << "Invalid Admin. Try again.\n";
            }
            n++;
        }
    }
    if (!found)
    {
        cout << "Maximum attempts reached.\n";
        return false;
    }
}

bool forgetPasswordAdmin()
{
    string username, email, u, p, e;
    do
    {
        while (true)
        {
            cout << "Enter username (alphabets only): ";
            getline(cin, username);

            if (isAlphabetString(username))
            {
                cout << "Username accepted\n";
                break;
            }
            else
            {
                cout << "Invalid username. Please enter alphabets only.\n";
            }
        }

        do
        {
            cout << "Enter your Email: \n(The Email must conetain @)";
            getline(cin, email);
        } while (!isValidEmail(email));

        if (isEmpty(username) || isEmpty(email))
        {
            cout << "Incomplete information.";
        }
    } while (isEmpty(username) || isEmpty(email));

    ifstream myfile("Admindetails.txt");
    if (!myfile.is_open())
    {
        cout << "Cannot open Admindetails.txt\n";
        return false;
    }

    bool found = false;
    while (getline(myfile, u, ',') && getline(myfile, p, ',') && getline(myfile, e))
    {
        if (username == u && email == e)
        {
            cout << "Admin password: " << p << "\n";
            found = true;
            break;
        }
    }
    myfile.close();
    if (!found)
    {
        cout << "Admin not found.\n";
        return false;
    }
    else
    {
        return true;
    }
}

int addUser()
{
    string username, password, email;
    do
    {
        while (true)
        {
            cout << "Enter username (alphabets only): ";
            getline(cin, username);

            if (isAlphabetString(username))
            {
                cout << "Username accepted\n";
                break;
            }
            else
            {
                cout << "Invalid username. Please enter alphabets only.\n";
            }
        }
        do
        {
            cout << "Enter your Password: \n (Password should be of 8 letters) \n(It should have atleast one capital letter) ";
            cout << "\n(It should have a special character)";
            getline(cin, password);

            if (!isStrongPassword(password) || password.length() < 6)
            {
                cout << "Password is not strong enough. Try again.\n";
            }

        } while (!isStrongPassword(password) || password.length() < 6);

        do
        {
            cout << "Enter your Email: \n(The Email must conetain @)";
            getline(cin, email);
        } while (!isValidEmail(email));

        if (isEmpty(username) || isEmpty(password) || isEmpty(email))
        {
            cout << "Incomplete information.";
        }

    } while (isEmpty(username) || isEmpty(password) || isEmpty(email));

    bool found = true;

    fstream myfile("Userdetails.txt", ios::out | ios::app);
    if (!myfile.is_open())
    {
        cout << "Cannot open Userdetails.txt\n";
        return 0;
    }
    myfile << username << "," << password << "," << email << "\n";
    myfile.close();

    if (found)
    {
        cout << "User added.\n";
        return 1;
    }
    else
    {
        cout << "User not found ";
        return 0;
    }
}

int deleteUser()
{
    string deleteName, line;
    do
    {
        while (true)
        {
            cout << "Enter username (alphabets only): ";
            getline(cin, deleteName);

            if (isAlphabetString(deleteName))
            {
                cout << "Username accepted\n";
                break;
            }
            else
            {
                cout << "Invalid username. Please enter alphabets only.\n";
            }
        }
        if (isEmpty(deleteName))
        {
            cout << "incomplete information.\n";
        }
    } while (isEmpty(deleteName));

    ifstream file("Userdetails.txt");
    ofstream temp("Temp.txt");
    ofstream backup("deleteUser.txt", ios::app);
    if (!file.is_open() || !temp.is_open() || !backup.is_open())
    {
        cout << "Cannot open files\n";
        return 0;
    }
    int found = false;
    while (getline(file, line))
    {
        if (line.find(deleteName) != string::npos)
        {
            backup << line << "\n";
            found = true;
        }
        else
        {
            temp << line << "\n";
        }
    }

    file.close();
    temp.close();
    backup.close();

    remove("Userdetails.txt");
    rename("Temp.txt", "Userdetails.txt");

    if (found)
    {
        cout << "User deleted and backed up.\n";
        ;
        return 1;
    }
    else
    {
        cout << "User not found ";
        return 0;
    }
}

void changeprice()
{
    string bookName, newPrice, line, line1, genera;
    bool found = false;
    do
    {
        cout << "\nactionBooks \nfictionBooks \nnonfictionBooks \nhorrorBooks \nhumorBooks \nmangaBooks \nXRatedBooks\n";

        cout << "Enter genra in which you want to change price: \n";
        cout << "(Please make sure the spelling is correct.)\n";
        getline(cin, genera);
        cout << "Enter book name to update: \n";
        getline(cin, bookName);
        cout << "Enter new price: \n";
        getline(cin, newPrice);
        if (isEmpty(genera) || isEmpty(bookName) || isEmpty(newPrice))
        {
            cout << "incomplete information.\n";
        }
    } while (isEmpty(genera) || isEmpty(bookName) || isEmpty(newPrice));

    string addCategory = genera + ".txt"; // Concatenation inorder to make changes in both.

    ifstream file("Books.txt");
    ofstream temp("Temp.txt");

    if (!file.is_open() || !temp.is_open())
    {
        cout << "Cannot open Books.txt\n";
        return;
    }

    while (getline(file, line))
    { // All in string header file.
        if (line.find(bookName) != string::npos)
        {                                                    //.find() is used to check for book.It always return value -1 if not found.
            int lastComma = line.rfind(',');                 //.rfind() is used to search substring or character starting from the end of the string.
            line = line.substr(0, lastComma + 1) + newPrice; //.substr() returns a substring of the original string.
            found = true;
        }
        temp << line << "\n";
    }

    file.close();
    temp.close();

    remove("Books.txt");
    rename("Temp.txt", "Books.txt");

    if (!found)
    {
        cout << "Book not found.\n";
    }

    ifstream myfile(addCategory);
    ofstream temp1("Temp1.txt");

    if (!myfile.is_open() || !temp1.is_open())
    {
        cout << "Cannot open category file\n";
        return;
    }

    while (getline(myfile, line1))
    {
        if (line1.find(bookName) != string::npos)
        {
            int lastComma = line1.rfind(',');
            line1 = line1.substr(0, lastComma + 1) + newPrice;
        }
        temp1 << line1 << "\n";
    }

    myfile.close();
    temp1.close();

    remove(addCategory.c_str()); // .c_str() is used null charater A.K.A \0 for end of string.
    rename("Temp1.txt", addCategory.c_str());

    cout << "Price updated.\n";
}

void addBooks()
{
    int n;

    cout << "How many books you want to add? \n(Please make sure the spelling is correct.)\n";
    while (!safeInt(n))
    {
        cout << "Invalid input. Enter a number: ";
    }

    const int size = 50;
    string title[size];
    string author[size];
    string price[size];
    string books[size];
    string genera;

    do
    {
        cout << "\nactionBooks \nfictionBooks \nnonfictionBooks \nhorrorBooks \nhumorBooks \nmangaBooks \nXRatedBooks\n";
        cout << "Enter genra in which you want to add: \n";
        cout << "(Please make sure the spelling is correct.)\n";
        getline(cin, genera);

        if (isEmpty(genera))
        {
            cout << "incomplete information.\n";
        }
    } while (isEmpty(genera));

    cout << "Enter Title,name of author and price of book respectiely: ";
    for (int i = 0; i < n; i++)
    {
        getline(cin, title[i]);
        getline(cin, author[i]);
        getline(cin, price[i]);
    }

    string addCategory = genera + ".txt";

    fstream file;
    file.open(addCategory, ios::out | ios::app);
    fstream myfile;
    myfile.open("Books.txt", ios::out | ios::app);

    if (!myfile.is_open() || !file.is_open())
    {
        cout << "Cannot open Books.txt\n";
        return;
    }

    for (int j = 0; j < n; j++)
    {
        {
            myfile << title[j] << "," << author[j] << "," << price[j] << "\n";
            file << title[j] << "," << author[j] << "," << price[j] << "\n";
        }
    }
    myfile.close();
    file.close();

    cout << "Book added.\n";
}

bool deleteBooks()
{
    string deleteName, deletetype, deleteCategory, line;
    bool found = false;

    do
    {
        cout << "Enter book title to delete: ";
        getline(cin, deleteName);
        while (isEmpty(deleteName))
        {
            cout << "Book name cannot be empty. Enter again: ";
            getline(cin, deleteName);
        }
        cout << "Enter genre to delete: ";
        cout << "\nactionBooks \nfictionBooks \nnonfictionBooks \nhorrorBooks \nhumorBooks \nmangaBooks \nXRatedBooks\n";
        cout << "(Please make sure the spelling is correct.)\n";
        getline(cin, deletetype);

        if (isEmpty(deleteName) || isEmpty(deletetype))
        {
            cout << "incomplete information.\n";
        }
    } while (isEmpty(deleteName) || isEmpty(deletetype));

    deleteCategory = deletetype + ".txt";

    ifstream file("Books.txt");
    ofstream temp("Temp.txt");
    ofstream backup("DeletedBooks.txt", ios::app);

    if (!file.is_open() || !temp.is_open() || !backup.is_open())
    {
        cout << "Cannot open files\n";
        return false;
    }

    while (getline(file, line))
    {
        if (line.find(deleteName) != string::npos)
        {
            backup << line << "\n";
            found = true;
        }
        else
        {
            temp << line << "\n";
        }
    }

    file.close();
    temp.close();

    remove("Books.txt");
    rename("Temp.txt", "Books.txt");

    ifstream myfile(deleteCategory);
    ofstream temp2("Temp2.txt");

    if (!myfile.is_open() || !temp2.is_open())
    {
        cout << "Cannot open category file\n";
        return false;
    }

    while (getline(myfile, line))
    {
        if (line.find(deleteName) != string::npos)
        {
            backup << line << "\n";
        }
        else
        {
            temp2 << line << "\n";
        }
    }

    myfile.close();
    temp2.close();
    backup.close();

    remove(deleteCategory.c_str());
    rename("Temp2.txt", deleteCategory.c_str());

    if (found)
    {
        cout << "Book deleted and backed up.\n";
        return true;
    }
    else
    {
        cout << "Book not found.\n";
        return false;
    }
}
bool addOutOfStockBooks()
{
    const int size = 50;
    string title[size];
    string author[size];
    string price[size];
    string books[size];
    int n, counter = 0;
    bool found = false;
    cout << "How many Books you wankt to add? \n(Please enter a numeric value.)"; // add for more than one book.
    while (!safeInt(n))
    {
        cout << "Invalid input. Enter a number: ";
    }

    cout << "Enter Title,name of author and price of book respectiely: \n(Please make sure the spelling is correct.)\n ";
    for (int i = 0; i < n; i++)
    {
        getline(cin, title[i]);
        getline(cin, author[i]);
        getline(cin, price[i]);
    }

    ofstream file;
    file.open("outOfStockBooks.txt", ios ::out | ios ::app);

    if (!file.is_open())
    {
        cout << "Unable to open file.";
        return false;
    }
    for (int j = 0; j < n; j++)
    {
        {
            file << title[j] << "," << author[j] << "," << price[j] << "\n";
            counter++;
        }
    }
    file.close();

    if (counter == n)
    {
        found = true;
    }

    if (found)
    {
        if (n == 1)
            cout << "Book added.\n";
        else
            cout << "Books added.\n";
        return true;
    }
    else
    {
        cout << "Book not found.\n";
        return false;
    }
}
bool deleteOutOfStockBooks()
{
    string deleteName, line;
    int booksCount = 0;
    bool found = false;

    cout << "Enter book title to delete: \n(Please make sure the spelling is correct.)"; // delete for more than one book.
    getline(cin, deleteName);

    ifstream file("outOfStockBooks.txt");
    ofstream temp("Temp.txt");
    if (!file.is_open())
    {
        cout << "Unable to open file.";
        return false;
    }

    while (getline(file, line))
    {
        if (line.find(deleteName) != string::npos)
            found = true;
        else
            temp << line << "\n";
    }

    file.close();
    temp.close();
    remove("outOfStockBooks.txt");
    rename("Temp.txt", "outOfStockBooks.txt");

    if (found)
    {
        cout << "Book deleted.\n";
        return true;
    }
    else
    {
        cout << "Book not found.\n";
        return false;
    }
}

bool addCominBooks()
{
    int n, counter = 0;
    bool found = false;
    cout << "How many books you want to add? \n(Please enter a numeric value)"; // add for more than one book.
    while (!safeInt(n))
    {
        cout << "Invalid input. Enter a number: ";
    }
    const int size = 50;
    string title[size];
    string author[size];
    string price[size];
    string books[size];
    string genera;

    cout << "Enter Title,name of author and price of book respectiely: \n(Please make sure the spelling is correct.) ";
    for (int i = 0; i < n; i++)
    {
        getline(cin, title[i]);
        getline(cin, author[i]);
        getline(cin, price[i]);
    }

    fstream file;
    file.open("commingBooks.txt", ios::out | ios::app);

    if (!file.is_open())
    {
        cout << "Cannot open Books.txt\n";
        return false;
    }

    for (int j = 0; j < n; j++)
    {
        {
            file << title[j] << "," << author[j] << "," << price[j] << "\n";
            counter++;
        }
    }
    file.close();

    if (counter == n)
    {
        found = true;
    }

    if (found)
    {
        cout << "Book added.\n";
        return true;
    }
    else
    {
        cout << "No books added.\n";
        return false;
    }
}

bool deleteCominBooks()
{
    string deleteName, line;
    int booksCount = 0;
    bool found = false;

    cout << "Enter book title to delete: \n(Please make sure the spelling is correct.)"; // delete for more than one book.
    getline(cin, deleteName);

    fstream file;
    file.open("commingBooks.txt", ios::in);
    ofstream temp("Temp.txt");
    if (!file.is_open())
    {
        cout << "Unable to open file.";
        return false;
    }

    while (getline(file, line))
    {
        if (line.find(deleteName) != string::npos)
        {
            found = true;
        }
        else
        {
            temp << line << "\n";
        }
    }

    file.close();
    temp.close();

    remove("commingBooks.txt");
    rename("Temp.txt", "commingBooks.txt");

    if (found)
    {
        cout << "Book deleted.\n";
        return true;
    }
    else
    {
        cout << "Book not found.\n";
        return false;
    }
}
//----------------------------------Other Definitions--------------------------------------

void clearScreen()
{
    system("cls"); // use console screen (Windows only)
}
bool safeInt(int &x) // Safely read an integer input, prevents crash on invalid input
{
    if (!(cin >> x))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return false;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return true;
}
bool isEmpty(string s) // Checks if string is empty
{
    return s.length() == 0;
}
bool isStrongPassword(const string &password) // Validates password with uppercase and special character
{
    bool hasUpper = false;
    bool hasSymbol = false;

    for (char c : password) // for is for range .i.e. for every character of password.
    {
        if (c >= 'A' && c <= 'Z') // check for uppercase
        {
            hasUpper = true;
        }
        else if (!((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')))
        {
            hasSymbol = true;
        } // anything not letter or number is symbol
    }

    return hasUpper && hasSymbol;
}
bool isValidEmail(const string &email) // Checks if email contains '@'
{
    for (char c : email)
    {
        if (c == '@')
            return true;
    }
    return false;
}
bool isAlphabetString(const string &str)
{
    for (char ch : str)
    {
        if (!((ch >= 'A' && ch <= 'Z') ||
              (ch >= 'a' && ch <= 'z')))
            return false;
    }
    return true;
}