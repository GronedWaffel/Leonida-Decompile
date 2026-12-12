/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel8_v_lowpass_8(long param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  
  lVar17 = 0;
  param_2 = param_2 + param_4 * -2;
  do {
    lVar15 = param_2 + lVar17;
    bVar1 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar2 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar3 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar4 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar5 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar6 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar7 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar8 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar9 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar10 = *(byte *)(param_4 + lVar15);
    lVar15 = lVar15 + param_4;
    bVar11 = *(byte *)(param_4 + lVar15);
    bVar12 = *(byte *)(lVar15 + param_4 * 2);
    uVar14 = (uint)bVar5;
    uVar13 = (int)(uVar14 + 0x10 + (uint)*(byte *)(param_2 + lVar17) +
                   ((uint)bVar3 + (uint)bVar2) * 0x14 + ((uint)bVar4 + (uint)bVar1) * -5) >> 5;
    uVar18 = (uint)(byte)-(-1 < (int)uVar13);
    if (uVar13 < 0x100) {
      uVar18 = uVar13;
    }
    *(char *)(param_1 + lVar17) = (char)(*(byte *)(param_1 + lVar17) + 1 + (uVar18 & 0xff) >> 1);
    uVar13 = (int)(bVar6 + 0x10 + (uint)bVar1 + ((uint)bVar4 + (uint)bVar3) * 0x14 +
                  ((uint)bVar5 + (uint)bVar2) * -5) >> 5;
    uVar18 = (uint)(byte)-(-1 < (int)uVar13);
    if (uVar13 < 0x100) {
      uVar18 = uVar13;
    }
    lVar15 = param_1 + lVar17;
    *(char *)(param_3 + lVar15) =
         (char)((uVar18 & 0xff) + 1 + (uint)*(byte *)(param_3 + lVar15) >> 1);
    lVar15 = lVar15 + param_3;
    uVar13 = (int)(bVar7 + 0x10 + (uint)bVar2 + ((uint)bVar5 + (uint)bVar4) * 0x14 +
                  ((uint)bVar6 + (uint)bVar3) * -5) >> 5;
    uVar18 = (uint)(byte)-(-1 < (int)uVar13);
    if (uVar13 < 0x100) {
      uVar18 = uVar13;
    }
    *(char *)(param_3 + lVar15) =
         (char)((uVar18 & 0xff) + 1 + (uint)*(byte *)(param_3 + lVar15) >> 1);
    lVar15 = lVar15 + param_3;
    uVar13 = (int)((uint)bVar3 + (uint)bVar8 + ((uint)bVar6 + (uint)bVar5) * 0x14 +
                   ((uint)bVar7 + (uint)bVar4) * -5 + 0x10) >> 5;
    uVar18 = (uint)(byte)-(-1 < (int)uVar13);
    if (uVar13 < 0x100) {
      uVar18 = uVar13;
    }
    *(char *)(param_3 + lVar15) =
         (char)((uVar18 & 0xff) + 1 + (uint)*(byte *)(param_3 + lVar15) >> 1);
    uVar13 = (uint)bVar9;
    lVar15 = lVar15 + param_3;
    uVar16 = (int)(bVar4 + uVar13 + ((uint)bVar7 + (uint)bVar6) * 0x14 + (uVar14 + bVar8) * -5 +
                  0x10) >> 5;
    uVar18 = (uint)(byte)-(-1 < (int)uVar16);
    if (uVar16 < 0x100) {
      uVar18 = uVar16;
    }
    *(char *)(param_3 + lVar15) =
         (char)((uVar18 & 0xff) + 1 + (uint)*(byte *)(param_3 + lVar15) >> 1);
    lVar15 = lVar15 + param_3;
    uVar14 = (int)(uVar14 + 0x10 + (uint)bVar10 + ((uint)bVar8 + (uint)bVar7) * 0x14 +
                  (bVar6 + uVar13) * -5) >> 5;
    uVar18 = (uint)(byte)-(-1 < (int)uVar14);
    if (uVar14 < 0x100) {
      uVar18 = uVar14;
    }
    *(char *)(param_3 + lVar15) =
         (char)((uVar18 & 0xff) + 1 + (uint)*(byte *)(param_3 + lVar15) >> 1);
    lVar15 = lVar15 + param_3;
    uVar18 = (uint)bVar11;
    uVar13 = (int)(bVar6 + 0x10 + uVar18 + (uVar13 + bVar8) * 0x14 +
                  ((uint)bVar7 + (uint)bVar10) * -5) >> 5;
    uVar14 = (uint)(byte)-(-1 < (int)uVar13);
    if (uVar13 < 0x100) {
      uVar14 = uVar13;
    }
    *(char *)(param_3 + lVar15) =
         (char)((uVar14 & 0xff) + 1 + (uint)*(byte *)(param_3 + lVar15) >> 1);
    uVar14 = (int)(bVar7 + 0x10 + (uint)bVar12 + ((uint)bVar10 + (uint)bVar9) * 0x14 +
                  (uVar18 + bVar8) * -5) >> 5;
    uVar18 = (uint)(byte)-(-1 < (int)uVar14);
    if (uVar14 < 0x100) {
      uVar18 = uVar14;
    }
    lVar17 = lVar17 + 1;
    *(char *)(param_3 + lVar15 + param_3) =
         (char)((uVar18 & 0xff) + 1 + (uint)*(byte *)(param_3 + lVar15 + param_3) >> 1);
  } while ((int)lVar17 != 8);
  return;
}

