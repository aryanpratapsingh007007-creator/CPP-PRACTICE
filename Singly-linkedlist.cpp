 #include<iostream>
 using namespace std;

 struct node{
    int data;
    struct node *next;
 };

 node* create_list(node *head){
    node *temp,*q;
    char ch='y';
    
    while(ch=='y'){
        temp=new node;
        temp->next=NULL;

        cout<<"Enter any number";
        cin>>temp->data;
        
        if(head==NULL){
            q=head=temp;
        }
        else{
            q->next=temp;
            q=q->next;
        }
        cout<<"Press y to continue"<<endl;
       // fflush(stdin);
        cin>>ch;
    }
    return head;
 }
 void display_list(node *head){
       node *q=head;

       while(q!=NULL){
        cout<<q->data<<" ";
        q=q->next;
       }
 }

 int  main(){
    node *head=NULL;
    head =create_list(head);
    display_list(head);
    return 0;
 }