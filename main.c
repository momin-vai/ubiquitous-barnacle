
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const char *words[] = {
        "nova", "shadow", "pixel", "cyber",
        "orbit", "flux", "zenith", "frost",
        "echo", "astro", "cloud", "nexus",
        "phantom", "neon", "wolf"
    };

    int size = sizeof(words) / sizeof(words[0]);

    srand(time(NULL));

    printf("Random Email Usernames\n");
    printf("----------------------\n");

    for (int i = 0; i < 20; i++) {
        int first = rand() % size;
        int second = rand() % size;
        int number = 10 + rand() % 9990;

        printf("%s%s%d@gmail.com\n",
               words[first], words[second], number);
    }

    return 0;
}
