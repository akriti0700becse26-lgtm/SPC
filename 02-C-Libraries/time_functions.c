#include <stdio.h>
#include <time.h>

int main() {
    time_t currenttime;

    time(&currenttime);

    printf("Current date and time: %s", ctime(&currenttime));

    return 0;
}
