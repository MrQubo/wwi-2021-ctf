greetings = open("greetings.txt", "r").read()

print("""int choosen_lang;""")

for line in greetings.split("\n"):
    if not len(line):
        continue
    lang_id, lang, *greeting = line.split()
    greeting = ' '.join(greeting)
    print(f"int {lang.lower()} = open(\"{lang_id}.txt\", O_RDONLY);")
    print(f"""if ({lang.lower()} == -1) {{
    puts(\"{lang} greeting is missing :<");
    exit(0);
}}""")

print("""
puts("Which language do you want to be greeted in?");
fgets(lang, 100, stdin);

if (lang[strlen(lang) - 1] == '\\n') {
    lang[strlen(lang) - 1] = '\\0';
}

""")


for i, line in enumerate(greetings.split("\n")):
    if not len(line):
        continue
    lang_id, lang, *greeting = line.split()
    greeting = ' '.join(greeting)
    if i == 0:
        print(f"""if (strcmp(lang, \"{lang}\") == 0) {{
    choosen_lang = {lang.lower()};
}}""")
    elif lang != "Pirate":
        print(f"""else if (strcmp(lang, \"{lang}\") == 0) {{
    choosen_lang = {lang.lower()};
}}""")
    else:
        print(f"""else if (strcmp(lang, \"{lang}\") == 0) {{
    puts(\"Yo-ho-ho, matey you really thought I'm gonna let you hear secret pirate greeting?\");
    exit(0);
}}""")
print(f"""else {{
    puts("Never heard of this language.");
    exit(0);
}}""")
