/* The cross toolchain's glibc (2.38+) redirects strtol & co. to __isoc23_* and libstdc++ uses arc4random (2.36); the Zybo runs
   glibc 2.35. Provide those here, on top of the old versioned entry points, so libGL.so.1 loads there. */
#include <stdint.h>
#include <sys/syscall.h>
#include <unistd.h>
long strtol_g24(const char*, char**, int);
unsigned long strtoul_g24(const char*, char**, int);
unsigned long long strtoull_g24(const char*, char**, int);
__asm__(".symver strtol_g24, strtol@GLIBC_2.4");
__asm__(".symver strtoul_g24, strtoul@GLIBC_2.4");
__asm__(".symver strtoull_g24, strtoull@GLIBC_2.4");
__attribute__((visibility("hidden"))) long __isoc23_strtol(const char* s, char** e, int b) { return strtol_g24(s, e, b); }
__attribute__((visibility("hidden"))) unsigned long __isoc23_strtoul(const char* s, char** e, int b) { return strtoul_g24(s, e, b); }
__attribute__((visibility("hidden"))) unsigned long long __isoc23_strtoull(const char* s, char** e, int b) { return strtoull_g24(s, e, b); }
__attribute__((visibility("hidden"))) uint32_t arc4random(void)
{
    uint32_t v = 0;
    if (syscall(SYS_getrandom, &v, sizeof(v), 0) != (long)sizeof(v)) { v = (uint32_t)getpid() * 2654435761u; }
    return v;
}
