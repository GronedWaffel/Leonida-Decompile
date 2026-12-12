/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void tx_fpart(byte *param_1,byte *param_2,undefined8 param_3)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  
  bVar4 = *param_2;
  pbVar3 = param_1;
  if (bVar4 != 0) {
    lVar1 = 0;
    do {
      param_2 = param_2 + 1;
      uVar5 = (uint)bVar4;
      if ((uVar5 | 0x20) - 0x61 < 0x1a) {
code_r0x00120d75:
        lVar1 = lVar1 + 1;
        *pbVar3 = bVar4;
      }
      else if ((uVar5 & 0xffffffc0) != 0x80) {
        if ((((byte)(bVar4 - 0x30) < 10) || (bVar4 == 0x5f)) || (uVar5 == 0x2d))
        goto code_r0x00120d75;
        if (uVar5 == 0x20) {
          if (lVar1 == 0) {
            lVar1 = 0;
          }
          else {
            bVar4 = 0x20;
            if (pbVar3[-1] != 0x20) goto code_r0x00120d75;
          }
        }
        else {
          bVar4 = 0x5f;
          if ((lVar1 == 0) || (pbVar3[-1] != 0x5f)) goto code_r0x00120d75;
        }
      }
      bVar4 = *param_2;
      pbVar3 = param_1 + lVar1;
    } while ((bVar4 != 0) && (lVar1 < 0x28));
  }
  do {
    pbVar2 = pbVar3;
    if (pbVar2 <= param_1) break;
    pbVar3 = pbVar2 + -1;
  } while (pbVar2[-1] == 0x20);
  if (pbVar2 == param_1) {
    pbVar2 = (byte *)(*(code *)PTR_stpcpy_0058b5d0)(param_1,param_3);
  }
  *pbVar2 = 0;
  return;
}

