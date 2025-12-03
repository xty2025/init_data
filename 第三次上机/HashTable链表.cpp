/*
#include <iostream>
#include <vector>
using namespace std;
#define MAXSIZE  100
struct LNode {
    int data;
    LNode* next;
};
typedef LNode* HashTable[MAXSIZE];
int H(int key) {
    return key % MAXSIZE;
}
bool buildAndInsert(HashTable& T, int m, int keys[], int keyCount) {
    if (m < 1) return false; 
    for (int i = 0; i < m; i++) {
        T[i] = NULL;
    }
    for (int i = 0; i < keyCount; i++) {
        int key = keys[i];
        int n = H(key);
        LNode* q = new LNode;
        q->data = key;
        q->next = NULL;
        if (!T[n]) {
            T[n] = q;
        }
        else {
            LNode* p = T[n];
            while (p->next) {
                p = p->next;
            }
            p->next = q;
        }
    }
    return true;
}
bool searchHash(HashTable& T, int key) {
    int n = H(key);
    LNode* p = T[n];
    while (p) {
        if (p->data == key) { cout << "yeap";return 1; }
        p = p->next;
    }
    cout << "error" << endl;
    return 0;
}
void printHashTable(HashTable& T) {
    for (int i = 0; i < MAXSIZE; i++) {
        LNode* p = T[i];
        if (p) {
            cout << "Bucket " << i << ": ";
            while (p) {
                cout << p->data << "  ";
                p = p->next;
            }
            cout << "nullptr" << endl;
        }
    }
}
void destroyHashTable(HashTable& T) {
    for (int i = 0; i < MAXSIZE; i++) {
        LNode* p = T[i];
        while (p) {
            LNode* temp = p;
            p = p->next;
            delete temp;
        }
        T[i] = nullptr;
    }
}
int main() {
    HashTable T;
    int arr[12] = { 47, 7, 29, 11, 16, 92, 22, 8, 3, 50, 37, 89 };
   buildAndInsert(T, MAXSIZE, arr, 12);
   printHashTable(T);
   printf("/n");
   int k;cin >> k;
   searchHash(T, k);
   destroyHashTable(T);
    return 0;
}*/
