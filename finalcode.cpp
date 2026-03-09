#include <iostream>
using namespace std;

int main() {

    int choice;   
    bool running = true;  

    
    cout << "============================================" << endl;
    cout << "       STUDENT GRADE CALCULATOR             " << endl;
    cout << "       ITM Skills University                " << endl;
    cout << "============================================" << endl;

    while (running) {

        
        cout << "\n--------- MENU ---------" << endl;
        cout << "1. Calculate Grade"         << endl;
        cout << "2. Exit"                    << endl;
        cout << "------------------------"   << endl;
        cout << "Enter your choice: ";
        cin  >> choice;

        
        switch (choice) {

            
            case 1: {

                
                float marks;  

                cout << "\n--- Calculate Grade ---" << endl;
                cout << "Enter marks obtained (out of 100): ";
                cin  >> marks;


                if (marks < 0 || marks > 100) {
                    cout << "\n[ERROR] Invalid marks! "
                        << "Please enter a value between 0 and 100." << endl;
                    break;  
                }

                
                string grade;  
                if (marks >= 90 && marks <= 100) {
                    grade = "A+";   
                }
                else if (marks >= 80) {
                    grade = "A";    
                }
                else if (marks >= 70) {
                    grade = "B";    
                }
                else if (marks >= 60) {
                    grade = "C";    
                }
                else if (marks >= 50) {
                    grade = "D";    
                }
                else {
                    grade = "F";    
                }

cout << "\n============ RESULT ============" << endl;
cout << "  Marks Obtained : " << marks      << " / 100" << endl;
cout << "  Grade Assigned : " << grade      << endl;

                
                cout << "  Remark         : ";
                if      (grade == "A+") cout << "Outstanding!"    << endl;
                else if (grade == "A")  cout << "Excellent!"      << endl;
                else if (grade == "B")  cout << "Good Work!"      << endl;
                else if (grade == "C")  cout << "Average"         << endl;
                else if (grade == "D")  cout << "Below Average"   << endl;
                else                   cout << "Better luck next time!" << endl;

                cout << "================================" << endl;
                break;
            }

            
            case 2: {
                cout << "\nThank you for using the Grade Calculator." << endl;
                cout << "Goodbye!" << endl;
                running = false;   
                break;
            }

            
            default: {
                cout << "\n[ERROR] Invalid choice! "
                    << "Please enter 1 or 2." << endl;
                break;
            }
        }
    }
return 0;  
}