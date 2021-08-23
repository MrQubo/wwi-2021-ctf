
int rand() {
    static int c = 0;
    if (c == 0)
        return c++, 245;
    else if (c == 1)
        return c++, 76;
    else if (c == 2)
        return c++, 190;
    else if (c == 3)
        return c++, 66;
    else if (c == 4)
        return c++, 10;
    else if (c == 5)
        return c++, 158;
    else if (c == 6)
        return c++, 1;
    else if (c == 7)
        return c++, 230;
    else if (c == 8)
        return c++, 129;
    else if (c == 9)
        return c++, 202;
    else if (c == 10)
        return c++, 254;
    else if (c == 11)
        return c++, 77;
    else if (c == 12)
        return c++, 232;
    else if (c == 13)
        return c++, 97;
    else if (c == 14)
        return c++, 1;
    else if (c == 15)
        return c++, 20;
    else
        return 1;
}
