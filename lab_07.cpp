#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void swap(int *a, int *b){
    int temp = *b;
    *b = *a;
    *a = temp;
}
int* sum(int *a, int *b){
    return new int(*a+*b);
}
void input_array(int *&a, int &n){
    cin >> n;
    a = new int[n];
    for (int i = 0 ; i < n; i ++){
        cin >> a[i];
    }
}
void print_array(int *a, int n){
    for (int i = 0; i< n-1; i ++ ) {
        cout << a[i]  <<  " ";
    }
    cout << a[n-1];
}
int* find_max(int *a, int n){
    int m = a[0];
    for (int i = 0; i< n; i++)
        if (a[i] > m) m= a[i];
    for (int i = 0;i<n;i++){
        if (a[i] == m){
            return &a[i];
        }
    }
    return nullptr;
}
int* copy_array(int *a, int n){
    int* b = new int [n];
    for (int i = 0; i < n; i++) b[i] = a[i];
    return b;
}
int* count_evens(int *arr, int n, int *evens){
    *evens = 0;
    for (int i = 0; i < n; i++) 
        if (arr[i] % 2 == 0) (*evens)++;
    return evens;
}
int* generate_even_array(int *arr, int n, int *count){
    if (*count_evens(arr,n,count) == 0){
        return nullptr;
    } else {
        int *b = new int[*count];
        int t=0;
        for (int i =0 ;i < n; i++){
            if (arr[i] % 2 == 0 ){
                b[t] = arr[i];
                t++;
                if (t == *count) break;
            } 
        }
        return b;
    }
    return nullptr;
}
//dd
// TODO
int main(){
    cout << 1 << endl;
    return 0;
}
// ENDTODO