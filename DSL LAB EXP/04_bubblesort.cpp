#include<iostream>
using namespace std;
class  Sorting{
   private:
   float s[100];
   int n;
   public:
   void readpercent(){
    cout<<"\nenter number of students:";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<"enter the percenet of "<<i+1<<":";
        cin>>s[i];
    }
   }
   void printpercent(){
    cout<<"\n percent of students is:";
    for(int i=0;i<n;i++){
       cout<<s[i]<<" ";
    }
    
   }
   void bubblesort(){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(s[j]>s[j+1]){
                float temp=s[j];
                s[j]=s[j+1];
                s[j+1]=temp;
            }
        }
    }
    cout<<"\n soretd array is :";
    for(int k=0;k<n;k++){
        cout<<s[k]<<" ";
    }

   }

   void top5score(){
    if(n==0){
        cout<<"list is empty:";
        return;
    }
    // studenst are less or equal 5
    if(n>=5){      
        for(int i=n-1;i>=n-5;i--){
            cout<<s[i]<<" ";
        }

    }
    // students less than 5
    else{
        for(int i=n-1;i>=0;i--){
            cout<<s[i]<<" ";
        }

    }


   }

};
int main(){
    Sorting obj;
    int choice=0;
    while(choice !=4){
  cout<<"\n*** sorting operations****";
  cout<<"\n1. read percent";
  cout<<"\n2. print percent";
  cout<<"\n3.bubble sort ";
  cout<<"\n4.top 5 scores";
  cout<<"\n what operation you want to perform:";
  cin>>choice;

  switch(choice){
    case 1:
    obj.readpercent();
    break;
    case 2:
    obj.printpercent();
    break;
    case 3:
    obj.bubblesort();
    break;
    case 4:
    obj.top5score();
    break;
    default:
    cout<<"\nwrong choice";
  }





    }
    return 0;
}