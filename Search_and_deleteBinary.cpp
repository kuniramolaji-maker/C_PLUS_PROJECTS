//Run code perfactly;;;

#include<iostream>
using namespace std;

struct Node{
	int data;
	Node* left;
	Node* right;
	Node(int val){
		data=val;
		left=NULL;
		right=NULL;
	}
};

Node *SearchInBst(Node* root,int key){
	if(root==NULL){
		return NULL;
	}
	if(root->data==key){
		return root;
	}
	if(root->data > key){
		return SearchInBst(root->left,key);
	}
	return SearchInBst(root->right,key);
}

int main(){
	Node *root=new Node(4);
	root->left=new Node(2);
	root->right=new Node(5);
	root->left->left=new Node(1);
	root->left->right=new Node(3);
	root->right->left=new Node(6);
	
	if(SearchInBst(root,5)==NULL){
		cout<<"key dosn't exit"<<endl;
	}
	else{
		cout<<"Key exist"<<endl;
	}
}
