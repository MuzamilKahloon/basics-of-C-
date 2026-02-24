#include <iostream>
using namespace std;

int main() {

    int choice;
    int n = 0;
    int marks[50];

    float average;
    int sum = 0;
    int max, min;

    do {

        cout << "\n==============================\n";
        cout << "  STUDENT RESULT MANAGEMENT   \n";
        cout << "==============================\n";

        cout << "1. Enter Student Marks\n";
        cout << "2. Display All Marks\n";
        cout << "3. Calculate Average\n";
        cout << "4. Find Highest & Lowest\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            // Enter Marks
            case 1:

                cout << "\nHow many students (max 50)? ";
                cin >> n;

                sum = 0;

                for(int i = 0; i < n; i++) {
                    cout << "Enter marks of student " << i+1 << ": ";
                    cin >> marks[i];
                    sum += marks[i];
                }

                cout << "Marks Saved Successfully!\n";
                break;

            // Display Marks
            case 2:

                if(n == 0) {
                    cout << "\nNo data found. Enter marks first.\n";
                }
                else {

                    cout << "\n--- Student Marks ---\n";

                    for(int i = 0; i < n; i++) {
                        cout << "Student " << i+1 << ": "
                             << marks[i] << endl;
                    }
                }

                break;

            // Calculate Average
            case 3:

                if(n == 0) {
                    cout << "\nNo data available.\n";
                }
                else {

                    average = (float)sum / n;

                    cout << "\nAverage Marks = "
                         << average << endl;
                }

                break;

            // Find Max & Min
            case 4:

                if(n == 0) {
                    cout << "\nNo data available.\n";
                }
                else {

                    max = min = marks[0];

                    for(int i = 1; i < n; i++) {

                        if(marks[i] > max)
                            max = marks[i];

                        if(marks[i] < min)
                            min = marks[i];
                    }

                    cout << "\nHighest Marks = " << max;
                    cout << "\nLowest Marks  = " << min << endl;
                }

                break;

            // Exit
            case 5:

                cout << "\nThank You for Using Program!\n";
                break;

            default:

                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while(choice != 5);

    return 0;
}
