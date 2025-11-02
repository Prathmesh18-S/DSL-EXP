#include<iostream>
#include<limits>
#include<cstring>

using namespace std;

class Stringoperations{
 private:
 char s[100];
 public:
 void readstring(){
    cout<<"\nenter the string:";
    cin.getline(s,100);


 }
 void printstring(){
    cout<<"print string:";
    cout<<s;
 }

 void longestword(){
 int i=0,len=0,maxlen=0;
 while(s[i]!='\0'){
    if(s[i]!=' '){
        len++;

    }
    else{
        if(len>maxlen){
            maxlen=len;
            len=0;
        }
    }
    i++;
 }
 if(len>maxlen){
    maxlen=len;
 }
    cout<<"\nthe maximum length word is"<< maxlen;

 

 }
};
int main(){
    Stringoperations str;
    int choice=0;
    while(choice!=4){
   cout<<"\n**** string opertions ***";
   cout<<"\n1.read string:";
   cout<<"\n2.printstring:";
   cout<<"\n3.longestword:";
   cout<<"\n4.exit";
   cout<<"\nyou want perform which operation:";
   cin>>choice;
   cin.ignore(numeric_limits<streamsize>::max(),'\n');

   switch (choice){
    case 1:
     str.readstring();
     break;
     case 2:
     str.printstring();
     break;
     case 3:
     str.longestword();
     break;
     case 4:
     cout<<"\nexit";
     break;
     default:
     cout<<"\n wrong choice:";
     break;
   }
   }
     return 0;
 }



