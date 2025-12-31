#include <iostream>
using namespace std;

// Base class
class DSA {
public:
    virtual void show() = 0;
};

// Stack
class Stack : public DSA {
    int s[5], top;
public:
    Stack() { top = -1; }

    void push(int x) {
        if(top < 4) s[++top] = x;
        else cout << "Stack full\n";
    }

    void pop() {
        if(top >= 0) cout << "Popped: " << s[top--] << endl;
        else cout << "Stack empty\n";
    }

    void display() {
        cout << "Stack: ";
        for(int i=0;i<=top;i++) cout << s[i] << " ";
        cout << endl;
    }

    void show() override {
        int c, n;
        do {
            cout << "Stack Menu: 1.Push 2.Pop 3.Display 0.Back\nChoice: ";
            cin >> c;
            switch(c) {
                case 1: cout << "Enter number: "; cin >> n; push(n); break;
                case 2: pop(); break;
                case 3: display(); break;
                case 0: break;
                default: cout << "Invalid\n";
            }
        } while(c != 0);
    }
};

// Queue
class Queue : public DSA {
    int q[5], f, r;
public:
    Queue() { f = 0; r = -1; }

    void enqueue(int x) {
        if(r < 4) q[++r] = x;
        else cout << "Queue full\n";
    }

    void dequeue() {
        if(f <= r) cout << "Removed: " << q[f++] << endl;
        else cout << "Queue empty\n";
    }

    void display() {
        cout << "Queue: ";
        for(int i=f;i<=r;i++) cout << q[i] << " ";
        cout << endl;
    }

    void show() override {
        int c, n;
        do {
            cout << "Queue Menu: 1.Enqueue 2.Dequeue 3.Display 0.Back\nChoice: ";
            cin >> c;
            switch(c) {
                case 1: cout << "Enter number: "; cin >> n; enqueue(n); break;
                case 2: dequeue(); break;
                case 3: display(); break;
                case 0: break;
                default: cout << "Invalid\n";
            }
        } while(c != 0);
    }
};

// Linked List
class LinkedList : public DSA {
    struct Node { int d; Node* next; };
    Node* head;
public:
    LinkedList() { head = nullptr; }

    void insert(int x) {
        Node* n = new Node{x, nullptr};
        if(!head) head = n;
        else {
            Node* t = head;
            while(t->next) t = t->next;
            t->next = n;
        }
        cout << x << " added\n";
    }

    void remove() {
        if(!head) { cout << "List empty\n"; return; }
        if(!head->next) { cout << "Removed: " << head->d << endl; delete head; head=nullptr; return; }
        Node* t = head;
        while(t->next->next) t = t->next;
        cout << "Removed: " << t->next->d << endl;
        delete t->next;
        t->next = nullptr;
    }

    void display() {
        cout << "List: ";
        Node* t = head;
        while(t) { cout << t->d << " "; t = t->next; }
        cout << endl;
    }

    void show() override {
        int c, n;
        do {
            cout << "LinkedList Menu: 1.Insert 2.Delete 3.Display 0.Back\nChoice: ";
            cin >> c;
            switch(c) {
                case 1: cout << "Enter number: "; cin >> n; insert(n); break;
                case 2: remove(); break;
                case 3: display(); break;
                case 0: break;
                default: cout << "Invalid\n";
            }
        } while(c != 0);
    }
};

// Graph
class Graph : public DSA {
    int g[3][3];
public:
    Graph() { for(int i=0;i<3;i++) for(int j=0;j<3;j++) g[i][j]=0; }

    void addEdge(int u, int v) {
        if(u>=0 && u<3 && v>=0 && v<3) {
            g[u][v] = 1;
            g[v][u] = 1;
            cout << "Edge " << u << "-" << v << " added\n";
        } else cout << "Invalid nodes\n";
    }

    void display() {
        cout << "Graph:\n";
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++) cout << g[i][j] << " ";
            cout << endl;
        }
    }

    void show() override {
        int c,u,v;
        do {
            cout << "Graph Menu: 1.Add Edge 2.Display 0.Back\nChoice: ";
            cin >> c;
            switch(c) {
                case 1: cout << "Enter nodes 0-2: "; cin >> u >> v; addEdge(u,v); break;
                case 2: display(); break;
                case 0: break;
                default: cout << "Invalid\n";
            }
        } while(c != 0);
    }
};

// Tree (simple)
class Tree : public DSA {
public:
    void show() override {
        cout << "Tree example: Root 1, Left 2, Right 3\n";
    }
};

// Main
int main() {
    DSA* obj;
    int ch;
    do {
        cout << "\nDSA Menu: 1.Stack 2.Queue 3.LinkedList 4.Graph 5.Tree 0.Exit\nChoice: ";
        cin >> ch;
        switch(ch) {
            case 1: obj = new Stack(); break;
            case 2: obj = new Queue(); break;
            case 3: obj = new LinkedList(); break;
            case 4: obj = new Graph(); break;
            case 5: obj = new Tree(); break;
            case 0: cout << "Bye\n"; continue;
            default: cout << "Invalid\n"; continue;
        }
        obj->show();
        delete obj;
    } while(ch != 0);
    return 0;
}
