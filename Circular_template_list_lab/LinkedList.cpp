template <typename T>
LinkedList<T>::~LinkedList() {
    if (!head) return;
    Node<T>* temp = head;
    do {
        Node<T>* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    } while (temp != head);
    head = tail = current = nullptr;
}

template <typename T>
void LinkedList<T>::insert(T data) {
    Node<T>* newNode = new Node<T>(data);
    if (!head) {
        head = tail = newNode;
        newNode->next = head;       // circular
        current = head;
    }
    else {
        tail->next = newNode;
        tail = newNode;
        tail->next = head;          // maintain circularity
    }
}

template <typename T>
void LinkedList<T>::displayList() {
    if (!head) {
        std::cout << "List is empty.\n";
        return;
    }
    Node<T>* temp = head;
    do {
        std::cout << *temp->data << std::endl; // requires << overload or play() print
        temp = temp->next;
    } while (temp != head);
}

template <typename T>
void LinkedList<T>::playNext() {
    if (!current) return;
    current = current->next;
    current->data->play();           // polymorphic call
}