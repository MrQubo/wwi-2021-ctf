#include "aes.hpp"
#include <iostream>
#include <cassert>
#include <unistd.h>
#include <cstdlib>
#include <vector>
#include <sys/syscall.h>

#define CHECK(val) do {\
    int v = rand(); \
    if (v != (val)) {\
        std::cerr << "Expected return value " << (val) << " but got " << v << "\n";\
        exit(1);\
    }\
    key.push_back(val);\
    } while (0)

uint8_t enc[] = {29, 133, 232, 179, 30, 64, 91, 138, 249, 181, 214, 38, 137, 55, 187, 224, 100, 41, 249, 169, 119, 50, 218, 251, 129, 111, 119, 34, 213, 140, 51, 204, };

int main() {
    srand(0xdeadbeef);
    std::vector<uint8_t> key;
    std::cerr << "Gotta do 16 checks\n";
    CHECK(245);
    CHECK(76);
    CHECK(190);
    CHECK(66);
    CHECK(10);
    CHECK(158);
    CHECK(1);
    CHECK(230);
    CHECK(129);
    CHECK(202);
    CHECK(254);
    CHECK(77);
    CHECK(232);
    CHECK(97);
    CHECK(1);
    CHECK(20);
    AES_ctx ctx;
    AES_init_ctx(&ctx, key.data());
    AES_ECB_decrypt(&ctx, enc);
    AES_ECB_decrypt(&ctx, enc+16);
    syscall(SYS_write, 1, enc, sizeof(enc));
}
