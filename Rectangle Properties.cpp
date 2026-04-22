#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

/*
Function: getLengthWidth
Purpose: Gets and validates rectangle dimensions.
Preconditions: None
Postconditions: length > 0, width > 0
*/
void getLengthWidth(double& length, double& width);

/*
Function: calcPerimeter
Purpose: Returns the perimeter of a rectangle.
Preconditions: length > 0, width > 0
Postconditions: Returns perimeter
*/
double calcPerimeter(double length, double width);

/*
Function: calcArea
Purpose: Returns the area of a rectangle.
Preconditions: length > 0, width > 0
Postconditions: Returns area
*/
double calcArea(double length, double width);

/*
Function: displayProperties
Purpose: Displays perimeter and area.
Preconditions: Valid values provided
Postconditions: Outputs results
*/
void displayProperties(double perimeter, double area);

int main()
{
    cout << fixed << setprecision(2);

    char again = 'y';

    while (again == 'y' || again == 'Y')
    {
        double length = 0.0;
        double width = 0.0;

        getLengthWidth(length, width);

        double perimeter = calcPerimeter(length, width);
        double area = calcArea(length, width);

        displayProperties(perimeter, area);

        cout << "\nProcess another rectangle? (y/n): ";
        cin >> again;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "\n";
    }

    cout << "Goodbye!\n";
    return 0;
}

// -------------------- Function Definitions --------------------

void getLengthWidth(double& length, double& width)
{
    auto readPositive = [](const string& prompt) -> double {
        double value;

        while (true)
        {
            cout << prompt;
            cin >> value;

            if (!cin)
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input. Please enter a number.\n";
                continue;
            }

            if (value <= 0.0)
            {
                cout << "Invalid input. Value must be greater than 0.\n";
                continue;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        };

    length = readPositive("Enter the rectangle length: ");
    width = readPositive("Enter the rectangle width: ");
}

double calcPerimeter(double length, double width)
{
    return 2.0 * (length + width);
}

double calcArea(double length, double width)
{
    return length * width;
}

void displayProperties(double perimeter, double area)
{
    cout << "\nPerimeter: " << perimeter << endl;
    cout << "Area     : " << area << endl;
}
