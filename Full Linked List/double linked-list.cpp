#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* adrsN;   
    Node* adrsP;   

    Node(int x){
        data = x;
        adrsN = NULL;
        adrsP = NULL;
    }
};

class linkedList{
    Node* head;

public:
    linkedList(){
        head = NULL;
    }

    void instertNode(int value){
        Node* newNode = new Node(value);
        if(head == NULL){
            head = newNode;
            return;
        }

        Node* temp = head;
        while(temp->adrsN != NULL){
            temp = temp->adrsN;
        }
        temp->adrsN = newNode;
        newNode->adrsP = temp;
    }

    void addNode_start(int value){
        Node* newNode = new Node(value);
        if(head == NULL){
            head = newNode;
            return;
        }
        newNode->adrsN = head;
        head->adrsP = newNode;
        head = newNode;
    }

    void at_position(int value, int pos){
        if(pos <= 0){
            cout<<"Invalid position\n";
            return;
        }

        if(pos == 1){
            addNode_start(value);
            return;
        }

        Node* newNode = new Node(value);
        Node* temp = head;
        int count = 1;

        while(count < pos-1 && temp != NULL){
            temp = temp->adrsN;
            count++;
        }

        if(temp == NULL){
            cout<<"Position out of range\n";
            return;
        }

        newNode->adrsN = temp->adrsN;
        newNode->adrsP = temp;

        if(temp->adrsN != NULL)
            temp->adrsN->adrsP = newNode;

        temp->adrsN = newNode;
    }

    void search(int srch){
        if(head == NULL){
            cout<<"List is empty.\n";
            return;
        }

        Node* temp = head;
        while(temp != NULL){
            if(temp->data == srch){
                cout<<"Value found: "<<temp->data<<endl;
                return;
            }
            temp = temp->adrsN;
        }
        cout<<"Value not found.\n";
    }

    void pop_first(){
        if(head == NULL) return;

        Node* temp = head;
        head = head->adrsN;

        
            head->adrsP = NULL;

        delete temp;
    }

    void pop_last(){
        if(head == NULL) return;

        Node* temp = head;

        if(temp->adrsN == NULL){
            delete temp;
            head = NULL;
            return;
        }

        while(temp->adrsN != NULL){
            temp = temp->adrsN;
        }

        temp->adrsP->adrsN = NULL;
        delete temp;
    }

    void delete_at_position(int pos){
        if(head == NULL){
            cout<<"List is empty\n";
            return;
        }

        if(pos <= 0){
            cout<<"Invalid position\n";
            return;
        }

        if(pos == 1){
            pop_first();
            return;
        }

        Node* temp = head;
        int count = 1;

        while(count < pos && temp != NULL){
            temp = temp->adrsN;
            count++;
        }

        if(temp == NULL){
            cout<<"Position out of range\n";
            return;
        }

        if(temp->adrsN != NULL)
            temp->adrsN->adrsP = temp->adrsP;

        temp->adrsP->adrsN = temp->adrsN;

        delete temp;
    }

    void listShow(){
        if(head == NULL){
            cout<<"List is Empty\n";
            return;
        }

        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<"   ";
            temp = temp->adrsN;
        }
        cout<<"\n";
    }

    void listShowBack(){
        if(head == NULL){
            cout<<"List is Empty\n";
            return;
        }

        Node* temp = head;
        while(temp->adrsN != NULL){
            temp = temp->adrsN;
        }

        while(temp!=NULL){
            cout<<temp->data<<"   ";
            temp = temp->adrsP;
        }
        cout<<"\n";
    }
    
    void ascending(){
    if(head == NULL) return;

    Node* i;
    Node* j;
    int temp;

    for(i = head; i != NULL; i = i->adrsN){
        for(j = i->adrsN; j != NULL; j = j->adrsN){
            if(i->data > j->data){
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

};

int main(){
    linkedList obj;

    obj.instertNode(64);
    obj.instertNode(54);
    obj.instertNode(74);

    obj.ascending();
    obj.listShow();
/*
    cout<<"Original List:\n";
    obj.listShow();

    obj.at_position(55,1);
    cout<<"After inserting 55 at position 1:\n";
    obj.listShow();

    obj.at_position(99,3);
    cout<<"After inserting 99 at position 3:\n";
    obj.listShow();

    obj.delete_at_position(3);
    cout<<"After deleting node at position 3:\n";
    obj.listShow();

    cout<<"Reverse traversal:\n";
    obj.listShowBack();
*/
    return 0;
}
