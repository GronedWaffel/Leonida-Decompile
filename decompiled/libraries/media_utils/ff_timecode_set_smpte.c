/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_timecode_set_smpte
               (uint *param_1,int *param_2,int *param_3,int *param_4,uint *param_5,
               undefined8 param_6,uint param_7,int param_8,int param_9)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = (int)((ulong)param_6 >> 0x20);
  iVar5 = (int)param_6;
  iVar7 = (param_7 & 0xf) + (param_7 >> 4 & 3) * 10;
  if (9 < (param_7 & 0xf)) {
    iVar7 = 0;
  }
  *param_2 = iVar7;
  uVar3 = param_7 >> 8 & 0xf;
  iVar7 = uVar3 + (param_7 >> 0xc & 7) * 10;
  if (9 < uVar3) {
    iVar7 = 0;
  }
  *param_3 = iVar7;
  uVar3 = param_7 >> 0x10 & 0xf;
  iVar7 = uVar3 + (param_7 >> 0x14 & 7) * 10;
  if (9 < uVar3) {
    iVar7 = 0;
  }
  *param_4 = iVar7;
  uVar1 = param_7 >> 0x18 & 0xf;
  uVar3 = uVar1 + (param_7 >> 0x1c & 3) * 10;
  if (9 < uVar1) {
    uVar3 = 0;
  }
  *param_5 = uVar3;
  uVar4 = (ulong)iVar6;
  *param_1 = (uint)(param_8 == 0 & (byte)(param_7 >> 0x1e));
  uVar2 = (long)iVar5 + uVar4 * -0x1e;
  if ((uVar2 != 0) && (-1 < (long)(uVar2 ^ uVar4))) {
    uVar3 = *param_5;
    *param_5 = uVar3 * 2;
    if (param_9 == 0) {
      if (((long)iVar5 != uVar4 * 0x32) || (iVar7 = 7, iVar5 < 1 && iVar6 == 0)) {
        iVar7 = 0x17;
      }
      *param_5 = uVar3 * 2 | param_7 >> iVar7 & 1;
      return;
    }
  }
  return;
}

