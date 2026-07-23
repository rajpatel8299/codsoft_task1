#include <stdio.h>
#include <string.h>

int main() {
    char input[100];

    printf("=================================\n");
    printf("      Simple AI Chatbot\n");
    printf("Type 'bye' to exit.\n");
    printf("=================================\n");

    while (1) {
        printf("\nYou: ");
        fgets(input, sizeof(input), stdin);

        // Remove newline character
        input[strcspn(input, "\n")] = '\0';

        if (strcmp(input, "hello") == 0 || strcmp(input, "hi") == 0) {
            printf("Bot: Hello! How can I help you?\n");
        }
        else if (strcmp(input, "how are you") == 0) {
            printf("Bot: I am fine. Thanks for asking!\n");
        }
        else if (strcmp(input, "what is your name") == 0) {
            printf("Bot: My name is ChatBot.\n");
        }
        else if (strcmp(input, "who created you") == 0) {
            printf("Bot: I was created using C programming.\n");
        }
        else if (strcmp(input, "help") == 0) {
            printf("Bot: You can ask me simple questions like:\n");
            printf("     hello, how are you, what is your name\n");
        }
        else if (strcmp(input, "bye") == 0) {
            printf("Bot: Goodbye! Have a nice day.\n");
            break;
        }
        else {
            printf("Bot: Sorry, I don't understand that.\n");
        }
    }

    return 0;
}