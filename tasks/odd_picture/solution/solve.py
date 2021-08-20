picture = open("picture.ascii.pgm", "r").read()
header = "\n".join(list(picture.split("\n"))[:3])
data = "\n".join(list(picture.split("\n"))[3:])

data = [int(x) for x in data.split()]

for i in range(len(data)):
    data[i] = 255 if data[i] % 2 == 0 else 1

open("solved.ascii.pgm", "w").write(header + '\n' + " ".join(str(x) for x in data))
