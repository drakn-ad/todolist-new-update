#include<iostream>
#include<string>
#include<vector>
#include <cstdlib> // Required for system() function
#ifdef _WIN32
#define CLEAR_SCREEN "cls" // Command for Windows
#else
#define CLEAR_SCREEN "clear" // Command for Linux and macOS
#endif
using namespace std;
vector<string> todolist;
void clearScreen() {
    system(CLEAR_SCREEN);
}

void display() {
    clearScreen();
    cout << "My To-Do-List\n";
    if (todolist.empty()) {
        cout << "There Is No Tasks To Do.\n";
    }
    else {
        for (int i = 0; i < todolist.size(); i++) {
            cout << i + 1 << "-" << todolist[i] << "\n";
        }
    }
    cout << "===================================\n";
}
void remove() {
    clearScreen();
    display();
    cout << "Enter The Number Of The Task You Want To Remove: ";
    int index;

    cin >> index;
    if (index > 0 && index <= todolist.size()) {
        todolist.erase(todolist.begin() + (index - 1));
        cout << "Removed Successfully!\n";
    }
    else {
        cout << "Invalid Number!\n";
        return;
    }
}
void add() {
    clearScreen();
    string task;
    cout << "Enter A New Task: ";
    cin.ignore();
    getline(cin, task);
    todolist.push_back(task);
    cout << "Added Successfully!\n";
    cout << "====================================\n";
}
int main() {
    int choice;
    do {
        clearScreen();
        cout << "========My To-Do-List========\n";
        cout << "1.Display My List.\n";
        cout << "2.Add A New Task.\n";
        cout << "3.Remove Task.\n";
        cout << "4.Exit The Progaramm.\n";
        cout << "Enter Your Choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            display();
            break;
        case 2:
            add();
            break;
        case 3:
            remove();
            break;
        case 4:
            cout << "Exiting The Programm Good Bye!\n";
            break;
        default:
            cout << "Invalid Choice!\nPlease Enter A Num Berween 1 To 4\n";
        }
        cout << "\nPress Enter To Continue";
        cin.ignore();
        cin.get();
    } while (choice != 4);

}
