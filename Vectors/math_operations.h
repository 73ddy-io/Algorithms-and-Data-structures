#ifndef MATHOPERATIONSVECTORS_H
#define MATHOPERATIONSVECTORS_H

#include <iostream>
#include "special_constants.h"

class Vector {
public:
    int n;
    double* elements;

    Vector() {
        n = 0;
        elements = NULL;
    }

    Vector(int n) {
        this->n = n;
        elements = new double[n];
    }

    ~Vector() {
        delete[] elements;
    }

    void push_back(double element) {
        elements[n++] = element;
    }

    void pop_back() {
        n--;
    }

    double at(int index) {
        return elements[index];
    }

    int size() {
        return n;
    }

    void clear() {
        n = 0;
    }
};

double add(Vector a, Vector b) {
    double sum = 0;
    for (int i = 0; i < a.n(); i++) {
        sum += a.at(i) + b.at(i);
    }
    return sum;
}

double subtract(Vector a, Vector b) {
    double difference = 0;
    for (int i = 0; i < a.n(); i++) {
        difference += a.at(i) - b.at(i);
    }
    return difference;
}

double multiply(Vector a, Vector b) {
    double product = 0;
    for (int i = 0; i < a.n(); i++) {
        product += a.at(i) * b.at(i);
    }
    return product;
}

double divide(Vector a, Vector b) {
    double quotient = 0;
    for (int i = 0; i < a.n(); i++) {
        quotient += a.at(i) / b.at(i);
    }
    return quotient;
}

double dot_product(Vector a, Vector b) {
    double dot_product = 0;
    for (int i = 0; i < a.n(); i++) {
        dot_product += a.at(i) * b.at(i);
    }
    return dot_product;
}

double cross_product(Vector a, Vector b) {
    double cross_product = 0;
    for (int i = 0; i < a.n(); i++) {
        cross_product += (a.at(i + 1) * b.at(i + 2) - a.at(i + 2) * b.at(i + 1));
    }
    return cross_product;
}

#endif