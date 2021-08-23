gcc -c -Wall -Werror -fpic libb.c 
gcc -shared -o libb.so  libb.o 
export LD_PRELOAD=./libb.so
./ltrace_me
