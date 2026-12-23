#include <stdio.h>

int main(void) {
    char message[] = "CTF{FLAG_IS_COOL}";
    int key = 42;
    
    printf("Coded:");
    for (int i = 0; message[i] != '\0'; i++) {
        message[i] = message[i] ^ key;
        printf(" %d", (unsigned char)message[i]);
    }
    
    // loop 1: print " %d" of message[i] ^ key
    printf("\n");
    printf("Back: ");
    for (int i = 0; message[i] != '\0' ; i ++) {
        message[i] = message[i] ^ key;
        printf("%c", message[i]);
    }
    // loop 2: print "%c" of (message[i] ^ key) ^ key
    printf("\n");
    return 0;
}
