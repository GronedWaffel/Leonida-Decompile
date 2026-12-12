/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void append_text(char *param_1,char *param_2)

{
  for (; *param_2 != '\0'; param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  return;
}

