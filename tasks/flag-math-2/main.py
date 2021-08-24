#!/usr/bin/python3 -u

import string
import sys


def sanitize_(line):
    assert len(line) < 60

    safe_chars = string.ascii_letters + string.digits + '+-*/= \t'
    assert all(c in safe_chars for c in line)

    words = line.split()
    assert 'import' not in words

for line_ in sys.stdin:
    line_ = line_.strip()

    if len(line_) <= 0:
        continue
    sanitize_(line_)

    if line_.startswith('print '):
        line_ = line_[len('print '):]
        print(eval(line_))
    else:
        exec(line_)
