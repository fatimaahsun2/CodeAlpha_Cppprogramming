#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser()
{
    string username, password;

    cout << "\nEnter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    if (username.empty() || password.empty())
    {
        cout << "Username and Password cannot be empty!\n";
        return;
    }

    ifstream checkFile(username + ".txt");

    if (checkFile)
    {
        cout << "Username already exists!\n";
        checkFile.close();
        return;
    }

    ofstream file(username + ".txt");
    file << password;
    file.close();

    cout << "Registration Successful!\n";
}

void loginUser()
{
    string username, password, storedPassword;

    cout << "\nEnter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream file(username + ".txt");

    if (!file)
    {
        cout << "User not found!\n";
        return;
    }

    file >> storedPassword;
    file.close();

    if (password == storedPassword)
    {
        cout << "Login Successful!\n";
    }
    else
    {
        cout << "Incorrect Password!\n";
    }
}

int main()
{
    int choice;

    cout << "1. Register\n";
    cout << "2. Login\n";
    cout << "Enter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        registerUser();
    }
    else if (choice == 2)
    {
        loginUser();
    }
    else
    {
        cout << "Invalid Choice!\n";
    }

    return 0;
}