/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 lj_hex4(uint *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  
  *param_1 = 0;
  pbVar2 = lj_end;
  uVar3 = 0xffffffff;
  pbVar1 = lj_p;
  if (lj_p < lj_end) {
    uVar4 = *lj_p - 0x30;
    if (9 < uVar4) {
      uVar4 = *lj_p | 0x20;
      if (5 < uVar4 - 0x61) {
        return 0xffffffff;
      }
      uVar4 = uVar4 - 0x57;
    }
    pbVar1 = lj_p + 1;
    *param_1 = uVar4;
    if (pbVar1 < pbVar2) {
      uVar5 = *pbVar1 - 0x30;
      if (9 < uVar5) {
        uVar5 = *pbVar1 | 0x20;
        if (5 < uVar5 - 0x61) {
          lj_p = pbVar1;
          return 0xffffffff;
        }
        uVar5 = uVar5 - 0x57;
      }
      pbVar1 = lj_p + 2;
      uVar5 = uVar4 << 4 | uVar5;
      *param_1 = uVar5;
      if (pbVar1 < pbVar2) {
        uVar4 = *pbVar1 - 0x30;
        if (9 < uVar4) {
          uVar4 = *pbVar1 | 0x20;
          if (5 < uVar4 - 0x61) {
            lj_p = pbVar1;
            return 0xffffffff;
          }
          uVar4 = uVar4 - 0x57;
        }
        pbVar1 = lj_p + 3;
        uVar4 = uVar5 << 4 | uVar4;
        *param_1 = uVar4;
        if (pbVar1 < pbVar2) {
          uVar5 = *pbVar1 - 0x30;
          if (9 < uVar5) {
            uVar5 = *pbVar1 | 0x20;
            if (5 < uVar5 - 0x61) {
              lj_p = pbVar1;
              return 0xffffffff;
            }
            uVar5 = uVar5 - 0x57;
          }
          uVar3 = 0;
          *param_1 = uVar4 << 4 | uVar5;
          pbVar1 = lj_p + 4;
        }
      }
    }
  }
  lj_p = pbVar1;
  return uVar3;
}

