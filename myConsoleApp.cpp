#include <iostream>
#include <windows.h>
#include <string>
using namespace std;

// Popup using MessageBoxA
void showPopup(const string& message, const string& title) {
    MessageBoxA(0, message.c_str(), title.c_str(), MB_OK | MB_ICONINFORMATION);
}

// Typing animation
void typeEffect(const string& text, int speed = 30) {
    for (char c : text) {
        cout << c << flush;
        Sleep(speed);
    }
    cout << endl;
}

// Set color
void setColor(int textColor, int bgColor) {
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, bgColor * 16 + textColor);
}

// Menu options
void showMenu() {
    setColor(14, 7);
    cout << "\n=========== Console Portfolio Menu ===========\n";
    setColor(11, 7);
    cout << "[1] About Me\n";
    cout << "[2] Skills\n";
    cout << "[3] Projects\n";
    cout << "[4] Interests\n";
    cout << "[5] Contact Info\n";
    cout << "[6] Exit\n";
    setColor(0, 7);
    cout << "Choose an option (1-6): ";
}

int main() {
    showPopup("Welcome to My Console Portfolio!", "👋 Hello");

    string name;
    setColor(13, 7);
    cout << "👋 Enter your name to start: ";
    getline(cin, name);

    typeEffect("\nNice to meet you, " + name + "!");

    int choice;
    while (true) {
        showMenu();
        cin >> choice;
        cin.ignore(); // clear newline

        system("cls");

        switch (choice) {
            case 1:
                setColor(14, 7);
                typeEffect("👩‍💻 About Me:");
                typeEffect(" - Name: Amrita yaduvanshi");
                typeEffect(" - Student, B.Tech in IT");
                typeEffect(" - Passionate about design & code");
                break;
            case 2:
                setColor(10, 7);
                typeEffect("💡 Skills:");
                typeEffect(" - C++ (OOP, Logic)");
                typeEffect(" - UI/UX Designing");
                typeEffect(" - Learning DSA");
                break;
            case 3:
                setColor(11, 7);
                typeEffect("📁 Projects:");
                typeEffect(" - Console Portfolio App");
                typeEffect(" - Others are on the way..");
                break;
            case 4:
                setColor(13, 7);
                typeEffect("🎨 Interests:");
                typeEffect(" - Designing UI");
                typeEffect(" - Exploring tech trends");
                break;
            case 5:
                setColor(12, 7);
                typeEffect("📬 Contact Info:");
                typeEffect(" - Email: amritasagar47@gmail.com");
                break;
            case 6:
                showPopup("Thanks for visiting my portfolio!\nStay creative and keep building 💖", "👋 Goodbye");
                return 0;
            default:
                setColor(4, 7);
                typeEffect("❗ Invalid option. Please choose from 1 to 6.");
        }

        setColor(0, 7);
        cout << "\nPress Enter to go back to menu...";
        cin.get();
        system("cls");
    }

    return 0;
}
