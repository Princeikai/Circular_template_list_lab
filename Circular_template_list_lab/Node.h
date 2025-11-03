#pragma once

template <typename T>
class Node {
public:
    T data;
    Node<T>* next;

    Node(T d) : data(d), next(nullptr) {}
};