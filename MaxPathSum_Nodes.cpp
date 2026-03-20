#include<iostream>
using namespace std;

struct Node{
	int data;
	Node*right;
	Node* left;
	Node(int val){
		data=val;
		left=NULL;
		right=NULL;
	}
};

int maxPathUtil(Node* root,int & ans){
	if(root==NULL){
		return 0;
	}
	int left=maxPathUtil(root->left,ans);
	int right=maxPathUtil(root->right,ans);
	
	int Nodemax=max(max(root->data,root->data+left+right),max(root->data+left,root->data+right));
	ans=max(ans,Nodemax);
	
	int SinglepathSum=max(root->data,max(root->data+left,root->data+right));
	return SinglepathSum;
}

int Maxpathsum(Node* root){
	int ans=INT_MIN;
	maxPathUtil(root,ans);
	return ans;
}

int main(){
	Node* root=new Node(1);
	root->left=new Node(2);
	root->right=new Node(3);
	root->left->left=new Node(4);
	root->right->right=new Node(5);
	int ans=0;
	cout<<maxPathUtil(root,ans);
	return 0;
}
