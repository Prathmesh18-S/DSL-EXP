#include<iostream>
#include<limits>
#include<cstring>
using namespace std;

class Stringoperations{
    private:
    char s[100];

    public:
    void readstring(){
        cout<<"\nEnter the string: ";
        cin.getline(s,100);
    }

    void printstring(){
        cout<<"\nString is: " << s;
    }

   int  length(){
    int i=0;
    while(s[i]!='\0'){
        i++;
    }
    return i;

   }

   void palindrome(){
    int i=0;
    int j=length()-1;
    bool flagvalid=true;
    while(i<=j){
        if(s[i]!=s[j]){
            flagvalid=false;
            break;
        }
        i++;
        j--;
    }
    if(flagvalid){
        cout<<"\nThe string is a Palindrome!";
    }
    else{
        cout<<"\nThe string is NOT a Palindrome!";
    }
        }
    
   
};

int main(){
    Stringoperations str;
    int choice = 0;

    while(choice != 4){
        cout<<"\n**** STRING OPERATIONS ****";
        cout<<"\n1. Read String";
        cout<<"\n2. Print String";
        cout<<"\n3. Check Palindrome";
        cout<<"\n4. Exit";
        cout<<"\nEnter your choice: ";
        cin>>choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch(choice){
            case 1:
                str.readstring();
                break;
            case 2:
                str.printstring();
                break;
            case 3:
                str.palindrome();
                break;
            case 4:
                cout<<"\nExit...";
                break;
            default:
                cout<<"\nInvalid Choice!";
        }
    }
    return 0;
}
