#include <stdio.h>

int main() {
    FILE *file;
    char input_buffer[200];
    int vowels = 0;
    int consonants = 0;
    int i = 0;

   
    file = fopen("firstfile.txt", "r");


    printf("\n--- Analysis ---\n");

    
    while (fgets(input_buffer, sizeof(input_buffer), file)) {
        i = 0;
        while (input_buffer[i] != '\0') {
            char ch = input_buffer[i];

          
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
 
                if (ch >= 'A' && ch <= 'Z') {
                    ch = ch + 'a' - 'A'; 
                }

             
                if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                    vowels++;
                } else {
                    consonants++;
                }
            }
            i++;
        }
    }

   
    fclose(file);
    printf("Total Vowels: %d\n", vowels);
    printf("Total Consonants: %d\n", consonants);

    return 0;
}

