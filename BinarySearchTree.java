class Node{
    int data;
    Node left,right;
    public Node(int n){
        data=n;
        left=right=null;
    }
}
class BinarySearchTree{
    Node root;
    BinarySearchTree(){
        root=null;
    }
    void insert(int x){
        root=insertNew(root,x);
    }
    Node insertNew(Node root,int x){
        if(root==null){
            root=new Node(x);
            return root;
        }
        if(x<root.data){
            root.left=insertNew(root.left,x);
        } 
        else if(x>root.data){
            root.right=insertNew(root.right,x);
        }
        return root;
    }
    void inorder() {
        inorderRec(root);
    }
    void inorderRec(Node root){
        if(root!=null){
            inorderRec(root.left);
            System.out.print(root.data+" ");
            inorderRec(root.right);
        }
    }

    Node search(Node root, int x) {
        if(root==null || root.data==x) {
            return root;
        }
        if(root.data<x){
            return search(root.right,x);
        }
        return search(root.left,x);
    }
    public static void main(String[] args){
        BinarySearchTree tree=new BinarySearchTree();
        tree.insert(50);
        tree.insert(30);
        tree.insert(20);
        tree.insert(40);
        tree.insert(70);
        tree.insert(60);
        tree.insert(80);
        tree.inorder();
    }
}
