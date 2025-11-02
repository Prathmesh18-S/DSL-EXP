#include<iostream>
using namespace std;

class Sorting {
private:
    float s[100];
    int n;

public:
    void readpercent() {
        cout << "\nEnter the number of students: ";
        cin >> n;
        for(int i = 0; i < n; i++) {
            cout << "Enter the percent of student " << i+1 << ": ";
            cin >> s[i];
        }
    }

    void printpercent() {
        cout << "\nStudent percentages: ";
        for(int i = 0; i < n; i++) {
            cout << s[i] << " ";
        }
        cout << endl;
    }

    void selectionsort() {
        for(int i = 0; i < n-1; i++) {
            int minidx = i;
            for(int j = i+1; j < n; j++) {
                if(s[j] < s[minidx]) {
                    minidx = j;
                }
            }
            float temp = s[minidx];
            s[minidx] = s[i];
            s[i] = temp;
        }

        cout << "\nSorted List (Ascending Order): ";
        for(int k = 0; k < n; k++) {
            cout << s[k] << " ";
        }
        cout << endl;
    }

    void top5score() {
        if(n == 0) {
            cout << "\nList is empty!";
            return;
        }

        cout << "\nTop Scores: ";
        if(n >= 5) {
            for(int i = n-1; i >= n-5; i--) {
                cout << s[i] << " ";
            }
        } else {
            for(int i = n-1; i >= 0; i--) {
                cout << s[i] << " ";
            }
        }
        cout << endl;
    }
};

int main() {
    Sorting obj;
    int choice = 0;

    while(choice != 5) {
        cout << "\n*** Sorting Operations ***";
        cout << "\n1. Read Percents";
        cout << "\n2. Print Percents";
        cout << "\n3. Selection Sort";
        cout << "\n4. Top 5 Scores";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: obj.readpercent(); break;
            case 2: obj.printpercent(); break;
            case 3: obj.selectionsort(); break;
            case 4: obj.top5score(); break;
            case 5: cout << "\nExiting..."; break;
            default: cout << "\nInvalid Choice!"; 
        }
    }

    return 0;
}
