#include <iostream>
using namespace std;

int main() {
    int numSubjects;
    
    // Ask for the number of subjects
    cout << "Enter the number of subjects: ";
    cin >> numSubjects;
    
    double totalMarks = 0;
    
    // Get marks for each subject
    for (int i = 1; i <= numSubjects; i++) {
        double marks;
        cout << "Enter marks for subject " << i << ": ";
        cin >> marks;
        totalMarks += marks;
    }
    
    // Calculate the average marks
    double averageMarks = totalMarks / numSubjects;
    
    // Display the results
    cout << "\nTotal Marks: " << totalMarks << endl;
    cout << "Average Marks: " << averageMarks << endl;

    return 0;
}
