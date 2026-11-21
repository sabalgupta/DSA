// Linked Lists is the collection of nodes scattered across different memory location unlike arrays and vectors where datas are stored in contiguous memory location.
// Each node consist of two attributes: data and address of next node.
// Head node pointer points to first node.
// Tail node pointer points to last node.

#include <iostream>
using namespace std;

class Node{
    public:
        int data; // The actual element or data of the node, Corresponds to element in a array or vector.
        Node *next; // Pointer to next node in the Linked List.

        Node(int data){
            this->data = data;
            next = NULL;
        }
};

class List{
    Node *head;
    Node *tail;

    public:
        List(){
            head = NULL; // When a new LL is created, it is empty hence both points to NULL.
            tail = NULL;
        }

        void push_front(int data){
            Node *newNode = new Node(data);
            if(head==NULL){
                head=tail=newNode;
            }
            else{
                newNode->next = head;
                head=newNode;
            }
        }

        void push_back(int data){
            Node *newNode = new Node(data);

            if(head==NULL){
                head=tail=newNode;
            }
            else{
                tail->next=newNode;
                tail=newNode;
            }
        }

        void printList(){
            Node *temp=head;
            while(temp!=NULL){
                cout << temp->data << endl;
                temp = temp->next;
            }
        }
};

int main(){
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(4);
    ll.printList();
    return 0;
}