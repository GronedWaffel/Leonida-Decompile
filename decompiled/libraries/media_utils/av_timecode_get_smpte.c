/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_timecode_get_smpte
               (ulong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  
  iVar2 = (int)param_1;
  uVar8 = (long)param_1 >> 0x20;
  uVar1 = (long)iVar2 + uVar8 * -0x1e;
  uVar7 = 0;
  if ((uVar1 != 0) && (uVar7 = 0, -1 < (long)(uVar1 ^ uVar8))) {
    uVar7 = 0;
    if (((param_6 & 0x80000001) == 1) && (uVar7 = 0x800000, (long)iVar2 == uVar8 * 0x32)) {
      uVar7 = 0x800000;
      if (0 < iVar2) {
        uVar7 = 0x80;
      }
      if (param_1 >> 0x20 != 0) {
        uVar7 = 0x80;
      }
    }
    param_6 = (int)param_6 / 2;
  }
  param_3 = param_3 + (((uint)(param_3 / 6 + (param_3 >> 0x1f)) >> 2) - (param_3 >> 0x1f)) * -0x18;
  param_4 = ~((int)param_4 >> 0x1f) & param_4;
  if (0x3a < (int)param_4) {
    param_4 = 0x3b;
  }
  param_5 = ~((int)param_5 >> 0x1f) & param_5;
  uVar3 = 0x3b;
  if ((int)param_5 < 0x3b) {
    uVar3 = param_5;
  }
  uVar4 = ((int)param_6 % 0x28) * 0x67;
  bVar5 = (char)((uVar4 & 0xffff) >> 0xf) + ((char)(uVar4 >> 8) >> 2);
  uVar4 = param_3 * 0x67;
  cVar6 = (char)((uVar4 & 0xffff) >> 0xf) + ((char)(uVar4 >> 8) >> 2);
  return (int)(char)((char)param_3 + cVar6 * -10) |
         (int)cVar6 << 4 | param_2 << 0x1e | (param_4 * 0x1a >> 8 & 0xff) << 0xc |
         (uint)(byte)((char)param_4 + (char)(param_4 * 0x1a >> 8) * -10) << 8 |
         (uint)(byte)((char)uVar3 + (char)(uVar3 * 0x1a >> 8) * -10) << 0x10 |
         (uVar3 * 0x1a >> 8 & 0xff) << 0x14 | uVar7 | (uint)bVar5 << 0x1c |
         (uint)(byte)((char)((int)param_6 % 0x28) + bVar5 * -10) << 0x18;
}

