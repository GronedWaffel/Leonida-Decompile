/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc02_8_c(long param_1,long param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  long lVar10;
  uint uVar11;
  undefined4 *puVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  
  lVar1 = param_1 + param_3 * 2;
  puVar12 = (undefined4 *)(param_2 + param_3 * -2);
  uStack_58 = *puVar12;
  uStack_54 = *(undefined4 *)((long)puVar12 + param_3);
  uStack_50 = *(undefined4 *)((long)puVar12 + param_3 * 2);
  uStack_4c = *(undefined4 *)((long)puVar12 + param_3 * 3);
  uStack_48 = puVar12[param_3];
  uStack_44 = *(undefined4 *)((long)puVar12 + param_3 * 5);
  uStack_40 = *(undefined4 *)((long)puVar12 + param_3 * 6);
  uStack_3c = *(undefined4 *)((long)puVar12 + param_3 * 7);
  lVar13 = 0;
  auStack_38[0] = puVar12[param_3 * 2];
  lVar10 = param_3 * 3 + param_1;
  do {
    bVar2 = *(byte *)((long)&uStack_50 + lVar13);
    bVar3 = *(byte *)((long)&uStack_4c + lVar13);
    bVar4 = *(byte *)((long)&uStack_44 + lVar13);
    bVar5 = *(byte *)((long)&uStack_54 + lVar13);
    bVar6 = *(byte *)((long)&uStack_48 + lVar13);
    bVar7 = *(byte *)((long)&uStack_40 + lVar13);
    bVar8 = *(byte *)((long)auStack_38 + lVar13 + -4);
    uVar11 = (int)((uint)*(byte *)((long)&uStack_58 + lVar13) + (uint)bVar4 +
                   ((uint)bVar3 + (uint)bVar2) * 0x14 + ((uint)bVar6 + (uint)bVar5) * -5 + 0x10) >>
             5;
    uVar15 = (uint)(byte)-(-1 < (int)uVar11);
    if (uVar11 < 0x100) {
      uVar15 = uVar11;
    }
    bVar9 = *(byte *)((long)auStack_38 + lVar13);
    *(char *)(param_1 + lVar13) = (char)(*(byte *)(param_1 + lVar13) + 1 + (uVar15 & 0xff) >> 1);
    uVar11 = (int)((uint)bVar5 + (uint)bVar7 + ((uint)bVar6 + (uint)bVar3) * 0x14 +
                   ((uint)bVar4 + (uint)bVar2) * -5 + 0x10) >> 5;
    uVar15 = (uint)(byte)-(-1 < (int)uVar11);
    if (uVar11 < 0x100) {
      uVar15 = uVar11;
    }
    uVar14 = (uint)bVar8;
    *(char *)(param_3 + param_1 + lVar13) =
         (char)(*(byte *)(param_3 + param_1 + lVar13) + 1 + (uVar15 & 0xff) >> 1);
    uVar11 = (int)(bVar2 + uVar14 + ((uint)bVar4 + (uint)bVar6) * 0x14 +
                   ((uint)bVar7 + (uint)bVar3) * -5 + 0x10) >> 5;
    uVar15 = (uint)(byte)-(-1 < (int)uVar11);
    if (uVar11 < 0x100) {
      uVar15 = uVar11;
    }
    *(char *)(lVar1 + lVar13) = (char)(*(byte *)(lVar1 + lVar13) + 1 + (uVar15 & 0xff) >> 1);
    uVar11 = (int)((uint)bVar9 + (uint)bVar3 + ((uint)bVar7 + (uint)bVar4) * 0x14 +
                   (uVar14 + bVar6) * -5 + 0x10) >> 5;
    uVar15 = (uint)(byte)-(-1 < (int)uVar11);
    if (uVar11 < 0x100) {
      uVar15 = uVar11;
    }
    *(char *)(lVar10 + lVar13) = (char)(*(byte *)(lVar10 + lVar13) + 1 + (uVar15 & 0xff) >> 1);
    lVar13 = lVar13 + 1;
  } while ((int)lVar13 != 4);
  return;
}

