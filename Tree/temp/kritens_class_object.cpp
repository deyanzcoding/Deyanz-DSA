#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

class Student {
    private:
        int score[5];
    
    public:
     void input() {
        for(int i=0; i<5; i++)
        cin >> score[i];
     }
     
     int calculateTotalScore() {
        int sum = 0;
        for(int i=0; i<5; i++)
            sum += score[i];
            
        return sum; 
     }
};

int main() {
    int n, count=0;  //number of students in Kriston's class
    cin >> n;
    Student stu[n];
    
    for(int i=0; i<n; i++) {
        stu[i].input();     //storing each student marks separatly
        stu[i].calculateTotalScore();       //then sumup the marks
        
        if(stu[0].calculateTotalScore() > stu[i+1].calculateTotalScore()) {
            count++;
        }
    }
    
    cout << count;
    
    
    
    
    return 0;
}




