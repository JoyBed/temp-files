#include <stdio.h>
void _mesa_error_no_memory(const char *caller) { fprintf(stderr, "out of memory in %s\n", caller); }
