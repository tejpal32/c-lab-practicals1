#include <stdio.h>

int main() {
   
    char name[20];
   

    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);   
     

    printf("\nname = %s", name);
    
    
    return 0;
}
