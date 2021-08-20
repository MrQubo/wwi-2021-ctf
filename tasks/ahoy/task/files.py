greetings = open("greetings.txt", "r").read()

for line in greetings.split("\n"):
    if not len(line):
        continue
    lang_id, lang, *greeting = line.split()
    greeting = ' '.join(greeting)
    with open(f"{lang_id}.txt", "w") as f:
        f.write(greeting)
