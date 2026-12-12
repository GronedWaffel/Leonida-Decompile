/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wh_break(long *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  
  if (*(int *)((long)param_1 + 0x3024) != 0) {
    wh_sync(param_1,&WH_PLAIN);
    if ((int)param_1[0x606] == 0) {
      lVar1 = *param_1;
      if ((ulong)*(uint *)(lVar1 + 0x30000) < 0x2ffa0) {
        *(undefined1 *)(lVar1 + (ulong)*(uint *)(lVar1 + 0x30000)) = 10;
        uVar2 = *(int *)(lVar1 + 0x30000) + 1;
        *(uint *)(lVar1 + 0x30000) = uVar2;
        *(undefined1 *)(lVar1 + (ulong)uVar2) = 0;
      }
      else {
        *(undefined4 *)(lVar1 + 0x5a570) = 1;
        *(undefined4 *)(param_1 + 0x606) = 1;
      }
    }
    *(undefined4 *)((long)param_1 + 0x3024) = 0;
    *(undefined4 *)((long)param_1 + 0x302c) = 0;
  }
  if ((param_2 != 0) && (*(int *)((long)param_1 + 0x302c) == 0)) {
    lVar1 = *param_1;
    uVar2 = *(uint *)(lVar1 + 0x30000);
    if ((ulong)uVar2 != 0) {
      if ((int)param_1[0x606] == 0) {
        if (uVar2 < 0x2ffa0) {
          *(undefined1 *)(lVar1 + (ulong)uVar2) = 10;
          uVar2 = *(int *)(lVar1 + 0x30000) + 1;
          *(uint *)(lVar1 + 0x30000) = uVar2;
          *(undefined1 *)(lVar1 + (ulong)uVar2) = 0;
        }
        else {
          *(undefined4 *)(lVar1 + 0x5a570) = 1;
          *(undefined4 *)(param_1 + 0x606) = 1;
        }
      }
      *(undefined4 *)((long)param_1 + 0x302c) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x605) = 0;
  return;
}

