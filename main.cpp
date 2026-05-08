#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    //question 1
    srand(time(0));
    int numbers[10];
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int even = 0;
    cout<< "Original:";
    for(int i = 0;i < size; i++) {
        numbers[i] = rand() % 10 + 1;
        cout << numbers[i] << " ";
        
    }
    cout<< "backwards";
    for(int i = size -1;i >= 0; i--) {
        cout << numbers[i] << " ";
    }
    for(int i = 0; i < size; i++) {
        if(numbers[i] % 2 == 0) {
        even++;
    }
    }
    cout << "Total even: " << even << endl;

    //question 2
    double sales[] = {2.5, 3, 4, 6, 5};
    string days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int numDays = sizeof(days) / sizeof(days[0]);
    string choice;
    int dayNum;
    
    do { 
        cout << "Choose day (Monday->1, Tuesday->2, Wednesday->3, Thursday->4, Friday->5): ";
        cin >> dayNum;
        
        cout << "do you want to ocntinue? (yes/no): ";
        cin >> choice;
        
    } while (choice != "no");
    //question 3
    int ages[20];
    int over15 = 0;
    
    for (int i = 0; i <20; i++) {
        cout << "enter age" << (i+1) << ":";
        cin >> ages[i];
    }
    
     for (int i = 0; i <20; i++) {
        if (ages[i] > 15) {
            over15++;
        }
     }
     
     cout << "Total ages over 15: " << over15 << endl;
     
    
    //question 4
    double finalGrade[] = {85.8, 93.7, 76.0, 88.5, 100.0, 91.3};
    int size = 6;
    double avg = getAverage(finalGrade, size);
    cout << "Average grade is " << fixed << setprecision(1) << avg << endl;
    
    
    
    return 0;
}

    def getAverage(double grades [], int size) {
        double sum = 0;
        for(int i = 0; i < size; i++) {
            sum += grades[i];
        }   
        return sum / size;
    }