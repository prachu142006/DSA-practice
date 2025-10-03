#include<iostream>
#include<vector>
using namespace std;

// class Node{
//     public:
//     int data;
//     Node*next;

//     Node(int val){
//         data=val;
//         next=NULL;
//     }
// };

// class queue{
// Node*head;
// Node*tail;

// public:
// queue(){
//     head=tail=NULL;
// }
// void push(int data){
//     Node*newNode=new Node(data);
//     if(empty()){
//         head=tail=newNode;

//     }else{
//         tail->next=newNode;
//         tail=newNode;

//     }
// }
// void pop(){
//     if(empty()){
//         cout<<"LL is empty\n";
//         return;
//     }
//     Node*temp=head;
//     head=head->next;
//     delete temp;


// }
// int front(){
// if(empty()){
//     cout<<"ll is empty\n";
//     return -1;

// }
// return head->data;
// }
// bool empty(){
//     return head==NULL;
// }
// };
// int main(){
//     deque<int>dq;
//     dq.push_back(1);
//     dq.push_back(2);
//     dq.push_front(4);
//     dq.push_back(20);
//     dq.push_front(40);
//     dq.pop_back();
//     dq.pop_front();
//     cout<<dq.front()<<" "<<dq.back()<<endl;
// return 0;
// }



// int main(){
//     queue<int>q;

//     q.push(1);
//     q.push(2);
//     q.push(3);

//     while(!q.empty()){
//         cout<<q.front()<<" ";
//         q.pop();

//     }
//     cout<<endl;
//     return 0;
// }
class Node{
    public:
    int data;
    Node*next;
    Node*prev;

    Node(int val){
        data=val;
        next=prev=NULL;
    }

};

class doublylist{
    Node*head;
    Node*tail;


    public:
    doublylist(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node*newNode=new Node(val);
       if(head==NULL){
        head=tail=newNode;

       } else{
        newNode->next=head;
        head->prev=newNode;
        head=newNode;
       }
    }
    void push_back(int val){
        Node*newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }else{
            newNode->prev= tail;
            tail->next=newNode;
            tail=newNode;
        }
    }
    void pop_front(){
        if(head==NULL){
            cout<<"dll is empty\n";
            return;
        }
        Node*temp=head;
        head=head->next;
        if(head!=NULL){
            head->prev=NULL;
        }
        temp->next=NULL;
        delete temp;
    }
    void pop_back(){
        if(head==NULL){
            cout<<"dll is empty\n";
            return;
        }
        Node*temp=tail;
        tail=tail->prev;
        if(tail!=NULL){
            tail->next=NULL;
        }
        temp->prev=NULL;
        delete temp;
    }

    void print(){
        Node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"<=>";
            temp=temp->next;
        }
        cout<<"NULL\n";
    }
};
int main(){
    doublylist dll;
dll.push_front(20);
dll.push_front(30);
dll.push_front(40);
dll.push_front(50);
dll.push_front(60);
dll.push_back(35);
dll.pop_front();
dll.pop_back();
dll.print();



    return 0;
}