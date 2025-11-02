/*
AIM:
Write a C++ program to display index of first appearance of the substring

INPUT: Any string
OUTPUT:
Display first index of substring in main string

Author: Sunil Rathod
Date: 11.07.2025
*/

#include<iostream>
#include<ios>
#include<limits>
using namespace std;

class Stringoperations {
private:
    char s[100];

public:
    // Read string from user
    void readstring() {
        cout << "\nEnter the string: ";
        cin.getline(s, 100);
    }

    // Print string
    void printstring() {
        cout << "\nThe string is: " << s;
    }

    // Find first index of substring
   void firstindex(char sub[]){
    int i=0,j=0,stringi=-1;
    while(s[i]!='\0'){
        while(sub[j]!=0){
            if(sub[j]!=s[i]){
                stringi=-1;
                break;
            }
            else{
                if(stringi==-1){
                    stringi=i;
                }
                i++;
                j++;
            }
        }
        i++;
    }
    if(stringi!=0){
        cout<<"\nwords ocurred at"<<stringi;
    }else{
        cout<<"\n word not found";
    }
   }
};

int main() {
    Stringoperations str;
    char sub[100];
    int choice = 0;

    while (choice != 4) {
        cout << "\n*************** String Operations ***************";
        cout << "\n1. Read String";
        cout << "\n2. Print String";
        cout << "\n3. Find first index of substring";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear buffer

        switch (choice) {
        case 1:
            str.readstring();
            break;

        case 2:
            str.printstring();
            break;

        case 3:
            cout << "\nEnter substring to search: ";
            cin.getline(sub, 100);
            str.firstindex(sub);
            break;

        case 4:
            cout << "\nExiting... Thank you!";
            break;

        default:
            cout << "\nInvalid choice!";
        }
    }
    return 0;
}
