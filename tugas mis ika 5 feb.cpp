#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
void insertFirst(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}
void insertLast(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}
void insertNext(Node*& head, int key, int value) {
    Node* temp = head;
    while (temp != NULL) {
        if (temp->data == key) {
            Node* newNode = new Node;
            newNode->data = value;
            newNode->next = temp->next;
            temp->next = newNode;
            return;
        }
        temp = temp->next;
    }
}
void deleteFirst(Node*& head) {
    if (head == NULL) {
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deleteLast(Node*& head) {
    if (head == NULL) {
        return;
    }

    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = NULL;
}

int main() {
    Node* head = new Node;
    head->data = 50;
    head->next = NULL;

    insertFirst(head, 70);
    insertFirst(head, 90);
    insertLast(head, 70);
    insertLast(head, 50);
    insertNext(head, 50, 90);
    insertNext(head, 90, 70);

    deleteFirst(head);
    deleteLast(head);

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
    return 0;
}