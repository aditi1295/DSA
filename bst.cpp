#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int value){
        data=value;
        left=NULL;
        right=NULL;
    }
};
Node* insert(Node* root, int value){

    if(root==NULL){
        root=new Node(value);
        return root;
    }
    if(value<root->data){
        insert(root->left,value);
    }
   else if(value>root->data){
        insert(root->right, value);
    }
    return root;

}
Node* buildBST(int arr[], int n){
    Node* root=NULL;
    for(int i=0;i<n;i++){
       root = insert(root,arr[i]);
    }
    return root;
}
int main(){
    int arr[6]={5,1,3,4,2,7};
    Node* root= buildBST(arr,6);
}