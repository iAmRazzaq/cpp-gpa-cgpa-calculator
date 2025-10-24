#include<iostream>
#include<vector>

using namespace std;


// Creating Class for Calaculator

class GPAcalculator{
    public:
         
        GPAcalculator(){

        }
           // Function for Calculating GPA

    void calculatingGPA(){ 
        int subject;
        cout << "Enter your Subject Number : ";
        cin >> subject;

       
        vector<float> credit(subject);
        vector<float> marks(subject);

        float totalcredits = 0, totalmarks = 0;

        for(int i = 0; i < subject; i++){
            cout << "Enter your Credit for Subject " << i+1<< " : ";
            cin >> credit[i];
            cout << "Enter your Marks of Each Subject " << i+1 << " : ";
            cin >> marks[i];

            float gpaPoints = (marks[i] * 4.0) / 100.0;

            totalmarks += (gpaPoints* credit[i] );
            totalcredits += credit[i];
        }

        float gpa = totalmarks / totalcredits;
        cout << "Your Total GPA is  :" << gpa;
    }

// Function for Calculating CGPA

    void calculatingCGPA(){
        int semseters;
        cout << "How many Semester do you have? : ";
        cin >> semseters;

        vector<float> semsetersGPA(semseters) ;
        float totalGPA = 0;

        for(int i = 0; i < semseters ; i++){
        cout << "Enter your  GPA of Semesters " << i+1 << " : ";
        cin >> semsetersGPA[i];
        totalGPA += semsetersGPA[i];
        }
        float cgpa = totalGPA/semseters;
        cout << "Your CGPA is : " << cgpa ;
    }

// Function for Displaying Menu of Calculator

    void menu(){

        int choice;
        while(true){
            cout << "\n=== GPA AND CGPA Calculator ===\n";
            cout << "1.Calculate GPA\n";
            cout << "2.CalCulate CGPA\n";
            cout << "3.Exit form Here!\n";
            cout << "Enter your best Option : ";
            cin >> choice;


            if(choice == 1){
            calculatingGPA ();
            }
        
            else if (choice == 2){
            calculatingCGPA();
        
    
            }
            else if (choice == 3){
            cout << "\nExiting program... Goodbye!\n";
            break;
            }
            else{
            cout << "SORRY! You have enter invaild choice" << endl;
            }
        }
    }
};



int main(){

    GPAcalculator cal;
    cal.menu();     //Calling Menu Function
    return 0;
   
}