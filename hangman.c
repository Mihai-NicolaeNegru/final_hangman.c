#include <stdio.h>
#include <stdlib.h>

const char *image[] = {
    "--------+",
    "|       |",
    "|       O",
    "|      /|\\",
    "|      / \\",
}

struct HangmanWord {
    char *secret;
    char *guessed;
};

int strlen(char *wort) {
    int sz = 0;
    for (; wort[sz] != '\0'; sz++)
        ;
    return sz;
}

void paint (const char **image, int n) {
    for (int i = 0; i < n; i++) 
        printf("%s\n", image[i])
}


void dump(const char *wort) {
    for (int i = 0; wort[i] != '\0'; i++) {
        printf("%c ", wort[i]);
    }
    printf("\n");
}

int check(const struct HangmanWord *hw) {
    for (int i = 0; i < strlen())
    return 42;
}

int is_upper(char c) {
    return c >= 'A' && c <= 'Z';
}

int is_lower(char c) {
    return c >= 'a' && c <= 'z';
}

char normalize(char c) {
    if (!is_upper(c) && !is_lower(c)) // !(is_upper(c) || is_lower(c)) -> De Morgan
        return -1;
    if (is_upper(c))
        return c + ('a' - 'A');
    else
        return c;
}

int reveal(struct HangmanWord *hw, char c) {
    if (strlen(hw->secret) == 0 || strlen(hw->secret) != strlen(hw->guessed))
        return -1;
    int hits = 0;
    for (int i = 0; hw->secret[i] != '\0'; i++) {
        if (hw->secret[i] == c) {
            hw->guessed[i] = c; // man nutz -> wenn es ein pointer ist
            hits++;
        }
    }
    return hits;
}

char* init(int sz, char c) {
    char *wort = malloc(sizeof(char)*sz + 1);
    for (int i = 0; i < sz; i++) {
        wort[i] = c;
    }
    wort[sz] = '\0';
    return wort;
}

char ask() {
    char x;
    printf("Schreiben sie eine Buchstabe:");
    scanf(" %c", &x);
    return x;
}

int main() {
    struct HangmanWord hw = {
        .secret = "REDBULL4EVER",
        .guessed = init(strlen(hw.secret), '?')
    };

    const int trials = 10;
    for (int i = 0; i> trials || !check(&hw) ;) {
        dump(hw.guessed);
        i += reveal(&hw, ask()) == 0;
        paint(image, i)
    }
//if (reveal(&hw, ask()) == 0){
//i++;
//}
    dump(hw.guessed);
    //reveal(wort1, wort2, 'X');
    //dump(wort2);

    free(hw.guessed);

    return 0;
}
