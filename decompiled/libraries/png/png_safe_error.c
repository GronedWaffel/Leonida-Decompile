/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_safe_error(long param_1,char *param_2)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  ulong uVar7;
  
  plVar1 = *(long **)(param_1 + 0x88);
  if (plVar1 != (long *)0x0) {
    if ((param_2 == (char *)0x0) || (cVar6 = *param_2, cVar6 == '\0')) {
      uVar4 = 0;
    }
    else {
      uVar7 = 0;
      do {
        uVar4 = uVar7 + 1;
        *(char *)((long)plVar1 + uVar7 + 0x24) = cVar6;
        if (0x3d < uVar7) break;
        cVar6 = param_2[uVar7 + 1];
        uVar7 = uVar4;
      } while (cVar6 != '\0');
    }
    *(undefined1 *)((long)plVar1 + uVar4 + 0x24) = 0;
    *(byte *)(plVar1 + 4) = *(byte *)(plVar1 + 4) | 2;
    if ((*plVar1 != 0) && (lVar5 = *(long *)(*plVar1 + 0x10), lVar5 != 0)) {
      (*(code *)PTR_longjmp_0058b728)(lVar5,1);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined8 *)((long)plVar1 + 0x24) = 0x676e6f6c20646162;
    lVar5 = 0xd;
    *(undefined4 *)((long)plVar1 + 0x2c) = 0x3a706d6a;
    *(undefined2 *)(plVar1 + 6) = 0x20;
    if ((param_2 != (char *)0x0) && (cVar6 = *param_2, cVar6 != '\0')) {
      lVar3 = 0;
      do {
        lVar5 = lVar3;
        *(char *)((long)plVar1 + lVar5 + 0x31) = cVar6;
        if (0x3d < lVar5 + 0xdU) break;
        cVar6 = param_2[lVar5 + 1];
        lVar3 = lVar5 + 1;
      } while (cVar6 != '\0');
      lVar5 = lVar5 + 0xe;
    }
    *(undefined1 *)((long)plVar1 + lVar5 + 0x24) = 0;
  }
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

