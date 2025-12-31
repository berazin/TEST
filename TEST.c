#include <stdio.h>

int main() {
#ifdef __STDC__
    printf("STDC defined: %d\n", __STDC__);
#endif

#ifdef __STDC_VERSION__
    printf("C standard version: %ld\n", __STDC_VERSION__);
#else
    printf("No modern C standard detected\n");
#endif
    return 0;
}