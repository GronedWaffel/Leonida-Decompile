/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double av_strtod(byte *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  ulong uVar4;
  byte *pbVar5;
  double dVar6;
  undefined1 auVar7 [16];
  byte *pbStack_20;
  
  if ((*param_1 == 0x30) && ((param_1[1] & 0xdf) == 0x58)) {
    uVar4 = (*(code *)PTR_strtoul_0058b608)(param_1,&pbStack_20,0x10);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar4;
    auVar7 = vpunpckldq_avx(auVar7,_UNK_005b0700);
    auVar2 = vsubpd_avx(auVar7,_UNK_005b0050);
    auVar7 = vshufpd_avx(auVar2,auVar2,1);
    dVar6 = auVar7._0_8_ + auVar2._0_8_;
    pbVar5 = pbStack_20;
  }
  else {
    dVar6 = (double)(*(code *)PTR_strtod_0058b5c0)(param_1,&pbStack_20);
    pbVar5 = pbStack_20;
  }
  if (pbVar5 == param_1) goto code_r0x004cdbae;
  bVar3 = *pbVar5;
  if (bVar3 == 100) {
    uVar4 = 0x1f;
    if (pbVar5[1] == 0x42) {
      dVar6 = (double)(*(code *)PTR_exp2_0058b868)((dVar6 / _UNK_005e4738) * _UNK_005e4270);
      pbVar5 = pbVar5 + 2;
    }
    else {
code_r0x004cdb60:
      if ((0xef4b52fcf76baU >> (uVar4 & 0x3f) & 1) == 0) {
        lVar1 = (uVar4 & 0xff) * 0x18;
        if (pbVar5[1] == 0x69) {
          dVar6 = dVar6 * *(double *)(si_prefixes + lVar1);
          pbVar5 = pbVar5 + 2;
        }
        else {
          dVar6 = dVar6 * *(double *)(si_prefixes + lVar1 + 8);
          pbVar5 = pbVar5 + 1;
        }
      }
    }
    bVar3 = *pbVar5;
  }
  else {
    uVar4 = (ulong)(bVar3 - 0x45);
    if ((byte)(bVar3 - 0x45) < 0x36) goto code_r0x004cdb60;
  }
  if (bVar3 == 0x42) {
    dVar6 = dVar6 * _UNK_005e42c0;
    pbVar5 = pbVar5 + 1;
  }
code_r0x004cdbae:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = pbVar5;
  }
  return dVar6;
}

