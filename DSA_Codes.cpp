//SINGLE LINKED LIST

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//    Node(int val) : data(val), next(nullptr) {}
//};
//
//class SinglyLinkedList {
//    Node* head;
//public:
//    SinglyLinkedList() : head(nullptr) {}
//
//    void insertAtHead(int val) {
//        Node* newNode = new Node(val);
//        newNode->next = head;
//        head = newNode;
//    }
//
//    void insertAtTail(int val) {
//        Node* newNode = new Node(val);
//        if (!head) {
//            head = newNode;
//            return;
//        }
//        Node* temp = head;
//        while (temp->next) temp = temp->next;
//        temp->next = newNode;
//    }
//
//    void insertAtMiddle(int val, int pos) {
//        if (pos == 1) {
//            insertAtHead(val);
//            return;
//        }
//        Node* newNode = new Node(val);
//        Node* temp = head;
//        for (int i = 1; i < pos - 1 && temp; i++) temp = temp->next;
//        if (!temp) return;
//        newNode->next = temp->next;
//        temp->next = newNode;
//    }
//
//    void deleteAtHead() {
//        if (!head) return;
//        Node* temp = head;
//        head = head->next;
//        delete temp;
//    }
//
//    void deleteAtTail() {
//        if (!head) return;
//        if (!head->next) {
//            delete head;
//            head = nullptr;
//            return;
//        }
//        Node* temp = head;
//        while (temp->next && temp->next->next) temp = temp->next;
//        delete temp->next;
//        temp->next = nullptr;
//    }
//
//    void deleteAtMiddle(int pos) {
//        if (pos == 1) {
//            deleteAtHead();
//            return;
//        }
//        Node* temp = head;
//        for (int i = 1; i < pos - 1 && temp; i++) temp = temp->next;
//        if (!temp || !temp->next) return;
//        Node* delNode = temp->next;
//        temp->next = delNode->next;
//        delete delNode;
//    }
//
//    void display() {
//        Node* temp = head;
//        while (temp) {
//            cout << temp->data << " ";
//            temp = temp->next;
//        }
//        cout << endl;
//    }
//};


//DOUBLY 

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//    Node* prev;
//    Node(int val) : data(val), next(nullptr), prev(nullptr) {}
//};
//
//class DoublyLinkedList {
//    Node* head;
//public:
//    DoublyLinkedList() : head(nullptr) {}
//
//    void insertAtHead(int val) {
//        Node* newNode = new Node(val);
//        newNode->next = head;
//        if (head) head->prev = newNode;
//        head = newNode;
//    }
//
//    void insertAtTail(int val) {
//        Node* newNode = new Node(val);
//        if (!head) {
//            head = newNode;
//            return;
//        }
//        Node* temp = head;
//        while (temp->next) temp = temp->next;
//        temp->next = newNode;
//        newNode->prev = temp;
//    }
//
//    void insertAtMiddle(int val, int pos) {
//        if (pos == 1) {
//            insertAtHead(val);
//            return;
//        }
//        Node* temp = head;
//        for (int i = 1; i < pos - 1 && temp; i++) temp = temp->next;
//        if (!temp) return;
//        Node* newNode = new Node(val);
//        newNode->next = temp->next;
//        if (temp->next) temp->next->prev = newNode;
//        temp->next = newNode;
//        newNode->prev = temp;
//    }
//
//    void deleteAtHead() {
//        if (!head) return;
//        Node* temp = head;
//        head = head->next;
//        if (head) head->prev = nullptr;
//        delete temp;
//    }
//
//    void deleteAtTail() {
//        if (!head) return;
//        if (!head->next) {
//            delete head;
//            head = nullptr;
//            return;
//        }
//        Node* temp = head;
//        while (temp->next) temp = temp->next;
//        temp->prev->next = nullptr;
//        delete temp;
//    }
//
//    void deleteAtMiddle(int pos) {
//        if (pos == 1) {
//            deleteAtHead();
//            return;
//        }
//        Node* temp = head;
//        for (int i = 1; i < pos && temp; i++) temp = temp->next;
//        if (!temp) return;
//        if (temp->prev) temp->prev->next = temp->next;
//        if (temp->next) temp->next->prev = temp->prev;
//        delete temp;
//    }
//
//    void display() {
//        Node* temp = head;
//        while (temp) {
//            cout << temp->data << " ";
//            temp = temp->next;
//        }
//        cout << endl;
//    }
//};

//CIRCULAR

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//    Node(int val) : data(val), next(nullptr) {}
//};
//
//class CircularLinkedList {
//    Node* tail;
//public:
//    CircularLinkedList() : tail(nullptr) {}
//
//    void insertAtHead(int val) {
//        Node* newNode = new Node(val);
//        if (!tail) {
//            tail = newNode;
//            tail->next = tail;
//        }
//        else {
//            newNode->next = tail->next;
//            tail->next = newNode;
//        }
//    }
//
//    void insertAtTail(int val) {
//        insertAtHead(val);
//        tail = tail->next;
//    }
//
//    void insertAtMiddle(int val, int pos) {
//        if (!tail || pos == 1) {
//            insertAtHead(val);
//            return;
//        }
//        Node* temp = tail->next;
//        for (int i = 1; i < pos - 1 && temp != tail; i++) temp = temp->next;
//        Node* newNode = new Node(val);
//        newNode->next = temp->next;
//        temp->next = newNode;
//        if (temp == tail) tail = newNode;
//    }
//
//    void deleteAtHead() {
//        if (!tail) return;
//        if (tail == tail->next) {
//            delete tail;
//            tail = nullptr;
//            return;
//        }
//        Node* head = tail->next;
//        tail->next = head->next;
//        delete head;
//    }
//
//    void deleteAtTail() {
//        if (!tail) return;
//        if (tail == tail->next) {
//            delete tail;
//            tail = nullptr;
//            return;
//        }
//        Node* temp = tail->next;
//        while (temp->next != tail) temp = temp->next;
//        temp->next = tail->next;
//        delete tail;
//        tail = temp;
//    }
//
//    void deleteAtMiddle(int pos) {
//        if (!tail || pos == 1) {
//            deleteAtHead();
//            return;
//        }
//        Node* temp = tail->next;
//        for (int i = 1; i < pos - 1 && temp->next != tail->next; i++) temp = temp->next;
//        Node* delNode = temp->next;
//        if (delNode == tail) {
//            deleteAtTail();
//            return;
//        }
//        temp->next = delNode->next;
//        delete delNode;
//    }
//
//    void display() {
//        if (!tail) return;
//        Node* temp = tail->next;
//        do {
//            cout << temp->data << " ";
//            temp = temp->next;
//        } while (temp != tail->next);
//        cout << endl;
//    }
//};

//CIRCULAR DOUBLY

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//    Node* prev;
//    Node(int val) : data(val), next(nullptr), prev(nullptr) {}
//};
//
//class DoublyCircularLinkedList {
//    Node* tail;
//public:
//    DoublyCircularLinkedList() : tail(nullptr) {}
//
//    void insertAtHead(int val) {
//        Node* newNode = new Node(val);
//        if (!tail) {
//            tail = newNode;
//            tail->next = tail;
//            tail->prev = tail;
//        }
//        else {
//            Node* head = tail->next;
//            newNode->next = head;
//            newNode->prev = tail;
//            tail->next = newNode;
//            head->prev = newNode;
//        }
//    }
//
//    void insertAtTail(int val) {
//        insertAtHead(val);
//        tail = tail->next;
//    }
//
//    void insertAtMiddle(int val, int pos) {
//        if (!tail || pos == 1) {
//            insertAtHead(val);
//            return;
//        }
//        Node* temp = tail->next;
//        for (int i = 1; i < pos - 1 && temp != tail; i++) temp = temp->next;
//        Node* newNode = new Node(val);
//        newNode->next = temp->next;
//        newNode->prev = temp;
//        temp->next->prev = newNode;
//        temp->next = newNode;
//        if (temp == tail) tail = newNode;
//    }
//
//    void deleteAtHead() {
//        if (!tail) return;
//        if (tail == tail->next) {
//            delete tail;
//            tail = nullptr;
//            return;
//        }
//        Node* head = tail->next;
//        tail->next = head->next;
//        head->next->prev = tail;
//        delete head;
//    }
//
//    void deleteAtTail() {
//        if (!tail) return;
//        if (tail == tail->next) {
//            delete tail;
//            tail = nullptr;
//            return;
//        }
//        Node* prevTail = tail->prev;
//        prevTail->next = tail->next;
//        tail->next->prev = prevTail;
//        delete tail;
//        tail = prevTail;
//    }
//
//    void deleteAtMiddle(int pos) {
//        if (!tail || pos == 1) {
//            deleteAtHead();
//            return;
//        }
//        Node* temp = tail->next;
//        for (int i = 1; i < pos && temp != tail; i++) temp = temp->next;
//        if (temp == tail) {
//            deleteAtTail();
//            return;
//        }
//        temp->prev->next = temp->next;
//        temp->next->prev = temp->prev;
//        delete temp;
//    }
//
//    void display() {
//        if (!tail) return;
//        Node* temp = tail->next;
//        do {
//            cout << temp->data << " ";
//            temp = temp->next;
//        } while (temp != tail->next);
//        cout << endl;
//    }
//};

//STACK WITH ARRAY

//#include <iostream>
//using namespace std;
//
//class StackArray {
//    int arr[100];
//    int top;
//public:
//    StackArray() : top(-1) {}
//
//    void push(int val) {
//        if (top == 99) return;
//        arr[++top] = val;
//    }
//
//    void pop() {
//        if (top == -1) return;
//        top--;
//    }
//
//    int peek() {
//        if (top == -1) return -1;
//        return arr[top];
//    }
//
//    void display() {
//        for (int i = top; i >= 0; i--) cout << arr[i] << " ";
//        cout << endl;
//    }
//};


//STACK WITH LINKED LIST

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//    Node(int val) : data(val), next(nullptr) {}
//};
//
//class StackLinkedList {
//    Node* head;
//public:
//    StackLinkedList() : head(nullptr) {}
//
//    void push(int val) {
//        Node* newNode = new Node(val);
//        newNode->next = head;
//        head = newNode;
//    }
//
//    void pop() {
//        if (!head) return;
//        Node* temp = head;
//        head = head->next;
//        delete temp;
//    }
//
//    int topVal() {
//        if (!head) return -1;
//        return head->data;
//    }
//
//    void display() {
//        Node* temp = head;
//        while (temp) {
//            cout << temp->data << " ";
//            temp = temp->next;
//        }
//        cout << endl;
//    }
//};

//QUEUE WITH ARRAY

//#include <iostream>
//using namespace std;
//
//class QueueArray {
//    int arr[100];
//    int front, rear;
//public:
//    QueueArray() : front(-1), rear(-1) {}
//
//    void enqueue(int val) {
//        if (rear == 99) return;
//        if (front == -1) front = 0;
//        arr[++rear] = val;
//    }
//
//    void dequeue() {
//        if (front == -1 || front > rear) {
//            front = rear = -1;
//            return;
//        }
//        front++;
//        if (front > rear) front = rear = -1;
//    }
//
//    int frontVal() {
//        if (front == -1) return -1;
//        return arr[front];
//    }
//
//    void display() {
//        if (front == -1) return;
//        for (int i = front; i <= rear; i++) cout << arr[i] << " ";
//        cout << endl;
//    }
//};

//QUEUE WITH LINKED LIST

//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//    Node(int val) : data(val), next(nullptr) {}
//};
//
//class QueueLinkedList {
//    Node* front;
//    Node* rear;
//public:
//    QueueLinkedList() : front(nullptr), rear(nullptr) {}
//
//    void enqueue(int val) {
//        Node* newNode = new Node(val);
//        if (!rear) {
//            front = rear = newNode;
//            return;
//        }
//        rear->next = newNode;
//        rear = newNode;
//    }
//
//    void dequeue() {
//        if (!front) return;
//        Node* temp = front;
//        front = front->next;
//        if (!front) rear = nullptr;
//        delete temp;
//    }
//
//    int frontVal() {
//        if (!front) return -1;
//        return front->data;
//    }
//
//    void display() {
//        Node* temp = front;
//        while (temp) {
//            cout << temp->data << " ";
//            temp = temp->next;
//        }
//        cout << endl;
//    }
//};

