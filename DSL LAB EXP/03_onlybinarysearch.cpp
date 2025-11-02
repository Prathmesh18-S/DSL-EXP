/*
AIM: Write a C++ program 
to store roll numbers of students in array who attended training 
program in random order and search whether particular student attended 
training program or not using Binary search.

INPUT: Read Roll numbers of students
OUTPUT: Find student using Binary Search

Author: Sunil Rathod
Date: 29.07.2025
*/

#include<iostream>
using namespace std;

class Searching{
private:
    int bs[100]; 
    int n;

public:
    void readRollNos(){
        cout << "\nEnter the number of students::";
        cin >> n;
        for(int i = 0; i < n; i++){
            cout << "Enter " << i+1 << "th number:";
            cin >> bs[i];
        }
    }

    void printStudentList(){
        cout << "\nThe student list is::";
        for(int i=0; i<n; i++)
            cout << bs[i] << "  ";
    }

    // ✅ Bubble Sort
    void bubbleSort(){
        for(int i=0; i<n-1; i++){
            for(int j=0; j<n-i-1; j++){
                if(bs[j] > bs[j+1]){
                    int temp = bs[j];
                    bs[j] = bs[j+1];
                    bs[j+1] = temp;
                }
            }
        }
        cout << "\nSorted Student list\n";
        for(int k=0; k<n; k++)
            cout << bs[k] << "  ";
    }

    // ✅ Binary Search (without break)
    void binarySearch(int key){
        int st = 0, end = n-1, mid, count = 0;

        while(st <= end){
            mid = (st + end) / 2;
            count++;

            if(key == bs[mid]){
                cout << "\nStudent found at location " << mid+1
                     << " with " << count << " Comparisons";
                break;
            }
            else if(key > bs[mid]){
                st = mid + 1;
            }
            else{
                end = mid - 1;
            }
        }

        // ✅ After exit, check not found case
        if(st > end){
            cout << "\nStudent NOT found! with " << count << " Comparisons";
        }
    }
};

int main(){
    Searching stud;
    int choice=0, key;

    while(choice != 4){
        cout << "\n****************Search Operations**************";
        cout << "\n1. Read roll numbers";
        cout << "\n2. Display Student List";
        cout << "\n3. Find Student using Binary Search";
        cout << "\n4. Exit";
        cout << "\nWhat operation you want::";
        cin >> choice;

        switch(choice){
            case 1:
                stud.readRollNos();
                break;
            case 2:
                stud.printStudentList();
                break;
            case 3:
                cout << "\nEnter number to be searched:";
                cin >> key;
                stud.bubbleSort();
                stud.binarySearch(key);
                break;
            case 4:
                cout << "\nThanks for using application!!";
                break;
            default:
                cout << "\nWrong Choice!!";
        }
    }
    return 0;
}
