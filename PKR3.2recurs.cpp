#include <iostream>

struct Node {
    int data;
    Node* next;
};

void appendNode(Node*& head, int value) {
    if (head == nullptr) {
        head = new Node{ value, nullptr };
        return;
    }
    appendNode(head->next, value);
}

void printListRecursive(const Node* head) {
    if (head == nullptr) {
        std::cout << "NULL" << std::endl;
        return;
    }
    std::cout << head->data << " -> ";
    printListRecursive(head->next);
}

void printList(const Node* head) {
    if (head == nullptr) {
        std::cout << "Spysok porozhniy." << std::endl;
        return;
    }
    printListRecursive(head);
}

void removeElementsByValue(Node*& head, int targetValue) {
    if (head == nullptr) {
        return;
    }

    if (head->data == targetValue) {
        Node* nodeToDelete = head;
        head = head->next;
        delete nodeToDelete;

        removeElementsByValue(head, targetValue);
    }
    else {
        removeElementsByValue(head->next, targetValue);
    }
}

void deleteList(Node*& head) {
    if (head == nullptr) {
        return;
    }
    deleteList(head->next);

    delete head;
    head = nullptr;
}

int main() {
    Node* head = nullptr;

    std::cout << "Formuvannya spysku (rekursyvno)..." << std::endl;
    appendNode(head, 5);
    appendNode(head, 2);
    appendNode(head, 8);
    appendNode(head, 2);
    appendNode(head, 2);
    appendNode(head, 9);
    appendNode(head, 2);

    std::cout << "Pochatkovyi spysok: ";
    printList(head);

    int target;
    std::cout << "\nVvedit znachennya informatsiynoho polya dlya vyluchennya: ";
    std::cin >> target;

    removeElementsByValue(head, target);

    std::cout << "\nSpysok pislya vyluchennya elementiv zi znachennyam " << target << ":" << std::endl;
    printList(head);

    deleteList(head);

    return 0;
}