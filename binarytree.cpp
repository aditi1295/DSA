#include<iostream>
#include<vector>
#include<queue>
#include<map>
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
static int idx=-1;
Node* binarytree(vector<int>nodes){
    idx++;
    if(nodes[idx]==-1){
        return NULL;}
        Node* currnode= new Node(nodes[idx]);
        currnode->left=binarytree(nodes);
         currnode->right=binarytree(nodes);
    
    return currnode;

}
void preorder(Node* root){
    if(root==NULL){
        return;
    }
    cout<< root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(Node* root){
    if(root==NULL){
        return;
    }
    
    inorder(root->left);
    cout<< root->data<<" ";
    inorder(root->right);
}
void postorder(Node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
     cout<< root->data<<" ";
}
void levelorder(Node* root){
    if(root==NULL){
        return;
    }
    queue<Node*>Q;
    Q.push(root);
    Q.push(NULL);
    while(!Q.empty()){
        Node* curr=Q.front();
        Q.pop();
        
        if(curr==NULL){
            cout<< endl;
            if(Q.empty()){
                break;
            }
            Q.push(NULL);
        }
        else{
        cout<< curr->data<<" ";
        if(curr->left!=NULL){
            Q.push(curr->left);
        }
        if(curr->right!=NULL){
            Q.push(curr->right);
        }
    }
    }
}
int height(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftHT=height(root->left);
    int rightHT=height(root->right);

    int height=max(leftHT,rightHT)+1;
    return height;
}
int count(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftct=count(root->left);
    int rightct=count(root->right);

    int count=leftct+rightct+1;
    return count;
}
int sum(Node* root){
    if(root==NULL){
        return 0 ;
    }
    int leftsum=sum(root->left);
    int rightsum=sum(root->right);

    int totalsum=leftsum+rightsum+root->data;
    return totalsum;
}
int diameter(Node* root){
     if(root==NULL){
        return  0;
    }
    int curr=height(root->left)+height(root->right)+1;
    int left=diameter(root->left);
    int right=diameter(root->right);

    int diam= max(curr,max(left,right));

}
 bool isidentical(Node* root1, Node* root2){
     if(root1==NULL && root2==NULL){
        return true;
    }
   else if(root1==NULL || root2==NULL){
        return false;
   }
if(root1->data!=root2->data){
    return false;
}
return isidentical(root1->left, root2->left)&&
 isidentical(root1->right, root2->right);
 }
bool subtree(Node* root, Node* subroot){
    if(root==NULL && subroot==NULL){
        return true;
    }
   else if(root==NULL || subroot==NULL){
        return false;
    }
    if(root->data=subroot->data){
if(isidentical(root,subroot)){
    return true;
}

    }
int isleftsubtree=subtree(root->left,subroot);
if(!isleftsubtree){
 return subtree(root->right,subroot);
}
 return true;
}
void topview(Node* root){
                queue<pair<Node*,int>>Q;
                map<int,int>m;

                Q.push(make_pair(root,0));
                while(!Q.empty()){
                    pair<Node*,int>curr=Q.front();
                    Q.pop();
                    Node* currnode=curr.first;
                    int currHD=curr.second;

                    if(m.count(currHD)==0){
                        m[currHD]=currnode->data;
                    }

                    if(currnode->left!=NULL){
                        pair<Node*,int>left=make_pair(currnode->left,currHD-1);
                        Q.push(left);
                    }
                     if(currnode->right!=NULL){
                        pair<Node*,int>right=make_pair(currnode->right,currHD+1);
                        Q.push(right);
                    }
                }
                for(auto it:m){
                    cout<< it.second<<" ";
                }
cout<< endl;                 

            }
            bool findpath(Node* root, int n, vector<int>&path){
                if(root==NULL){
                    return false;
                }
                path.push_back(root->data);
                if(root->data==n){
                    return true;
                }
                int isleft= findpath(root->left,n,path);
                int isright=findpath(root->right,n,path);

                if(isleft|| isright){
                    return true;
                }
                path.pop_back();
                return false;
            }
            int LCA(Node* root, int n1, int n2){
                vector<int>path1;
                vector<int>path2;

                findpath(root,n1,path1);
                findpath(root,n2,path2);
                int  lca=-1;
                for(int i=0,j=0; i<=path1.size()&& j<=path2.size();i++,j++){
                    if(path1[i]!=path2[j]){
                        return lca;
                    }
                    lca= path1[i];
                }
                return lca;
            }
            Node* LCA2(Node*root, int n1, int n2){
                if(root==NULL){
                    return NULL;
                }
                if(root->data==n1 || root->data==n2){
                    return root;
                }
                Node* leftv=LCA2(root->left,n1,n2);
                Node* rightv=LCA2(root->right,n1,n2);

                
                 if(leftv!=NULL|| rightv!=NULL){
                    return root;
                }
                return leftv==NULL?rightv:leftv;
                
            }
            int dis(Node* root, int n){
                if(root==NULL){
                    return -1;
                }
                if(root->data==n){
                    return 0;
                }
                int leftdis=dis(root->left,n);
                if(leftdis!=-1){
                    return leftdis+1;
                }
                int rightdis=dis(root->right,n);
                    if(rightdis!=-1){
                    return rightdis+1;
                }
                return -1;
            }
            int minDis(Node*root, int n1, int n2){
             Node*   LCA= LCA2( root,n1,n2);
             int dis1= dis(root,n1);
             int dis2=dis(root,n2);
             return dis1+dis2;

            }
            int kTHanc(Node*root, int n,int k){
                if(root==NULL){
                    return -1;
                }
                if(root->data==n){
                    return 0;
                }
                int leftdis= kTHanc(root->left, n, k);
                 int rightdis= kTHanc(root->right, n, k);

                 if(leftdis==-1 && rightdis==-1){
                    return -1;
                 }
                int validVal= leftdis=-1 ? rightdis : leftdis;
                if(validVal+1==k){
                    cout<< "kth ancestor="<< root->data;
                }
                return validVal+1;
            }
            int transform(Node* root){
                if(root==NULL){
                    return 0;
                }
                int leftold=transform(root->left);
                int rightold=transform(root->right);
                int currold= root->data;

                root->data=leftold+rightold;

                if(root->left!=NULL){
                root->data+=root->left->data;
                }
                if(root->right!=NULL){
               root->data+= root->right->data;
                }
                return currold;
            }
int main(){
    vector<int>nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
  Node* root= binarytree(nodes);
 Node* subroot= new Node(2);
  subroot->left= new Node(4);
  subroot->right= new Node(5);
  cout<< "root ="<< root->data;
  cout<< endl;
  preorder(root);
  cout<< endl;
  inorder(root);
  cout<< endl;
  postorder(root);
    cout<< endl;
 levelorder(root);
 cout<< height(root)<< endl;
 cout<< count(root)<< endl;
 cout<< sum(root)<< endl;
cout<< diameter(root)<< endl;
  cout<< subtree(root,subroot);cout<< endl;
  topview(root);
 int n1=4, n2=6;
 cout<< LCA(root,n1,n2);
 cout<< endl;
 cout<< minDis(root,n1,n2);
 int n=5,k=2;
 cout<< kTHanc(root,n,k);
 cout<< endl;
transform(root);
cout<< endl;
levelorder(root);

}
