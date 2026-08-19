#include <cctype>
#include <iostream>
#include <limits>
#include <string>

using namespace std;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int readInteger(const string& prompt) {
    int value;

    while (true) {
        cout << prompt;
        if (cin >> value) {
            return value;
        }

        cout << "Invalid input. Please enter an integer.\n";
        clearInput();
    }
}

char readCharacter(const string& prompt) {
    char value;
    cout << prompt;
    cin >> value;
    return value;
}

bool isVowel(char ch) {
    ch = static_cast<char>(tolower(static_cast<unsigned char>(ch)));

    return ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u';
}

void showMenu() {
    cout << "\n======= NUMBER & CHARACTER IDENTIFIER =======\n";
    cout << "1. Check even or odd\n";
    cout << "2. Find the largest of three numbers\n";
    cout << "3. Check vowel or consonant\n";
    cout << "4. Classify a character\n";
    cout << "5. Check uppercase or lowercase\n";
    cout << "6. Exit\n";
    cout << "=============================================\n";
}

int main() {
    int choice;

    do {
        showMenu();
        cout << "Choose an option: ";

        if (!(cin >> choice)) {
            cout << "Invalid choice. Please enter a number from 1 to 6.\n";
            clearInput();
            continue;
        }

        switch (choice) {
            case 1: {
                int number = readInteger("Enter an integer: ");

                if (number % 2 == 0) {
                    cout << number << " is even.\n";
                } else {
                    cout << number << " is odd.\n";
                }
                break;
            }

            case 2: {
                int a = readInteger("Enter number 1: ");
                int b = readInteger("Enter number 2: ");
                int c = readInteger("Enter number 3: ");

                int largest = a;

                if (b > largest) {
                    largest = b;
                }

                if (c > largest) {
                    largest = c;
                }

                cout << "Largest number = " << largest << '\n';
                break;
            }

            case 3: {
                char ch = readCharacter("Enter a letter: ");

                if (!isalpha(static_cast<unsigned char>(ch))) {
                    cout << "'" << ch << "' is not a letter.\n";
                } else if (isVowel(ch)) {
                    cout << "'" << ch << "' is a vowel.\n";
                } else {
                    cout << "'" << ch << "' is a consonant.\n";
                }
                break;
            }

            case 4: {
                char ch = readCharacter("Enter a character: ");

                unsigned char character = static_cast<unsigned char>(ch);

                if (isdigit(character)) {
                    cout << "'" << ch << "' is a digit.\n";
                } else if (isalpha(character)) {
                    cout << "'" << ch << "' is a letter.\n";

                    if (isVowel(ch)) {
                        cout << "It is also a vowel.\n";
                    } else {
                        cout << "It is also a consonant.\n";
                    }
                } else if (isspace(character)) {
                    cout << "The character is whitespace.\n";
                } else {
                    cout << "'" << ch << "' is a special character.\n";
                }
                break;
            }

            case 5: {
                char ch = readCharacter("Enter a letter: ");

                unsigned char character = static_cast<unsigned char>(ch);

                if (!isalpha(character)) {
                    cout << "'" << ch << "' is not a letter.\n";
                } else if (isupper(character)) {
                    cout << "'" << ch << "' is uppercase.\n";
                } else {
                    cout << "'" << ch << "' is lowercase.\n";
                }
                break;
            }

            case 6:
                cout << "Identifier closed.\n";
                break;

            default:
                cout << "Invalid option. Choose 1-6.\n";
        }

    } while (choice != 6);

    return 0;
}
