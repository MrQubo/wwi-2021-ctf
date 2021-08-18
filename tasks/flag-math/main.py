#!/usr/bin/python3 -u

import string
import sys


def sanitize(line):
    assert len(line) < 60

    safe_chars = string.ascii_letters + string.digits + '+-*/= \t'
    assert all(c in safe_chars for c in line)

    words = line.split()
    assert 'import' not in words

for line in sys.stdin:
    line = line.strip()

    if len(line) <= 0:
        continue
    sanitize(line)

    if line.startswith('print '):
        line = line[len('print '):]
        print(eval(line))
    else:
        exec(line)
