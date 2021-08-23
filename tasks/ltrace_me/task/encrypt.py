from Crypto.Cipher import AES
from Crypto.Cipher.AES import MODE_ECB

flag = b"wwictf{Pr3lO4d_f0r_Th3_w1N_:-))}"
assert len(flag) == 32
key = bytes([245, 76, 190, 66, 10, 158, 1, 230, 129, 202, 254, 77, 232, 97, 1, 20,])

aes = AES.new(key, mode=MODE_ECB)
encrypted = aes.encrypt(flag)

print("{", end="")
for i, v in enumerate(encrypted):
    print(v, end=", " if i + 1 < len(encrypted) else "")
print("}")
