class MyLinkedList {
 struct Node {
        int val;
        Node* next;

        Node(int x) {
            val = x;
            next = NULL;
        }
    };

    Node* head;

public:
    MyLinkedList() {
        head = NULL;
    }
    
    int get(int index) {
        if(head==NULL || index<0){
            return -1;
        }
        Node*curr=head;
        while(index--){
            curr=curr->next;
        }
        if(curr!=NULL){
        return curr->val;
        }
        return -1;
        
    }
    
    void addAtHead(int val) {
        if(head==NULL){
            head=new Node(val);
            return;
        }
        Node*temp=new Node(val);
        temp->next=head;
        head=temp;
        
    }
    
    void addAtTail(int val) {
        if(head==NULL){
            head=new Node(val);
            return;
        }
        Node*temp=new Node(val);
        Node*curr=head;
        while(curr->next!=NULL){
            curr=curr->next;
        }
        curr->next=temp;

        
    }
    
    void addAtIndex(int index, int val) {
        if(index==0){
            Node*temp=new Node(val);
            temp->next=head;
            head=temp;
            return;
        }
        Node*curr=head;
        Node*temp=new Node(val);
        while(--index){
            curr=curr->next;
        }
          if(curr==NULL){
            return;
        }
        temp->next=curr->next;
        curr->next=temp;
        
    }
    
    void deleteAtIndex(int index) {
        if(index==0){
            Node*temp=head;
            head=head->next;
            delete temp;
            return;
        }
        Node*prev=NULL;
        Node*curr=head;
        while(index--){
            prev=curr;
            curr=curr->next;
        }
        if(curr==NULL){
            return;
        }
        prev->next=curr->next;
        delete curr;
        
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */