/*
AIM: Write a C++ program to store roll numbers of students in an array
and search whether a particular student attended the training program
using Linear Search.

INPUT: Read Roll numbers of students
OUTPUT:
a) find student using Linear Search
Author: Sunil Rathod (Modified)
*/

#include<iostream>
using namespace std;

class Searching{
private:
    int s[100]; // array to store roll numbers
    int n;      // number of students
    
public:
    void readRollNos(){
        cout<<"\nEnter the number of students::";
        cin>>n;
        for(int i=0;i<n;i++){
            cout<<"Enter "<<i+1<<"th number:";
            cin>>s[i];
        }
    }

    void printStudentList(){
        cout<<"\nThe student list is::";
        for(int i=0;i<n;i++)
            cout<<s[i]<<"  ";
    }

    void linearSearch(int key){
        int i;
        for(i=0;i<n;i++){
            if(key == s[i]){
                cout<<"\nStudent found at location "<<i+1<<" with "<<i+1<<" Comparisions";
                break;
            }
        }
        if(i==n)
            cout<<"\nStudent NOT found!"<<" with "<<i+1<<" Comparisions";
    }
};

int main(){
    Searching stud;
    int choice=0,key;

    while(choice != 4){
        cout<<"\n****************Search Operations**************";
        cout<<"\n1. Read roll numbers";
        cout<<"\n2. Display Student List";
        cout<<"\n3. Find Student using Linear Search";
        cout<<"\n4. Exit";
        cout<<"\nWhat operation you want::";
        cin>>choice;

        switch(choice){
            case 1:
                stud.readRollNos();
                break;
            case 2:
                stud.printStudentList();
                break;
            case 3:
                cout<<"\nEnter number to be searched:";
                cin>>key;
                stud.linearSearch(key);
                break;
            case 4:
                cout<<"\nThanks for using application!!";
                break;
            default:
                cout<<"\nWrong Choice!!";
        }
    }
    return 0;
}

