// Queue Implementation

#include<iostream>
using namespace std;

const int capacity = 100;

struct Queue {
    int arr[capacity];
    int front = -1 ;
    int rear = -1;

    bool isEmpty(){
        if(front == -1 && rear == -1) return true;
        else return false;
    }

    bool isFull(){
        if((rear + 1) % capacity == front ) return true; // تعديل
        else return false;
    }

    void enqueue(int val){
        if(isFull()) return;
        else if(isEmpty()){
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % capacity ; // تعديل
        }

        arr[rear] = val;
    } 

    void dequeue(){
         if(isEmpty()) return;

         else if(front == rear) {
            front = rear = -1;
         }

         else front = (front + 1) % capacity; //تعديل 
    }

    int Front(){
        if(isEmpty()) return -1;
        else return arr[front];
    }

};



int main(){

    Queue q;
    q.enqueue(7); 
    q.enqueue(9); 
    q.enqueue(5);

    while (!q.isEmpty())
    {
        cout<<q.Front()<<endl;
        q.dequeue();
        
    }
    
    return 0 ;
}    