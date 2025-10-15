#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

string caesar(string text, int key);

int main(int argc, string argv[])
{

    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    for (int i = 0; argv[1][i] != '\0'; i++)
    {
        if (!isdigit(argv[1][i]))
        {
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }

    int key = atoi(argv[1]);

    string text = get_string("plaintext: ");

    string cipertext = caesar(text, key);
    printf("ciphertext: %s\n", cipertext);
}

string caesar(string text, int key)
{

    char *new_text = malloc(strlen(text) + 1);

    if (new_text == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    for (int i = 0; i < strlen(text); i++)
    {
        if (isupper(text[i]))
        {

            int alpha_index = text[i] - 'A';
            int shifted_index = (alpha_index + key) % 26;
            char ascii_index = shifted_index + 'A';

            new_text[i] = ascii_index;
        }

        else if (islower(text[i]))
        {

            int alpha_index = text[i] - 'a';
            int shifted_index = (alpha_index + key) % 26;
            char ascii_index = shifted_index + 'a';

            new_text[i] = ascii_index;
        }
        else
        {
            new_text[i] = text[i];
        }
    }
    new_text[strlen(text)] = '\0';

    return new_text;
}
