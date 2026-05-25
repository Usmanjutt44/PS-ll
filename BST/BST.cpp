#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
	Node(int value){
		data=value;
		left=NULL;
		right=NULL;
	}
};
class BST{
	Node* root;
	public:
	BST(){
		root=NULL;
	}
	void addNode(int value){
		Node* newNode=new Node(value);
		if (root==NULL){
			root=newNode;
			return;
		}
		Node* temp = root;
        Node* parent = NULL;

        while (temp != NULL) {
            parent = temp;

            if (temp->data == value) {
                cout << "Same Value is not allowed.\n";
                return;
            }
            else if (value < temp->data) {
                temp = temp->left;
            }
            else {
                temp = temp->right;
            }
        }

        if (value < parent->data)
            parent->left = newNode;
        else
            parent->right = newNode;
    }
   void InOrder(Node* node){
   	if(node==NULL){
   		return;
	   }
	  InOrder(node->left) ;
	  cout<<node->data<<" ";
	  InOrder(node->right) ;
   }
   Node* getRoot(){
   	return root;
   }
    void search(int key) {
        Node* temp = root;

        while (temp != NULL) {
            if (temp->data == key){
            	cout<<"Value is found"<<endl;
            return;
			}
            else if (key < temp->data)
                temp = temp->left;
            else
                temp = temp->right;
        }
       cout<<"Value is not found"<<endl;
    }

   	
   
};
   int main(){
   	BST obj;
   	 
   	int array[]={45,30,60,20,40,50,70,65};
   	for(int i=0;i<8;i++){
   		obj.addNode(array[i]);
	   }
	    Node* root=obj.getRoot();
	    cout<<"Inorder traversal"<<endl;
	    obj.InOrder(root);
	    cout<<endl;
	    
	    
        obj.search(30);

	    
   	return 0;
   }
   
   
        