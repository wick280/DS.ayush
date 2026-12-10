//write a cpp program using recursion to dispolay a restaurant menu repeatedly and allow the user to select and option until the user chooses exit
#include <iostream>
using namespace std;

void displayMenu() {
    cout << "Restaurant Menu:" << endl;
    cout << "1. Pizza" << endl;
    cout << "2. Burger" << endl;
    cout << "3. Pasta" << endl;
    cout << "4. Exit" << endl;
}

int main() {
    int choice;
    displayMenu();
    cout << "Please select an option (1-4): ";
    cin >> choice;

    if (choice == 4) {
        cout << "Exiting the menu. Thank you!" << endl;
        return 0;
    } else if (1< choice <3) {
        cout << "You selected option " << choice << "." << endl;
        displayMenu(); 
    } else {
        cout << "Invalid option. Please try again." << endl;
        displayMenu(); 
    }

    return 0;
}
