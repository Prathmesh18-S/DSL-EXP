#include<iostream>
#include<limits>
#include<cstring>

using namespace std;
class Stringoperations{
    private:
    char s[100];
    public:
    void readstring(){
        cout<<"\n enter the string:";
        cin.getline(s,100);
    }
    void printstring(){
        cout<<"\n  string is:";
        cout<<s;
    }
    void frquecycount(char ch){
        int i=0,freq=0;
        while(s[i]!='\0'){
            if(s[i]==ch){
                freq++;
            }
                i++;
            
        }
        cout<<"\ncharcter is"<<ch<<" with "<<freq<<"times";
    }



    
};
int main(){
 Stringoperations str;
 int choice=0;
 char ch;
 while(choice !=4){
 cout<<"\n **** string operations***";
 cout<<"\n1. readstring";
 cout<<"\n2. printstring";
 cout<<"\n3. frequoccurence";
 cout<<"\n4. exit";
 cout<<"enter the operation you want to perform:";
 cin>>choice;
 cin.ignore(numeric_limits<streamsize>::max(),'\n');
 switch(choice){
    case 1:
    str.readstring();
    break;
    case 2:
    str.printstring();
    break;
    case 3:
    cout<<"\nenter the charcter:";
    cin>>ch;    
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
    str.frquecycount(ch);
    break;
    case 4:
    cout<<"\n exit";
    break;
    default:
    cout<<"\n wrong choice:";


 }



 }


return 0;
}


