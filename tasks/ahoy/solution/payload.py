import sys
sys.stdout.buffer.write(b'Polish\n')
sys.stdout.buffer.write(b'a' * 100 + bytes([14]))
