#include<stdio.h>

int main(){
    
    // declaring the variables
    int arr[30];
    int size, num = 0;
    int pos = 0, value = 0;
    int choice;
    
    // taking the size of the array
    printf("Enter size of array: ");
    scanf("%d", &size);
    
    // taking the elements into the array
    for(int i = 0; i < size; i++){
        printf("Enter the Number: ");
        scanf("%d", &num);
        
        // checking for condition 
        if(num < 0) {
            printf("Enter positive number!");
            // return same index
            i--; }
        else{
            arr[i] = num; }
    }
    
    // current array 
    printf("\nCurrent Array\n");
    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }

    // asking user to add or delete any element
    printf("\n\nAdd or Delete (1 or 2):  ");
    scanf("%d", &choice);

    if(choice == 1){

        // taking the position and value
        printf("Enter the Position: ");
        scanf("%d", &pos);
        
        printf("Enter the Value: ");
        scanf("%d", &value);
        
        // increasing the size of array by one
        size++;

        // adding the element at that position 
        for(int j = size; j > pos - 1; j--){
            arr[j] = arr[j-1]; }
        arr[pos - 1] = value;  
    }
    
    else if(choice == 2){

        // taking the position to delete
        printf("Enter the Position: ");
        scanf("%d", &pos);

        // checking for the right position
        if(pos > size){
            printf("\nInvalid Position\n"); }

        else {
            // shift elements left from pos-1 onwards
            for (int i = pos - 1; i < size - 1; i++) {
                arr[i] = arr[i + 1]; }
            size--; // decrease array size
        }
  
    }

    else{
        printf("Invalid Selection!");
    }
    
    // finally printing the array elements
    printf("\nModified Array\n");
    for(int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}