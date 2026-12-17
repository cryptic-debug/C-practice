#include <stdio.h>
#include <string.h>

// Mad Libs Game

int main(){

    char noun[50];
    char verb[50];
    char adjective1[50];
    char adjective2[50];
    char adjective3[50];

    printf("Enter an adjective (description): ");
    fgets(adjective1, sizeof(adjective1), stdin);
    adjective1[strlen(adjective1) - 1] = '\0';

    printf("Enter a noun (animal  or person): ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun) - 1] = '\0';

    printf("Enter an adjective (description): ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strlen(adjective2) - 1] = '\0';

    printf("Enter a verb(ending w/ -ing): ");
    fgets(verb, sizeof(verb), stdin);
    verb[strlen(verb) - 1] = '\0';

    printf("Enter an adjective (description): ");
    fgets(adjective3, sizeof(adjective3), stdin);
    adjective3[strlen(adjective3) - 1] = '\0';

    printf("\nToday i met a %s %s\n",adjective1, noun);
    printf("This %s looked %sand %s\n",noun, adjective2, adjective3);
    printf("He started %s towards me after seeing me.\n", verb);

    return 0;
}