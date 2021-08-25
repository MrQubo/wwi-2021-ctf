#!/usr/bin/python3 -u

import string
import sys


def sanitize_(line):
    assert line.__len__() < 60

    safe_chars = string.ascii_letters + string.digits + '+-*/= \t'
    for c in line:
        assert c in safe_chars

    words = line.split()
    assert 'import' not in words

for line_ in sys.stdin:
    line_ = line_.strip()

    if line_.__len__() <= 0:
        continue
    sanitize_(line_)

    exec(line_)
