/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

bool ui_helper_a6582(char *param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = param_1[2];
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    if (bVar1 < 6) {
      return false;
    }
  }
  else {
    if (cVar2 == '\x02') {
      return *(long *)(param_1 + 0x10) != 0;
    }
    if (cVar2 != '\x04' || bVar1 < 6) {
      return false;
    }
  }
  if ((bVar1 < 0x3b) && ((0x423800000010000U >> ((ulong)(uint)bVar1 & 0x3f) & 1) != 0)) {
    return false;
  }
  return true;
}

