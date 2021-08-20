#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <fcntl.h>

char lang[100];
char greeting[100];

typedef struct choices_t {
    char name[100];
    int choosen_lang;
} choices_t;

int main() {
    choices_t choices;

    int french = open("1.txt", O_RDONLY);
    if (french == -1) {
        puts("French greeting is missing :<");
        exit(0);
    }
    int spanish = open("2.txt", O_RDONLY);
    if (spanish == -1) {
        puts("Spanish greeting is missing :<");
        exit(0);
    }
    int russian = open("3.txt", O_RDONLY);
    if (russian == -1) {
        puts("Russian greeting is missing :<");
        exit(0);
    }
    int chinese = open("4.txt", O_RDONLY);
    if (chinese == -1) {
        puts("Chinese greeting is missing :<");
        exit(0);
    }
    int italian = open("5.txt", O_RDONLY);
    if (italian == -1) {
        puts("Italian greeting is missing :<");
        exit(0);
    }
    int japanese = open("6.txt", O_RDONLY);
    if (japanese == -1) {
        puts("Japanese greeting is missing :<");
        exit(0);
    }
    int german = open("7.txt", O_RDONLY);
    if (german == -1) {
        puts("German greeting is missing :<");
        exit(0);
    }
    int portuguese = open("8.txt", O_RDONLY);
    if (portuguese == -1) {
        puts("Portuguese greeting is missing :<");
        exit(0);
    }
    int korean = open("9.txt", O_RDONLY);
    if (korean == -1) {
        puts("Korean greeting is missing :<");
        exit(0);
    }
    int arabic = open("10.txt", O_RDONLY);
    if (arabic == -1) {
        puts("Arabic greeting is missing :<");
        exit(0);
    }
    int danish = open("11.txt", O_RDONLY);
    if (danish == -1) {
        puts("Danish greeting is missing :<");
        exit(0);
    }
    int pirate = open("12.txt", O_RDONLY);
    if (pirate == -1) {
        puts("Pirate greeting is missing :<");
        exit(0);
    }
    int swahili = open("13.txt", O_RDONLY);
    if (swahili == -1) {
        puts("Swahili greeting is missing :<");
        exit(0);
    }
    int dutch = open("14.txt", O_RDONLY);
    if (dutch == -1) {
        puts("Dutch greeting is missing :<");
        exit(0);
    }
    int greek = open("15.txt", O_RDONLY);
    if (greek == -1) {
        puts("Greek greeting is missing :<");
        exit(0);
    }
    int polish = open("16.txt", O_RDONLY);
    if (polish == -1) {
        puts("Polish greeting is missing :<");
        exit(0);
    }
    int indonesian = open("17.txt", O_RDONLY);
    if (indonesian == -1) {
        puts("Indonesian greeting is missing :<");
        exit(0);
    }
    int hindi = open("18.txt", O_RDONLY);
    if (hindi == -1) {
        puts("Hindi greeting is missing :<");
        exit(0);
    }
    int turkish = open("19.txt", O_RDONLY);
    if (turkish == -1) {
        puts("Turkish greeting is missing :<");
        exit(0);
    }
    int hebrew = open("20.txt", O_RDONLY);
    if (hebrew == -1) {
        puts("Hebrew greeting is missing :<");
        exit(0);
    }
    int swedish = open("21.txt", O_RDONLY);
    if (swedish == -1) {
        puts("Swedish greeting is missing :<");
        exit(0);
    }
    int norwegian = open("22.txt", O_RDONLY);
    if (norwegian == -1) {
        puts("Norwegian greeting is missing :<");
        exit(0);
    }

    puts("Which language do you want to be greeted in?");
    fgets(lang, 100, stdin);

    if (lang[strlen(lang) - 1] == '\n') {
        lang[strlen(lang) - 1] = '\0';
    }

    if (strcmp(lang, "French") == 0) {
        choices.choosen_lang = french;
    }
    else if (strcmp(lang, "Spanish") == 0) {
        choices.choosen_lang = spanish;
    }
    else if (strcmp(lang, "Russian") == 0) {
        choices.choosen_lang = russian;
    }
    else if (strcmp(lang, "Chinese") == 0) {
        choices.choosen_lang = chinese;
    }
    else if (strcmp(lang, "Italian") == 0) {
        choices.choosen_lang = italian;
    }
    else if (strcmp(lang, "Japanese") == 0) {
        choices.choosen_lang = japanese;
    }
    else if (strcmp(lang, "German") == 0) {
        choices.choosen_lang = german;
    }
    else if (strcmp(lang, "Portuguese") == 0) {
        choices.choosen_lang = portuguese;
    }
    else if (strcmp(lang, "Korean") == 0) {
        choices.choosen_lang = korean;
    }
    else if (strcmp(lang, "Arabic") == 0) {
        choices.choosen_lang = arabic;
    }
    else if (strcmp(lang, "Danish") == 0) {
        choices.choosen_lang = danish;
    }
    else if (strcmp(lang, "Pirate") == 0) {
        puts("Yo-ho-ho, matey you really thought I'm gonna let you hear secret pirate greeting?");
        exit(0);
    }
    else if (strcmp(lang, "Swahili") == 0) {
        choices.choosen_lang = swahili;
    }
    else if (strcmp(lang, "Dutch") == 0) {
        choices.choosen_lang = dutch;
    }
    else if (strcmp(lang, "Greek") == 0) {
        choices.choosen_lang = greek;
    }
    else if (strcmp(lang, "Polish") == 0) {
        choices.choosen_lang = polish;
    }
    else if (strcmp(lang, "Indonesian") == 0) {
        choices.choosen_lang = indonesian;
    }
    else if (strcmp(lang, "Hindi") == 0) {
        choices.choosen_lang = hindi;
    }
    else if (strcmp(lang, "Turkish") == 0) {
        choices.choosen_lang = turkish;
    }
    else if (strcmp(lang, "Hebrew") == 0) {
        choices.choosen_lang = hebrew;
    }
    else if (strcmp(lang, "Swedish") == 0) {
        choices.choosen_lang = swedish;
    }
    else if (strcmp(lang, "Norwegian") == 0) {
        choices.choosen_lang = norwegian;
    }
    else {
        puts("Never heard of this language.");
        exit(0);
    }

    puts("What's your name?");
    // I still cannot get while some people stick
    // to gets function. It's XXI century folks, just
    // use fgets and be safe.
    fgets(choices.name, 0x100, stdin);

    printf("%d\n", choices.choosen_lang);

    size_t no_of_bytes = read(choices.choosen_lang, greeting, 100);
    greeting[no_of_bytes] = '\0';

    printf("%s %s", greeting, choices.name);
}
