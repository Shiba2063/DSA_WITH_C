#include<stdio.h>
#define SIZE 10
int hashTable[SIZE];
void insert(int key){
    int index=key%SIZE;
    hashTable[index]=key;
}
void search(int key){
    int index=key%SIZE;
    if(hashTable[index]==key){
        printf("Element found at index %d",index);
    }else{
        printf("Element not found");
    }
}
int main(){
    insert(12);
    insert(22);
    search(22);
}