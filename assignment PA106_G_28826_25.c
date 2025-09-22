//single label comment
/*
Name:Joel mwangi 
Reg:PA106/G/28826/25
Describtion:programme to promt user to fill their age,height,Id no.,bank account balance

*/
#include <stdio.h> // Preprocessor Directive

//main function
int main() {
    int height, identity, bank;
    
    printf("Enter your height: "); // to display message
    scanf("%d", &height);//to scan input from user
    printf("Your height is %d. \n", height);
    
    printf("Enter your identity card number: ");//to display message
    scanf("%d", &identity); //to scan input from user
    printf("Your identity card number is %d \n", identity);
    
    printf("Enter bank account balance  is:", "bank account balance\n");
    scanf("%d",&bank);//to scan input from user
    printf("Your account balance is %d.", bank);
    return 0;
}
 
    