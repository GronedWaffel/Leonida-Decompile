/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint get_cabac_noinline(uint *param_1,byte *param_2)

{
  ushort *puVar1;
  char cVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = *param_1;
  uVar7 = param_1[1] -
          (uint)(byte)ff_h264_cabac_tables
                      [(ulong)((uint)*param_2 + (param_1[1] & 0xc0) * 2) + 0x200];
  uVar8 = uVar7 * 0x20000;
  uVar6 = (uint)(byte)ff_h264_cabac_tables
                      [(ulong)((uint)*param_2 + (param_1[1] & 0xc0) * 2) + 0x200];
  if (uVar5 < uVar8) {
    uVar6 = uVar7;
  }
  uVar3 = (ulong)*param_2 ^ -(ulong)(uVar8 < uVar5);
  bVar4 = (char)LZCOUNT(uVar6) - 0x17;
  uVar5 = uVar5 - (uVar8 & (uint)-(ulong)(uVar8 < uVar5)) << (bVar4 & 0x1f);
  *param_2 = ff_h264_cabac_tables[uVar3 + 0x480];
  if ((short)uVar5 == 0) {
    puVar1 = *(ushort **)(param_1 + 4);
    *(long *)(param_1 + 4) = *(long *)(param_1 + 4) + 2;
    cVar2 = '\0';
    for (uVar7 = uVar5; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
      cVar2 = cVar2 + '\x01';
    }
    uVar5 = uVar5 + ((((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0xf) - 0xffff <<
                    (cVar2 - 0x10U & 0x1f));
  }
  *param_1 = uVar5;
  param_1[1] = uVar6 << (bVar4 & 0x1f);
  return (uint)uVar3 & 1;
}

