#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void registerUser()
{
    string username, password;
    cout << "\n--- Registration ---\n";
    cout << "Enter Username: ";
    cin >> username;
    ifstream checkFile(username + ".txt");
    if (checkFile.is_open())
    {
        cout << "Error: Username already exists!\n";
        checkFile.close();
        return;
    }
    cout << "Enter Password: ";
    cin >> password;
    if (username.empty() || password.empty())
    {
        cout << "Error: Username and Password cannot be empty!\n";
        return;
    }
    ofstream userFile(username + ".txt");
    userFile << username << endl;
    userFile << password << endl;
    userFile.close();
    cout << "Registration Successful!\n";
}
void loginUser()
{
    string username, password;
    string storedUsername, storedPassword;
    cout << "\n--- Login ---\n";
    cout << "Enter Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;
    ifstream userFile(username + ".txt");
    if (!userFile.is_open())
    {
        cout << "Error: User not found!\n";
        return;
    }
    getline(userFile, storedUsername);
    getline(userFile, storedPassword);
    userFile.close();
    if (username == storedUsername && password == storedPassword)
    {
        cout << "Login Successful! Welcome, " << username << "!\n";
    }
    else
    {
        cout << "Error: Invalid Password!\n";
    }
}
int main()
{
    int choice;
    do
    {
        cout << "\n===== Login & Registration System =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            registerUser();
            break;
        case 2:
            loginUser();
            break;
        case 3:
            cout << "Exiting Program...\n";
            break;
        default:
            cout << "Invalid Choice! Try Again.\n";
        }
    } while (choice != 3);
    return 0;
}
