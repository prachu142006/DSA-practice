#include <iostream>
#include <vector>
#include<string>
#include<stack>
using namespace std;

/*int partition(vector<int> &arr, int st, int end)
{
    int idx = st - 1, pivot = arr[end];
    for (int j = st; j < end; j++)
    {
        if (arr[j] <= pivot)
        {
            idx++;
            swap(arr[j], arr[idx]);
        }
    }
    idx++;
    swap(arr[end], arr[idx]);
    return idx;
}
void quicksort(vector<int> &arr, int st, int end)
{
    if (st < end)
    {
        int pividx = partition(arr, st, end);

        quicksort(arr, st, pividx - 1);
        quicksort(arr, pividx + 1, end);
    }
}
int main()
{
    vector<int> arr = {12, 31, 35, 8, 32, 17};
    quicksort(arr, 0, arr.size() - 1);
    for (int val : arr)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}*/

// class stack{
//     vector<int>v;

//     public:
//     void push(int val){
//     v.push_back(val);
//     }

//     void pop(){
//         v.pop_back();
//     }
//     int top(){
//         return v[v.size()-1];
//     }
//     bool empty(){
//         return v.size()==0;
//     }
// };
// int main(){
//     stack s;

//     s.push(10);
// s.push(20);
// s.push(30);

// while (!s.empty()){
//     cout<<s.top()<< " ";
//     s.pop();
// }
// cout<< endl;
// return 0;

// }

    // 
//     int main(){
//         int n =4;
//         int num =1;
//     //     int n =5;
//     //     for(int i=0;i<n;i++){
//     //     for(int j=1;j<=i+1;j++){
//     //         cout<<j<<"";
//     //     }
//     //     cout<<endl;
    
//     // }
//     // for(int i=0;i<n;i++){
//     //     for(int j=i+1;j>0;j--){
//     //         cout<<j<<"";
//     //     }
//     //     cout<<endl;
//     // }
//     for(int i=0;i<n;i++){
//         for(int j=i+1;j>0;j--){
//             cout<<num<<"";
//             num++;
//         }
//         cout<<endl;
//     }
//     return 0;
// }
// 
class Node{
    public:
    int data;
    Node*next;

    Node(int val){
        data=val;
        next=NULL;
    }
};
class List{
    Node*head;
    Node*tail;

    public:
    List(){
        head=NULL;
        tail=NULL;

    }
    void push_front(int val){
        Node*newnode=new Node(val);
        if(head==NULL){
            head=tail=newnode;
            return;
        }else{
            newnode->next=head;
            head=newnode;
        }
    }
    void push_back(int val){
        Node*newnode=new Node(val);
        if(head==NULL){
            head=tail=newnode;
            return;
        }else{
            tail->next=newnode;
            tail=newnode;
        }
    }
    void pop_front(){
        if(head==NULL){
            cout<<"ll is empty"<<endl;
            return;
        }else{
            Node*temp=head;
            head=head->next;
            delete temp;
        }
    }
    void pop_back(){
        if(head==NULL){
            cout<<"ll is empty"<<endl;
            return;
        }else{
            Node*temp=head;
            while(temp->next!=tail){
                temp=temp->next;
            }
            temp->next=NULL;
            delete tail;
        }
    }
    void insert(int val,int pos){
        if(pos<0){
            cout<<"Invalid position"<<endl;
            return;
        }
        if(pos==0){
            push_front(val);
            return;
        }
         Node*temp=head;
         for(int i=0;i<pos-1;i++){
            temp=temp->next;
         }
        Node*newnode=new Node(val);
        newnode->next=temp->next;
        temp->next=newnode;
       

    }
    void printlist(){
        Node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
            
        }
        cout<<"NULL"<<endl;
    }
};

int main(){
    List ll;
    ll.push_front(10);
    ll.push_front(20);
    ll.push_front(30);
    ll.push_back(5);
    ll.push_back(6);

    // ll.pop_front();
    // ll.pop_back();
    ll.insert(40,3);
   ll.printlist();




    return 0;
}