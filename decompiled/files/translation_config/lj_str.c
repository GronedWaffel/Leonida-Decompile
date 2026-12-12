/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int lj_str(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  undefined8 in_RAX;
  long lVar6;
  uint uVar7;
  byte *pbVar8;
  undefined8 uStack_38;
  
  pbVar3 = lj_end;
  iVar5 = -1;
  if (((lj_p < lj_end) && (*lj_p == 0x22)) &&
     (lj_p = lj_p + 1, pbVar8 = param_1, uStack_38 = in_RAX, lj_p < lj_end)) {
    while( true ) {
      bVar2 = *lj_p;
      pbVar1 = lj_p + 1;
      if (bVar2 == 0x22) break;
      if (bVar2 < 0x20) {
        lj_p = pbVar1;
        return -1;
      }
      if (bVar2 == 0x5c) {
        if (pbVar3 <= pbVar1) {
          lj_p = pbVar1;
          return -1;
        }
        bVar2 = lj_p[1];
        uVar7 = (uint)bVar2;
        bVar4 = (byte)(bVar2 + 0x9e) >> 1 | bVar2 * -0x80;
        if ((bVar4 < 10) && ((0x345U >> (bVar4 & 0x1f) & 1) != 0)) {
          uVar7 = *(uint *)(&UNK_005fa5a0 + (ulong)bVar4 * 4);
        }
        uStack_38 = CONCAT44(uVar7,(int)uStack_38);
        if (bVar2 == 0x75) {
          lj_p = lj_p + 2;
          iVar5 = lj_hex4((long)&uStack_38 + 4);
          if (iVar5 != 0) {
            return -1;
          }
          uVar7 = uStack_38._4_4_;
          if ((uStack_38._4_4_ & 0xfffffc00) != 0xd800) {
            if ((uStack_38._4_4_ & 0xfffffc00) == 0xdc00) {
              return -1;
            }
            goto code_r0x0011f0bb;
          }
          if ((long)pbVar3 - (long)lj_p < 6) {
            return -1;
          }
          if (*lj_p != 0x5c) {
            return -1;
          }
          if (lj_p[1] != 0x75) {
            return -1;
          }
          lj_p = lj_p + 2;
          iVar5 = lj_hex4(&uStack_38);
          if (iVar5 != 0) {
            return -1;
          }
          if ((int)uStack_38 - 0xe000U < 0xfffffc00) {
            return -1;
          }
          uVar7 = uVar7 * 0x400 + -0x35fdc00 + (int)uStack_38;
          uStack_38 = CONCAT44(uVar7,(int)uStack_38);
code_r0x0011f19a:
          *pbVar8 = (byte)(uVar7 >> 0x12) | 0xf0;
          pbVar8[1] = (byte)(uStack_38._4_4_ >> 0xc) & 0x3f | 0x80;
          pbVar8[2] = (byte)(uStack_38._4_4_ >> 6) & 0x3f | 0x80;
          pbVar8[3] = uStack_38._4_1_ & 0x3f | 0x80;
          pbVar8 = pbVar8 + 4;
        }
        else {
          lj_p = lj_p + 2;
          lVar6 = (*(code *)PTR_memchr_0058b5c8)(&UNK_005aecd7 /* "\"\\/bfnrt" */,bVar2,9);
          if (lVar6 == 0) {
            return -1;
          }
code_r0x0011f0bb:
          if (uVar7 < 0x80) {
            *pbVar8 = (byte)uVar7;
            goto code_r0x0011efe3;
          }
          bVar2 = uStack_38._4_1_;
          if (uVar7 < 0x800) {
            *pbVar8 = (byte)(uVar7 >> 6) | 0xc0;
            pbVar8[1] = uStack_38._4_1_ & 0x3f | 0x80;
            pbVar8 = pbVar8 + 2;
          }
          else {
            if (0xffff < uVar7) goto code_r0x0011f19a;
            *pbVar8 = (byte)(uVar7 >> 0xc) | 0xe0;
            pbVar8[1] = (byte)(uStack_38._4_4_ >> 6) & 0x3f | 0x80;
            pbVar8[2] = bVar2 & 0x3f | 0x80;
            pbVar8 = pbVar8 + 3;
          }
        }
      }
      else {
        lj_p = pbVar1;
        *pbVar8 = bVar2;
code_r0x0011efe3:
        pbVar8 = pbVar8 + 1;
      }
      if (pbVar3 <= lj_p) {
        return -1;
      }
    }
    lj_p = pbVar1;
    *pbVar8 = 0;
    iVar5 = (int)pbVar8 - (int)param_1;
  }
  return iVar5;
}

