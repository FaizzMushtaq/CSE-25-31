 // swapping no.s  without using a third variable
 #include <stdio.h>

void swap(int a, int b) {
   
    a = a + b; 
    b = a - b; 
    a = a - b; 

    printf("using swap function: a = %d, b = %d\n", a, b);  
}

int main() {
    int a, b;
    printf("Enter two numbers a & b: ");
    scanf("%d %d", &a, &b);
    
    printf("Before swap: a = %d, b = %d\n", a, b);

    swap(a, b);
    
    return 0;
}