#! /usr/bin/env python3

flag = open("flag.ascii.pgm", "r").read()
galaxy = open("galaxy.ascii.pgm", "r").read()

header = "\n".join(list(flag.split("\n"))[:3])

flag_data = "\n".join(list(flag.split("\n"))[3:])
flag_data = [int(x) for x in flag_data.split()]

galaxy_data = "\n".join(list(galaxy.split("\n"))[3:])
galaxy_data = [int(x) for x in galaxy_data.split()]

picture_data = [0] * len(galaxy_data)
for i in range(len(flag_data)):
    picture_data[i] = galaxy_data[i]
    if picture_data[i] % 2 == 1:
        picture_data[i] -= 1
    if flag_data[i] < 255:
        picture_data[i] += 1

open("picture.ascii.pgm", "w").write(header + '\n' + " ".join(str(x) for x in picture_data))
