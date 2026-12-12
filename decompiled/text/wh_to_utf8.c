/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

long wh_to_utf8(long param_1,long param_2,uint param_3,byte *param_4)

{
  ushort uVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  
  pbVar2 = param_4;
  if (param_2 != 0) {
    lVar3 = 0;
    do {
      bVar4 = *(byte *)(param_1 + lVar3);
      if (bVar4 == 0) {
        *pbVar2 = 0x20;
code_r0x0012aa13:
        pbVar2 = pbVar2 + 1;
      }
      else {
        if (param_3 == 0 || -1 < (char)bVar4) {
          *pbVar2 = bVar4;
          goto code_r0x0012aa13;
        }
        uVar1 = *(ushort *)
                 (*(long *)(wh_to_utf8_T + (ulong)param_3 * 8) + (ulong)(bVar4 & 0x7f) * 2);
        bVar4 = (byte)uVar1;
        if (uVar1 < 0x80) {
          *pbVar2 = bVar4;
          goto code_r0x0012aa13;
        }
        if (uVar1 < 0x800) {
          *pbVar2 = (byte)(uVar1 >> 6) | 0xc0;
          pbVar2[1] = bVar4 & 0x3f | 0x80;
          pbVar2 = pbVar2 + 2;
        }
        else {
          *pbVar2 = (byte)(uVar1 >> 0xc) | 0xe0;
          pbVar2[1] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
          pbVar2[2] = bVar4 & 0x3f | 0x80;
          pbVar2 = pbVar2 + 3;
        }
      }
      lVar3 = lVar3 + 1;
    } while (param_2 != lVar3);
  }
  *pbVar2 = 0;
  return (long)pbVar2 - (long)param_4;
}

