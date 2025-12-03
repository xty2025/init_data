/*
#include<iostream>
#include<vector>
#define SIZE 11
using namespace std;
int HashF(int key) {
    return key % SIZE;
}
void insert(vector<int>&HashTable, int key) {
    int index = HashF(key);
    while (HashTable[index] != -1) {
        index = (index + 1) % SIZE;
    }
    HashTable[index] = key;
}
vector<int>build(vector<int>& keys) {
    vector<int>HashTable(SIZE, -1);//设置SIZE个不会越界
    for (int key : keys) {
        insert(HashTable, key);
    }
    return HashTable;
}
bool searchHash(vector<int>&T, int key) {
    int index = HashF(key);
    int startindex = index;
    while (T[index] != -1) {
        if (T[index == key]) {
            cout << "yeap" << endl;
            return 1;
        }
        if (index == startindex)break;
    }
    return 0;
}
int main(){
    vector<int>keys = {47,7,29,11,16,92,22,8,3 };
    vector<int>HashTable = build(keys);
    for (int i = 0;i < SIZE;i++) {
        cout << HashTable[i] << " ";
    }
    cout << endl;
    int k;
    cin >> k;
    if (searchHash(HashTable, k))cout << k % SIZE;
    else cout << "error";
    return 0;
}
/*
#include <iostream>
#define SIZE 11
using namespace std;
int HashF(int key) {
    return key % SIZE;
}
void buildHashTable(int keys[], int Cnt, int hashTable[]) {
    for (int i = 0; i < SIZE; ++i) {
        hashTable[i] = -1;
    }
    for (int i = 0; i < Cnt; ++i) {
        int key = keys[i];
        int index = HashF(key);
        int startIndex = index;
        while (hashTable[index] != -1) {
            index = (index + 1) % SIZE;
            if (index == startIndex) {
                cout << "NULL " << key << endl;
                break;
            }
        }
        if (hashTable[index] == -1) {
            hashTable[index] = key;
        }
    }
}
int main() {
    int keys[] = { 47, 7, 29, 11, 16, 92, 22, 8, 3 };
    int keyCount = sizeof(keys) / sizeof(keys[0]);
    int hashTable[SIZE];
    buildHashTable(keys, keyCount, hashTable);
    for (int i = 0; i < SIZE; ++i) {
        cout << "Index " << i << ": ";
        if (hashTable[i] != -1) {
            cout << hashTable[i];
        }
        else {
            cout << "Empty";
        }
        cout << endl;
    }
   return 0;
}*/
