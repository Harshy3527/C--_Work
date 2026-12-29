#include <stdio.h>
int main(){
    int n; 
    // printf("Enter n : ");
     scanf("%d", &n); 
    int arr[n]; 
    // printf("Enter elements : "); 
    for(int i =0; i<n; i++)scanf("%d", &arr[i]); 

    
    int j; 
    for(int i = 1; i<n; i++){
        j =i-1; 
        int key= arr[i], index = i;
        while(j>=0&& arr[j]>key){
            arr[j+1]= arr[j]; 
            j--; 
        }
        arr[j+1] = key; 
        for (int k =0; k<n; k++) {
            printf("%d ", arr[k]);
        }
        printf("\n");
    }
    for (int i =0; i<n; i++) printf("%d ", arr[i]);
    puts("\n");
}