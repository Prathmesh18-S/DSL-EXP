// take input from the user numbers until users choice is 'Y' 
//and print the sum of all numbers entered.
#include <iostream>
using namespace std;

class SUMNUMBERS{
  private:
  int num;
  int sum=0;
  char choice='Y';

  public:

  void sumnum(){
   while(choice=='Y'){
    cout<<"enter the number:";
    cin>>num;
    sum+=num;
    cout<<"enter the choice";
    cin>>choice;
   }
   cout<<"sum:"<<sum<<endl;


  }


};

int main(){
  SUMNUMBERS s;
  s.sumnum();

    return 0;
}