#include<iostream>
#include<ios> 
#include<limits>
#define MAX 100
using namespace  std;
typedef struct Customer{
    int OID;
    int Quantity;
} CUST;

class CQueue{
    private:
    CUST Q[MAX];
    int rear,front;
    public:
    CQueue(){
        rear=front=-1;
    }
    bool isempty(){
        if(front==-1){
            return true;
        }
        else{
            return false;
        }
    }
    bool isfull(){
        if((rear+1)%MAX==front){
            return true;

        }
        else{
            return false;
        }
    }
    void enqueue(int oid,int qnty){
        if(!isfull()){
            if(rear==-1){
                rear=front=0;
                Q[rear].OID=oid;
                Q[rear].Quantity=qnty;
            }
            else{
                rear=(rear+1)%MAX;
                Q[rear].OID=oid;
                Q[rear].Quantity=qnty;
                
            }
        }
            else{
                cout<<"queue is full";

            }
   }
    

    void dequeue(){
        if(!isempty()){
            if(rear==front){
                rear=front=-1;
            }
            else{
                front=(front+1)%MAX;
            }

        }
        else{
            cout<<"queue is empty";
        }
    }
 void printqueue(){
    int i;
    for(i=front;i!=rear;i=(i+1)%MAX){
        cout<<"["<<Q[i].OID<<"|"<<Q[i].Quantity<<"]";
    }
        cout<<"["<<Q[i].OID<<"|"<<Q[i].Quantity<<"]";
    
 }

};
class Pizzorder{
    private:
    CQueue q;
    int M;
    int tcount;
    int OIDcount;

    public:
    Pizzorder(){
         M=20;
         tcount=0;
         OIDcount=0;


    }

    void acceptorder(int qnty){
        if(tcount<M){
            if(qnty<=(M-tcount)){
                q.enqueue(++OIDcount,qnty);
                tcount=tcount+qnty;
            }
            else{
                char res;
                cout<<"\n you will get only:"<<(M-tcount)<<"pizza";
                cout<<"\n if you wnat theses no of pizza just enter(y/n)::";
                cin>>res;
                if(res=='y'||res=='Y'){
                    q.enqueue(++OIDcount,(M-tcount));
                        tcount=tcount+qnty;
                    
                }


            }
        }
        else{
            cout<<"\ntoday limit is reached";

        }



 }
 void serveorder(){
    q.dequeue();
 }
 void pizzastatus(){
    q.printqueue();
 }
 

};
int main(){
    Pizzorder p;
    int choice=0;
    int qnty;
    while(choice!=4){
     cout<<"\n***pizza order*** ";
     cout<<"\n1.take order";
     cout<<"\n2.serve order";
     cout<<"\n3.checksatus";
     cout<<"\n4.exit";
     cout<<"\nwhich operation you want::";
     cin>>choice;
     switch(choice){
        case 1:
        cout<<"\nenter the qnty you want::";
        cin>>qnty;
        p.acceptorder(qnty);
        break;
        case 2:
        p.serveorder();
        break;
        case 3:
        p.pizzastatus();
        break;
        
        case 4:
        cout<<"\nexit";
        break;
        default:
        cout<<"\n wrong chocice";
        break;
     }



    }
    return 0;
}