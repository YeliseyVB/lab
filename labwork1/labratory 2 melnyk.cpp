#include <iostream>
#include <fstream>
#include <cstdlib>
#include "calculator.h"

using namespace std;

void clearScreen() {
#ifdef _WIN32
    system("cls");
#endif
}

void drawLine() {
    cout << "==================================================" << endl;
}

void processCalculation(double a, double b, double h, int n) {
    ofstream outFile("results.txt");
    if (!outFile.is_open()) {
        throw "Cannot create results.txt!";
    }

    clearScreen();
    drawLine();
    cout << "                 CALCULATING...                   " << endl;
    drawLine();

    double x = a;
    int count = 0;

    while (x <= b && count < 10000) {
        double y = calculate(x, n);

        cout << "x = " << x << "\t\ty = " << y << endl;
        outFile << "x = " << x << "   y = " << y << endl;

        double nextX = x + h;
        if (nextX <= x) {
            outFile.close();
            throw "Step is too small!";
        }

        x = nextX;
        count++;
    }

    outFile.close();
    drawLine();
    cout << "Status: Success! Saved to results.txt" << endl;
    drawLine();
}

int main() {
    int choice;

    while (true) {
        clearScreen();
        drawLine();
        cout << "               FUNCTION CALCULATOR               " << endl;
        drawLine();
        cout << "  1 - Start program" << endl;
        cout << "  2 - Help" << endl;
        cout << "  0 - Exit" << endl;
        drawLine();
        cout << "Select option: ";

        try {
            cin >> choice;
            checkValidInput(cin);

            if (choice == 0) {
                clearScreen();
                drawLine();
                cout << "Goodbye!" << endl;
                drawLine();
                break;
            }

            if (choice == 2) {
                clearScreen();
                drawLine();
                cout << "                      HELP                        " << endl;
                drawLine();
                cout << "Enter a, b, h and n." << endl;
                cout << "You can enter data using keyboard or file." << endl;
                cout << "\nFunction:" << endl;
                cout << "  If x < 0: first formula is used " << endl;
                cout << "  If x >= 0: second formula is used " << endl;
                cout << "\nInput limits:" << endl;
                cout << "  a    - start of the range (-10000 to 10000)" << endl;
                cout << "  b    - the end of the range (-10000 to 10000)" << endl;
                cout << "  h    - step (0 < h <= 10000)" << endl;
                cout << "  n    - integer parameter (2 <= n <= 20)" << endl;
                cout << "Example: -2 2 0.5 3" << endl;
                drawLine();

                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Press Enter to return to menu...";
                cin.get();
                continue;
            }

            if (choice != 1) {
                throw "Incorrect menu option!";
            }

            clearScreen();
            drawLine();
            cout << "  1 - Keyboard input" << endl;
            cout << "  2 - File input (input.txt)" << endl;
            drawLine();
            cout << "Choose input: ";

            int source;
            cin >> source;
            checkValidInput(cin);

            if (source != 1 && source != 2) {
                throw "Incorrect input choice!";
            }

            double a, b, h;
            int n;

            if (source == 1) {
                clearScreen();
                drawLine();
                cout << "               KEYBOARD INPUT                     " << endl;
                drawLine();
                cout << "Enter a (start of the range):   "; cin >> a; checkValidInput(cin);
                cout << "Enter b (the end of the range): "; cin >> b; checkValidInput(cin);
                cout << "Enter h (step):                 "; cin >> h; checkValidInput(cin);
                cout << "Enter n (param):                "; cin >> n; checkValidInput(cin);
            }
            else {
                clearScreen();
                drawLine();
                cout << "               FILE PROCESSING                    " << endl;
                drawLine();
                cout << "[Process]: Reading input.txt..." << endl;

                ifstream file("input.txt");
                if (!file.is_open()) {
                    throw "Cannot open input.txt!";
                }

                file >> a >> b >> h >> n;
                checkValidInput(file);
                file.close();
                cout << "Result: Data loaded successfully." << endl;
            }

            checkValidParams(a, b, h, n);
            processCalculation(a, b, h, n);
        }
        catch (const char* ex) {
            cout << "\nError: " << ex << endl;
            drawLine();
        }
        catch (...) {
            cout << "\nUnknown error occurred!" << endl;
            drawLine();
        }

        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Press Enter to continue...";
        cin.get();
    }

    return 0;
}
