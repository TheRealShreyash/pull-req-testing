#include <iostream>
using namespace std;

struct Node {
    int coeff;
    int exp;
    Node* next;

    Node(int c, int e) {
        coeff = c;
        exp = e;
        next = nullptr;
    }
};

// Helper function to insert a term at the end of the list
void insertTerm(Node*& head, int coeff, int exp) {
    if (coeff == 0) return; // Ignore zero coefficients

    Node* newNode = new Node(coeff, exp);
    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Function to add two polynomials
Node* addPolynomials(Node* poly1, Node* poly2) {
    Node* resultHead = nullptr;
    Node* p1 = poly1;
    Node* p2 = poly2;

    while (p1 != nullptr && p2 != nullptr) {
        if (p1->exp == p2->exp) {
            int sumCoeff = p1->coeff + p2->coeff;
            if (sumCoeff != 0) {
                insertTerm(resultHead, sumCoeff, p1->exp);
            }
            p1 = p1->next;
            p2 = p2->next;
        } 
        else if (p1->exp > p2->exp) {
            insertTerm(resultHead, p1->coeff, p1->exp);
            p1 = p1->next;
        } 
        else {
            insertTerm(resultHead, p2->coeff, p2->exp);
            p2 = p2->next;
        }
    }

    // Append remaining terms of poly1
    while (p1 != nullptr) {
        insertTerm(resultHead, p1->coeff, p1->exp);
        p1 = p1->next;
    }

    // Append remaining terms of poly2
    while (p2 != nullptr) {
        insertTerm(resultHead, p2->coeff, p2->exp);
        p2 = p2->next;
    }

    return resultHead;
}

// Helper function to print a polynomial
void display(Node* head) {
    if (head == nullptr) {
        cout << "0\n";
        return;
    }

    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->coeff << "x^" << temp->exp;
        if (temp->next != nullptr && temp->next->coeff > 0) {
            cout << " + ";
        } else if (temp->next != nullptr && temp->next->coeff < 0) {
            cout << " "; // Print space before negative sign
        }
        temp = temp->next;
    }
    cout << endl;
}

// Helper function to free allocated memory
void freeList(Node* head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    // Poly 1: 5x^3 + 4x^1 + 2
    Node* poly1 = nullptr;
    insertTerm(poly1, 5, 3);
    insertTerm(poly1, 4, 1);
    insertTerm(poly1, 2, 0);

    // Poly 2: 3x^3 + 2x^2 + 1
    Node* poly2 = nullptr;
    insertTerm(poly2, 3, 3);
    insertTerm(poly2, 2, 2);
    insertTerm(poly2, 1, 0);

    cout << "Poly 1: ";
    display(poly1);

    cout << "Poly 2: ";
    display(poly2);

    Node* result = addPolynomials(poly1, poly2);

    cout << "Sum:    ";
    display(result);

    // Free allocated memory
    freeList(poly1);
    freeList(poly2);
    freeList(result);

    return 0;
}