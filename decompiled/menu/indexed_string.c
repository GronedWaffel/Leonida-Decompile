/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void indexed_string(char *param_1,int param_2)

{
  char cVar1;
  
  while (0 < param_2) {
    param_2 = param_2 + -1;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return;
}

