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

int* find_largest_sum_subarray(int *a, int n, int &largest_sum, int &subarray_length){
    subarray_length = 1;
    largest_sum = a[0];
    int indexRes = 0;
    int i;
    int *b = new int[n]{0};
    int res = a[0];
    for (int j = 0; j<n;j++){
        for (i =0;i<n;i++){
            if (j+i <n) b[j] += a[j+i];
            if (b[j] >res ) {
                res = b[j];
                indexRes = j;
                largest_sum = b[j];
                subarray_length = i+1;
            }
        }
    }
    delete []b;
    return &a[indexRes];
}
void test1(){
    int arr[]={-2, 1, -3, 4, -1, 2, 1, -5};int n = 8;
    int a,b,c;
    int * ptr = find_largest_sum_subarray(arr,n,a,b);
    for (int i = 0;i < n;i++) if (arr[i] == *ptr) {
        c= i;
        break;
    }
    cout << c << " " << a << " " << b << endl;
    delete ptr;
    ptr = nullptr;
}

int* find_longest_ascending_subarray(int *a, int n, int &subarray_length){
    int index = 0;
    subarray_length =1;
    for (int i =0;i<n;i++){
        for (int j = i+1; j <n;j++){
            if (a[i] >= a[j]) {
                if (j+1 > subarray_length) subarray_length = j+1;
                index = i;
                break;
            }
        }
    }
    return &a[index];
}
void test2(){
    int arr[]={1, 2, 2, 3, 4};int n=5;
    int a,c;
    int *  ptr = find_longest_ascending_subarray(arr,n,a);
    for (int i = 0;i < n;i++) if (arr[i] == *ptr) {
        c= i;
        break;
    }
    cout << c << " "  << a << endl;
    delete ptr;
    ptr = nullptr;
}

void swap_arrays(int *&a, int *&b, int &na, int &nb);
int* concatenate_two_arrays(int *a, int *b, int na, int nb);
int* merge_two_arrays(int *a, int *b, int na, int nb, int &nc);

// TODO
int main(){
    test1();
    test2();
    return 0;
}
// ENDTODO