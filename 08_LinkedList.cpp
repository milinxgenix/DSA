                                // BASIC OPERATIONS

                        // Traverse LinkedList & Length of LL
/*
#include <vector>
#include<iostream>
using namespace std;
class Node{

    public:
    int data;
    Node* next;

    public:
    Node(int data, Node* next){
        this->data = data;
        this->next = next;
    }

    public:
    Node(int data){
        this->data = data;
        this->next = nullptr;
    }


    public:
    static Node* getHead(vector<int> &arr){     // This function will create links between elements of vector & return HEAD of LL      
        Node* head = new Node(arr[0]);          // HEAD node will point 1st element
        Node* iterator = head;                  // iterator (initially at HEAD)

        for(int i=1; i<arr.size(); i++){        // start from 1st element as 0th already stored in head
            Node* temp = new Node(arr[i]);
            iterator->next = temp;              // store address of 1st element in iterator(0th element)
            iterator = temp;                    // iterate to next element 
        
            // iterator = iterator->next            // merged above 2 lines into single
        }

        return head;
    }

    // Function to print whole LL (Traversal) & (Length)
    public:
    static void traverse(Node* head){
        Node* temp = head;                      // never tamper head so store it in Temp  
        int cnt = 0;                    
        while(temp){                            // until temp != null
            cnt++;
            cout<<temp->data<<" ";              // print data of temp node (element data)
            temp = temp->next;                  // move temp to next node (every next node address is stored in "next" of temp)
        }
        cout<<"\n"<<cnt;
    }
};

int main(){
    vector<int> arr = {12,5,8,0};
    Node* head = Node :: getHead(arr);
    Node :: traverse(head);

}
*/

// Here we didn't create any object of Node class in main function,
// So Need to add static key word & use scope resolution operator "::" to call methods like getHead & traverse
// :: means "call getHead function from the Node class", and we have to mention getHead function as static then only we can call it without creating object of Node class



                                    // SEARCH ELEMENT
/*                                    
#include<vector>
#include<iostream>
using namespace std;

class Node{

    public:
    int data;
    Node* next;

    Node(int data, Node* next){
        this->data = data;
        this->next = next;
    }

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }


    static Node* getHead(vector<int> &arr){
        Node* head = new Node(arr[0]);

        Node* iterator = head;

        for(int i=1; i<arr.size(); i++){
            Node* temp = new Node(arr[i]);
            iterator->next = temp;
            iterator = temp;
        }
        return head;
    }


    static bool searchEle(Node* head, int ele){
        Node* temp = head;
        while(temp){
            if(temp->data == ele){
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
};

int main(){
    vector<int> arr = {12,5,0,9};
    int ele;
    cin>>ele;

    Node* head = Node::getHead(arr);
    cout << Node::searchEle(head, ele);         // True - 1         False - 0
}
*/


                                // DELETION : HEAD
/*
#include<vector>
#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data, Node* next){
        this->data = data;
        this->next = next;
    }

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }

    static Node* getHead(vector<int> &arr){
        Node* head = new Node(arr[0]);
        Node* iter = head;

        for(int i=1; i<arr.size(); i++){
            Node* temp = new Node(arr[i]);
            iter->next = temp;
            iter = temp;
        }
        return head;
    }

    static Node* removeHead(Node* head){            // Return new head after deleting old one
                                
        if(head == NULL) return head;               // 0 element in linked list
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
                                                    // code aligning below this column are just for showcase (to make output look clean & clear)
    static void traverse(Node* head){
        Node* temp = head;
        int cnt = 0;
                                                    cout<<"      LL : ";
        while(temp){
            cnt++;
            cout << temp->data <<" ";
            temp = temp->next;
        }
                                                    cout<<"      Length = "<<cnt<<"\n\n\n";
    }
};

int main(){
    vector<int> arr = {12,3,4,7,9,0,1};
    Node* head = Node::getHead(arr);

                                                    cout<<"\nBefore deletion: \n";
                                                    cout<<"HEAD = ";
    cout<<head->data;
    Node::traverse(head);

    head = Node::removeHead(head);
                                                    cout<<"After deletion: \n";
                                                    cout<<"NEW HEAD = ";
    cout<<head->data;
    Node::traverse(head);
}
*/


// Function : 
    /* static Node* removeHead(Node* head){         // Return new head after deleting old one

        if(head == NULL) return head;               // 0 element in linked list
        Node* temp = head;
        head = head->next;
        delete temp;                                // in C++, we need to free-up the space manually but in JAVA there's a garbage collector so no need of this line in JAVA
        return head;

    } */

// Call : 
    /* int main(){
        vector<int> arr = {12,3,4,7,9,0,1};
        Node* head = Node::getHead(arr);
        head = Node::removeHead(head);
    } */

//  IMP :  getHead Fn will be written in all codes & will be called first then head obtained from that Fn will be passed to any other Fn (removeHead in this case)
//  IMP : getHead will create link between element (convert array into LL) & return a Head so this function will be called first then only will do rest any operations





                                // DELETION : TAIL
// Function : 

    /*  static Node* removeTail(Node* head){                // Head will be passsed into every function

        if(head == NULL || head->next == NULL){             // if LL have 0 or just 1 element,  if just 1 element is there Tail = Head so deleting tail means 0 element so return null
            return NULL;
        }

        Node* temp = head;                                  // At 1st iter:   temp = 12, temp->next = 3  & temp->next->next = 4

        while(temp->next->next != nullptr){                 // 12 -> 3 -> 4 -> 0 -> 1  : while loop will run upto temp = 4 so after final iter   temp = 4,  temp->next = 0   &   temp->next->next = 1
            temp = temp->next;                              // temp = temp->next       : so upgrade temp from 4 to 0
        }

        delete temp->next;                                  // temp = 0  temp->next = 1,   1(Tail) will get deleted
        temp->next = nullptr;                               // temp->next will now point to null, initially it was pointing to 1 (tail)

        return head;                                        // finally head = 12   temp = 0    temp->next = null   TAIL upgraded from 1 to 0
    } */


// Call : 

    /* int main(){

        vector<int> arr = {12,3,4,7,9,0,1};
        Node* head = Node::getHead(arr);
        head = Node::removeTail(head);

    } */

//  IMP : getHead Fn will be written in all codes & will be called first then head obtained from that Fn will be passed to any other Fn (removeTail in this case)
//  IMP : getHead will create link between element (convert array into LL) & return a Head so this function will be called first then only will do rest any operations




                                // DELETION : Kth Element
/*                                
#include<vector>                                
#include<iostream>
using namespace std;
class Node{

    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = nullptr;
    }

    static Node* getHead(vector<int> arr){
        Node* head = new Node(arr[0]);
        Node* iter = head;

        for(int i=1; i<arr.size(); i++){
            Node* temp = new Node(arr[i]);
            iter->next = temp;
            iter = temp;
        }
        return head;
    }

    static void traverse(Node* head){
        Node* temp = head;
        while(temp){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }

// Main Deletion Function : 
    static Node* del(Node* head, int k){

        if(head == NULL) return head;

        if(k==1){                                   // this will also handle if there's just 1 element in LL
            Node* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        Node* temp = head;
        Node* prev = NULL;
        int cnt = 0;

        while(temp){
            cnt++;
            if(cnt == k){
                prev->next = prev->next->next;
                delete temp;
                break;
                //return head;
            }
            prev = temp;
            temp = temp->next;
        }
        return head;

    }
};

int main(){
    vector<int> vec = {12,3,4,6,8,9,0,11};

    int k;
    cin>>k;

    Node* head = Node::getHead(vec);
    Node::traverse(head);

    cout<<"\n";

    head = Node::del(head,k);
    Node::traverse(head);
}
*/


// Main Deletion Function : 
    /* static Node* del(Node* head, int k){

        if(head == NULL) return head;

        if(k==1){                                   // this will also handle if there's just 1 element in LL
            Node* temp = head;
            head = head->next;
            free(temp);
            return head;
        }

        Node* temp = head;
        Node* prev = NULL;
        int cnt = 0;

        while(temp){
            cnt++;
            if(cnt == k){
                prev->next = prev->next->next;
                delete temp;
                break;
            }
            prev = temp;
            temp = temp->next;
        }
        return head;

    } */





                                // DELETION : Particular VALUE 

// Main Fn : (same like above one with minimal changes)

    /* static Node* delEle(Node* head, int ele){

        if(head == NULL) return head;

        if(head->data == ele){
            Node* temp = head;
            head = head->next;
            free(temp);
            return head;
        }

        Node* temp = head;
        Node* prev = NULL;
        while(temp){
            if(temp->data == ele){
                prev->next = prev->next->next;
                delete temp;
                break;
            }
            prev = temp;
            temp = temp->next
        }
        return head;

    } */  







                                                // Insertion : Head
/*                                                
#include<vector>                                                
#include<iostream>
using namespace std;
class Node{

    public:
    int data;
    Node* next;

    Node(int data, Node* next){
        this->data = data;
        this->next = next;
    }

    Node(int data){
        this->data = data;
        this->next = NULL;
    }

    static Node* getHead(vector<int> &arr){
        Node* head = new Node(arr[0]);
        Node* iter = head;

        for(int i=1; i<arr.size(); i++){
            Node* temp = new Node(arr[i]);
            iter->next = temp;
            iter = temp;
        }
        return head;
    }

    static void traverse(Node* head){
        Node* temp = head;
        while(temp){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
    }

    static Node* insertHead(Node* head, int val){
        return new Node(val, head);                                 // return a new node with "data" = val and "next" pointing to head of linked list so it will attached to head of LL forming a new HEAD
    }
};

int main(){
    vector<int> vec = {12,3,6,4,0};
    Node* head = Node::getHead(vec);
    Node::traverse(head);

    cout<<"\n";

    head = Node::insertHead(head,100);
    Node::traverse(head);
}
*/


// Main Fn:

    /* static Node* insertHead(Node* head, int val){
        return new Node(val, head);                                
    } */


    


                                            // INSERT : TAIL

// MAIN Fn :
    /* static Node* insertTail(Node* head, int val){

        if(head == NULL){
            return new Node(val);                       // if LL is empty then insert a newly created node with data = val  & next = null
        }

        Node* temp = head;

        while(temp->next != NULL){                      // stop at last element
            temp = temp->next;
        }

        Node* newNode = new Node(val);                  // Create a new node with data = val & next = null
        temp->next = newNode;                           // last element will point to newly created node  
        return head;
    } */




                                        // INSERT : Kth Position
//  Main Fn :

    /* static Node* insertPos(Node* head, int ele, int k){

        if(head == NULL) return new Node(ele);                  // Inserting in empty LL 

        if(k == 1) return new Node(ele, head);                  // same as inserting at HEAD

        int cnt = 0;
        Node* prev = NULL;
        Node* temp = head;
        while(temp != NULL){
            cnt++;
            if(cnt == k){
                Node* x = new Node(ele, temp);
                prev->next = x;
                break;                                          // Exits the loop 
            }
            prev = temp;
            temp = temp->next;
        } 
        return head;
    } */


    
//  Main Fn :   2nd method (without using prev)

    /* static Node* insertPos(Node* head, int ele, int k){

        if(head == NULL) return new Node(ele);                  // Inserting in empty LL 

        if(k == 1) return new Node(ele, head);                  // same as inserting at HEAD

        int cnt = 0;
        Node* temp = head;
        while(temp != NULL){
            cnt++;
            if(cnt == k-1){
                Node* x = new Node(ele, temp->next);            // create a new node pointing to next node of temp
                temp->next = x;                                 // now temp will point to X  so series will change from "temp -> (next of temp)"  to   "temp -> X -> (next of temp)"
                break;                                          // Exits the loop 
            }
            temp = temp->next;
        } 
        return head;
    } */




                                    // INSERT : Before Any Value
//  Main Fn:

    /* static Node* insertBeforeVal(Node* head, int ele, int val){

        if(head == NULL) return NULL;                                   // in Empty LL we won't find the val before which we have to enter the new element so return NULL 

        if(head->data == val) return new Node(ele, head);               // Data at HEAD is equal to Val so add new node before head so it will act as new HEAD

        Node* prev = NULL;
        Node* temp = head;

        while(temp != NULL){                                     
            
            if(temp->data == val){
                Node* x = new Node(ele, temp);
                prev->next = x;
                break;                                                  // Exits the loop 
            }
            prev = temp;
            temp = temp->next;
        } 
        return head;
    } */






                                    // Doubly Linked List
//  TRAVERSAL :                                     
/*
#include<iostream>
#include<vector>
using namespace std;

// Doubly Linked List
class Node {

public:
    int data;
    Node* next;
    Node* prev;

    Node(int data, Node* next = NULL, Node* prev = NULL) {              // Check explanation below
        this->data = data;
        this->next = next;
        this->prev = prev;
    }

    static Node* getHead(vector<int> &arr) {

        Node* head = new Node(arr[0]);
        Node* iterator = head;

        for(int i = 1; i < arr.size(); i++) {

            Node* temp = new Node(arr[i]);

            iterator->next = temp;
            temp->prev = iterator;

            iterator = temp;
        }

        return head;
    }

    static Node* getTail(vector<int> &arr) {

        Node* head = new Node(arr[0]);
        Node* iterator = head;

        for(int i = 1; i < arr.size(); i++) {

            Node* temp = new Node(arr[i]);

            iterator->next = temp;
            temp->prev = iterator;

            iterator = temp;
        }

        return iterator;  // Last node = Tail
    }

    static void traverseFront(Node* head) {

        Node* temp = head;
        int cnt = 0;

        while(temp) {
            cnt++;
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << "\nCount = " << cnt << "\n\n";
    }

    static void traverseBack(Node* tail) {

        Node* temp = tail;
        int cnt = 0;

        while(temp) {
            cnt++;
            cout << temp->data << " ";
            temp = temp->prev;
        }

        cout << "\nCount = " << cnt << "\n\n";
    }
};

int main() {

    vector<int> arr = {1,2,3,4,5};

    Node* head = Node::getHead(arr);
    Node* tail = Node::getTail(arr);

    Node::traverseFront(head);
    Node::traverseBack(tail);
}
*/

// here we used 1 single constructor as there's 2 parameters of "Node*" data type so will create ambiguity.
// else do this way :-

    //static Node* createWithNext(int data, Node* next) {
    //    return new Node(data, next, NULL);
    //}

    //static Node* createWithPrev(int data, Node* prev) {
    //    return new Node(data, NULL, prev);
    //}



// Our parameter :
    // Node(int data, Node* next = NULL, Node* prev = NULL) {
    //     this->data = data;
    //     this->next = next;
    //     this->prev = prev;
    // }

// How it will work : 
    // Node* a = new Node(3);               // Only data
    // Node* b = new Node(3, a);            // Data + next
    // Node* c = new Node(3, NULL, a);      // Data + prev
    // Node* d = new Node(3, b, a);         // Data + next + prev



                                        // INSERSION 

// At Begining : 
/*
Node* insertHead(Node* head, int val) {

    Node* newNode = new Node(val);

    if(head == NULL)
        return newNode;

    newNode->next = head;
    head->prev = newNode;

    return newNode;
}
*/

// At End : 
/*
Node* insertTail(Node* head, int val) {

    Node* newNode = new Node(val);

    if(head == NULL)
        return newNode;

    Node* temp = head;

    while(temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;

    return head;
}
*/

// Insertion Before a Given Node :
/*
void insertBefore(Node* curr, int val) {

    if(curr == NULL)
        return;

    Node* newNode = new Node(val);

    Node* back = curr->prev;

    newNode->next = curr;
    newNode->prev = back;

    curr->prev = newNode;

    if(back != NULL)
        back->next = newNode;
}
*/

// Insertion After a Given Node
/*
void insertAfter(Node* curr, int val) {

    if(curr == NULL)
        return;

    Node* newNode = new Node(val);

    Node* front = curr->next;

    newNode->prev = curr;
    newNode->next = front;

    curr->next = newNode;

    if(front != NULL)
        front->prev = newNode;
}
*/


//                          Complexity Comparison
//  Insertion operation	                    Time
// ----------------------------------------------
// At beginning	                            O(1)
// At end (head only)	                    O(n)
// At end (tail available)	                O(1)
// Before given node	                    O(1)
// After given node	                        O(1)

// For insertion before/after a given node, finding that node may itself take O(n).




                                        // DELETION   
// Delete the Head :
/*
Node* deleteHead(Node* head) {

    if(head == NULL)                    // if 1st element is null
        return NULL;

    Node* temp = head;

    head = head->next;

    if(head != NULL)                    // if 2nd element is not null
        head->prev = NULL;

    delete temp;

    return head;
}
*/

// Delete the Tail
/*
Node* deleteTail(Node* head) {

    if(head == NULL)                // 0 elements in LL (1st element is NULL)
        return NULL;

    if(head->next == NULL) {        // only 1 element in LL (2nd elemnt is NULL)
        delete head;
        return NULL;
    }

    Node* temp = head;

    while(temp->next != NULL) {     // iterate & reach the last element  (now temp is the last element)
        temp = temp->next;
    }

    Node* back = temp->prev;        // back is 2nd last element, we can reach using prev of last element

    back->next = NULL;

    delete temp;

    return head;
}
*/


// Delete a Node at a Given Position :  Example -> Delete the node at position 2 from {10, 20, 30, 40, 50}
/*
Node* deleteAtPosition(Node* head, int pos) {

    if(head == NULL)
        return NULL;

    if(pos < 0)
        return head;

    Node* temp = head;
    int cnt = 0;

    while(temp != NULL && cnt < pos) {
        temp = temp->next;
        cnt++;
    }

    if(temp == NULL)
        return head;

    // If deleting head : POS 0 "need to delete head"
    if(temp->prev == NULL) {            // if temp->prev is NULL that means it's head (POS 0)
        head = temp->next;

        if(head != NULL)                // 2nd elemnt is not NULL
            head->prev = NULL;
    }

    else {
        Node* back = temp->prev;
        Node* front = temp->next;

        back->next = front;

        if(front != NULL)               // if last pos need to be deleted that means front = NULL
            front->prev = back;         // so no need of this line in that case
    }

    delete temp;

    return head;
}
*/



// Delete a Given Node : Example-> Delete node 30   ⭐️⭐️⭐️
/*
void deleteNode(Node* temp) {

    if(temp == NULL)
        return;

    Node* back = temp->prev;
    Node* front = temp->next;

    if(back != NULL)
        back->next = front;

    if(front != NULL)
        front->prev = back;

    delete temp;
}
*/


//                      Complexity Comparison
//  Operation	                        Time	Auxiliary Space
//----------------------------------------------------------------
// Delete head	                        O(1)	    O(1)
// Delete tail (head only)	            O(n)	    O(1)
// Delete at position	                O(n)	    O(1)
// Delete given node pointer	        O(1)	    O(1)





                                        // GFG - Insertion
/*                                        
class Solution {
  public:
    Node* insertAtPos(Node* head, int p, int x) {

        Node* newN = new Node(x);

        if(head == NULL)
            return newN;

        Node* temp = head;
        int cnt = 0;

        // Reach node at position p
        while(temp->next != NULL && cnt < p) {
            temp = temp->next;
            cnt++;
        }

        Node* nextEle = temp->next;

        // Connect new node
        newN->next = nextEle;
        newN->prev = temp;

        if(nextEle != NULL)
            nextEle->prev = newN;

        temp->next = newN;

        return head;
    }
};
*/

// Time Complexity    O(n)
// Space Complexity   O(1)



                                        // GFG - Deletion
/*                                        
class Solution {
  public:
    Node* delPos(Node* head, int k) {

        if(head == NULL || k<=0) return head;   

        if(k == 1){
            Node* temp = head;
            head = head->next;          // Head shifted to 2nd element

            if(head != NULL)            // 2nd element is not NULL, if Only 1 element in LL then head shifted to 2nd element will be NULL then it will return NULL         
                head->prev = NULL;      // 2nd element became new Head

            delete temp;
            return head;                
        }

        Node* temp = head;
        int cnt = 1;

        while(temp && cnt<k){
            temp = temp->next;
            cnt++;
        }

        if(temp == NULL) return head;           // K out of bound

        Node* back = temp->prev;
        Node* front = temp->next;

        if(back){
            back->next = front;
        }

        if(front){            
            front->prev = back;
        }

        delete temp;

        return head;
    }
};
*/
// Time Complexity	O(n)
// Space Complexity	O(1)



                                    // REVERSAL - GFG
/*                                    
class Solution {
public:
    Node* reverse(Node* head) {
        Node* temp = head;
        Node* newHead = NULL;

        while(temp) {
            Node* nextNode = temp->next;

            temp->next = temp->prev;
            temp->prev = nextNode;

            newHead = temp;
            temp = nextNode;
        }

        return newHead;
    }
};
*/
// T - O(n)
// S - O(1)




                            // Merge 2 sorted Doubly Linked List
/*
class Node {
public:
    int data;
    Node* next;
    Node* prev;
};

class Solution {
public:

    Node* sortTwoLists(Node* first, Node* second) {

        if(!first) return second;
        if(!second) return first;

        Node* dummy = new Node(-1);
        Node* temp = dummy;

        while(first && second) {

            if(first->data <= second->data) {

                temp->next = first;
                first->prev = temp;

                first = first->next;
            }
            else {

                temp->next = second;
                second->prev = temp;

                second = second->next;
            }

            temp = temp->next;
        }


        // Attach remaining nodes
        if(first) {
            temp->next = first;
            first->prev = temp;
        }
        else if(second) {
            temp->next = second;
            second->prev = temp;
        }


        Node* newHead = dummy->next;

        newHead->prev = nullptr;

        delete dummy;

        return newHead;
    }
};
*/