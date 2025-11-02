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

 void findOccuranceOfWord(char word[]){
    int i,j,count=0;
    i=0;
    j=0;
    count=0;
    bool flag=false;

    while(s[i] != '\0'){

        while(word[j] != '\0'){
            if(word[j] != s[i]){
                j=0;
                flag=false;
                break;
            }
            else{
                flag=true;
                i++;
                j++;
            }
        }
       // words is found in the string from spaces and null character count++
        if(flag && (s[i] == ' ' || s[i] == '\0'))
            count++;
    // for next word in string
        flag=false;
        j=0;
        i++;
    }

    if(count != 0)
        cout<<"\nWord '"<<word<<"' found "<<count<<" times";
    else
        cout<<"\nWord not found";
 }
};

int main(){
    Stringoperations str;
    int choice = 0;

    while(choice != 4){
        cout<<"\n**** STRING OPERATIONS ****";
        cout<<"\n1. Read String";
        cout<<"\n2. Print String";
        cout<<"\n3. Count Occurrence of Word";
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

            case 3: {
                char word[50];
                cout<<"\nEnter word to search: ";
                cin.getline(word,50);
                str.findOccuranceOfWord(word);
                break;
            }

            case 4:
                cout<<"\nExiting...";
                break;

            default:
                cout<<"\nInvalid Choice!";
                break;
        }
    }
    return 0;
}
