/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ui_helper_a6741(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  uVar4 = _DAT_000d45c0;
  uVar3 = _DAT_000d4210;
  while( true ) {
    bVar1 = *param_3;
    if (bVar1 == 0) break;
    uVar6 = 1;
    if ((((char)bVar1 < '\0') && (uVar6 = 2, 0x1d < (byte)(bVar1 + 0x3e))) &&
       (uVar6 = 3, (bVar1 & 0xf0) != 0xe0)) {
      uVar6 = (uint)((byte)(bVar1 + 0x10) < 5) << 2;
    }
    for (uVar7 = 1; uVar7 < uVar6; uVar7 = uVar7 + 1) {
      if (-0x41 < (char)param_3[uVar7]) {
        uVar6 = 0;
      }
    }
    if (param_2 <= (int)(uVar6 + (uVar6 == 0))) break;
    uVar2 = uVar6;
    if (uVar6 < 2) {
      if (uVar6 == 0) {
        bVar5 = 0x3f;
      }
      else {
        bVar5 = bVar1;
        if (bVar1 < 0x21) {
          bVar5 = 0x20;
        }
        auVar8[1] = bVar1;
        auVar8[0] = bVar1;
        auVar8[2] = bVar1;
        auVar8[3] = bVar1;
        auVar8[4] = bVar1;
        auVar8[5] = bVar1;
        auVar8[6] = bVar1;
        auVar8[7] = bVar1;
        auVar8[8] = bVar1;
        auVar8[9] = bVar1;
        auVar8[10] = bVar1;
        auVar8[0xb] = bVar1;
        auVar8[0xc] = bVar1;
        auVar8[0xd] = bVar1;
        auVar8[0xe] = bVar1;
        auVar8[0xf] = bVar1;
        auVar8 = vpand_avx(auVar8,ZEXT416(uVar3));
        auVar8 = vpcmpeqb_avx(auVar8,ZEXT416(uVar4));
        auVar8 = vpmovsxbd_avx(auVar8);
        if ((((SUB161(auVar8 >> 0x1f,0) & 1) != 0 || (SUB161(auVar8 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar8 >> 0x5f,0) & 1) != 0) || auVar8[0xf] < '\0') {
          bVar5 = 0x20;
        }
      }
      *param_1 = bVar5;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      param_3 = param_3 + 1;
    }
    else {
      while (uVar2 != 0) {
        bVar1 = *param_3;
        param_3 = param_3 + 1;
        *param_1 = bVar1;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      }
      param_2 = param_2 - uVar6;
    }
  }
  *param_1 = 0;
  return;
}

