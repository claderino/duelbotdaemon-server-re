#include <windows.h>
#include <stdio.h>
typedef size_t (*MaxLenFn)(size_t);
typedef int (*CompFn)(const char*, size_t, char*, size_t*);
typedef int (*ULenFn)(const char*, size_t, size_t*);
typedef int (*UncompFn)(const char*, size_t, char*, size_t*);
typedef int (*ValidFn)(const char*, size_t);
int main() {
    HMODULE h = LoadLibraryW(L"D:\\service\\DuelbotDaemon\\bin\\AIAgentDLL.dll");
    MaxLenFn maxlen = (MaxLenFn)GetProcAddress(h, "snappy_max_compressed_length");
    CompFn comp = (CompFn)GetProcAddress(h, "snappy_compress");
    ULenFn ulen = (ULenFn)GetProcAddress(h, "snappy_uncompressed_length");
    UncompFn uncomp = (UncompFn)GetProcAddress(h, "snappy_uncompress");
    ValidFn valid = (ValidFn)GetProcAddress(h, "snappy_validate_compressed_buffer");
    char in[64];
    for (int i = 0; i < 64; i++) in[i] = (char)('a' + (i % 26));
    size_t cap = maxlen(64), outlen = cap, backlen = 64;
    char* out = new char[cap]; char back[64];
    int rc1 = comp(in, 64, out, &outlen);
    size_t declen = 0;
    int rc2 = ulen(out, outlen, &declen);
    int rc3 = valid(out, outlen);
    int rc4 = uncomp(out, outlen, back, &backlen);
    printf("maxlen(64)=%zu compress=%d outlen=%zu uncompressed_length=%d declen=%zu validate=%d uncompress=%d backlen=%zu equal=%d\n",
           cap, rc1, outlen, rc2, declen, rc3, rc4, backlen, memcmp(in, back, 64) == 0);
    return 0;
}
