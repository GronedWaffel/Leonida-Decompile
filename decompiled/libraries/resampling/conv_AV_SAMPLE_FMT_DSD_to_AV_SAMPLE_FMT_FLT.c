/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void conv_AV_SAMPLE_FMT_DSD_to_AV_SAMPLE_FMT_FLT
               (undefined8 *param_1,float *param_2,undefined1 *param_3,int param_4,uint param_5,
               long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  uVar14 = (ulong)(int)param_5;
  uVar13 = param_6 - (long)param_2;
  if ((uVar13 | uVar14) >> 0x20 == 0) {
    uVar13 = (uVar13 & 0xffffffff) / (ulong)param_5;
  }
  else {
    uVar13 = (long)uVar13 / (long)uVar14;
  }
  uVar12 = *(uint *)(param_1 + 2);
  uStack_28 = *param_1;
  uStack_20 = param_1[1];
  if (uVar13 != 0) {
    do {
      uVar10 = *param_3;
      param_3 = param_3 + param_4;
      uVar17 = (ulong)(uVar12 + 10 & 0xf);
      *(undefined1 *)((long)&uStack_28 + (ulong)uVar12) = uVar10;
      uVar15 = uVar12 & 0xf;
      bVar11 = ff_reverse[*(byte *)((long)&uStack_28 + uVar17)];
      *(byte *)((long)&uStack_28 + uVar17) = bVar11;
      uVar1 = uVar12 + 5;
      uVar2 = uVar12 - 1;
      uVar3 = uVar12 + 6;
      uVar4 = uVar12 + 0xe;
      uVar5 = uVar12 + 7;
      uVar6 = uVar12 + 0xd;
      uVar16 = uVar12 & 0xf;
      uVar7 = uVar12 + 0xc;
      uVar8 = uVar12 + 9;
      uVar9 = uVar12 + 0xb;
      uVar12 = uVar12 + 1 & 0xf;
      uVar13 = uVar13 - 1;
      *param_2 = (float)(*(double *)
                          (ctables + (ulong)*(byte *)((long)&uStack_28 + (ulong)uVar15) * 8) +
                         *(double *)
                          (ctables + (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar1 & 0xf)) * 8)
                         + *(double *)
                            (ctables +
                            (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar2 & 0xf)) * 8 + 0x800) +
                           *(double *)
                            (ctables +
                            (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar3 & 0xf)) * 8 + 0x800) +
                         *(double *)
                          (ctables +
                          (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar4 & 0xf)) * 8 + 0x1000) +
                         *(double *)
                          (ctables +
                          (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar5 & 0xf)) * 8 + 0x1000) +
                         *(double *)
                          (ctables +
                          (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar6 & 0xf)) * 8 + 0x1800) +
                         *(double *)
                          (ctables +
                          (ulong)*(byte *)((long)&uStack_28 + ((ulong)uVar16 ^ 8)) * 8 + 0x1800) +
                         *(double *)
                          (ctables +
                          (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar7 & 0xf)) * 8 + 0x2000) +
                         *(double *)
                          (ctables +
                          (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar8 & 0xf)) * 8 + 0x2000) +
                        *(double *)
                         (ctables +
                         (ulong)*(byte *)((long)&uStack_28 + (ulong)(uVar9 & 0xf)) * 8 + 0x2800) +
                        *(double *)(ctables + (ulong)bVar11 * 8 + 0x2800));
      param_2 = (float *)((long)param_2 + (uVar14 & 0xfffffffffffffffc));
    } while (uVar13 != 0);
  }
  *(uint *)(param_1 + 2) = uVar12;
  *param_1 = uStack_28;
  param_1[1] = uStack_20;
  return;
}

