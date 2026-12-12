/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int tx_read(undefined8 param_1,long param_2,ulong *param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  lVar4 = (*(code *)PTR_fopen_0058b3d8)(param_1,&UNK_0059c884 /* "rb" */);
  *param_3 = 0;
  if (lVar4 == 0) {
    piVar6 = (int *)(*(code *)PTR___error_0058b3b8)();
    iVar3 = -*piVar6;
  }
  else {
    uVar5 = (*(code *)PTR_fread_0058b448)(param_2,1,0x10001,lVar4);
    puVar1 = PTR___isthreaded_0058b510;
    *param_3 = uVar5;
    if (*(int *)puVar1 == 0) {
      uVar2 = *(uint *)(lVar4 + 0x10) >> 6 & 1;
    }
    else {
      uVar2 = (*(code *)PTR_ferror_0058b518)(lVar4);
    }
    (*(code *)PTR_fclose_0058b3e8)(lVar4);
    iVar3 = -5;
    if (uVar2 == 0) {
      iVar3 = -0x1b;
      if (*param_3 < 0x10001) {
        iVar3 = 0;
        *(undefined1 *)(param_2 + *param_3) = 0;
      }
    }
  }
  return iVar3;
}

