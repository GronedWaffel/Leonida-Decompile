/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint config_props(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  
  puVar2 = (undefined8 *)param_1[5];
  lVar17 = *(long *)(*param_1 + 0x48);
  param_1[6] = *(long *)(lVar17 + 0x10);
  puVar3 = *(undefined8 **)(lVar17 + 8);
  av_freep(puVar2 + 2);
  av_channel_layout_uninit();
  av_packet_side_data_free(puVar2 + 4);
  auVar22._0_12_ = ZEXT812(0);
  auVar22._12_4_ = 0;
  *(undefined1 (*) [32])(puVar2 + 0x13) = ZEXT1632(auVar22);
  *(undefined1 (*) [32])(puVar2 + 5) = ZEXT1632(auVar22);
  auVar23 = ZEXT1632(auVar22);
  *(undefined1 (*) [32])(puVar2 + 0xd) = auVar23;
  *(undefined1 (*) [32])(puVar2 + 9) = auVar23;
  *(undefined1 (*) [32])(puVar2 + 0x11) = auVar23;
  *(undefined1 (*) [32])(puVar2 + 1) = auVar23;
  *puVar2 = 0xffffffff;
  *(undefined4 *)((long)puVar2 + 0x2c) = 0xffffffff;
  puVar2[0xd] = 0x200000002;
  *(undefined4 *)(puVar2 + 0xe) = 2;
  *(undefined4 *)((long)puVar2 + 0x54) = 1;
  *(undefined4 *)((long)puVar2 + 0x5c) = 1;
  puVar2[8] = 0xffffff9dffffff9d;
  uVar4 = puVar3[5];
  uVar5 = puVar3[6];
  uVar6 = puVar3[7];
  uVar7 = puVar3[8];
  uVar8 = puVar3[9];
  uVar9 = puVar3[10];
  uVar10 = puVar3[0xb];
  uVar11 = puVar3[0xc];
  uVar12 = puVar3[0xd];
  uVar13 = puVar3[0xe];
  uVar14 = puVar3[0xf];
  puVar2[4] = puVar3[4];
  puVar2[5] = uVar4;
  puVar2[6] = uVar5;
  puVar2[7] = uVar6;
  uVar4 = *puVar3;
  uVar5 = puVar3[1];
  uVar6 = puVar3[2];
  uVar15 = puVar3[3];
  puVar2[0xc] = uVar11;
  puVar2[0xd] = uVar12;
  puVar2[0xe] = uVar13;
  puVar2[0xf] = uVar14;
  puVar2[8] = uVar7;
  puVar2[9] = uVar8;
  puVar2[10] = uVar9;
  puVar2[0xb] = uVar10;
  *puVar2 = uVar4;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  puVar2[3] = uVar15;
  uVar4 = puVar3[0x11];
  uVar5 = puVar3[0x12];
  uVar6 = puVar3[0x13];
  uVar7 = puVar3[0x13];
  uVar8 = puVar3[0x14];
  uVar9 = puVar3[0x15];
  uVar10 = puVar3[0x16];
  puVar2[0x10] = puVar3[0x10];
  puVar2[0x11] = uVar4;
  puVar2[0x12] = uVar5;
  puVar2[0x13] = uVar6;
  puVar2[0x13] = uVar7;
  puVar2[0x14] = uVar8;
  puVar2[0x15] = uVar9;
  puVar2[0x16] = uVar10;
  puVar2[0x12] = 0;
  *(undefined1 (*) [16])(puVar2 + 0x10) = ZEXT816(0) << 0x20;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 0;
  if (puVar3[2] == 0) {
code_r0x001cca7e:
    lVar17 = puVar3[4];
    if (lVar17 != 0) {
      iVar1 = *(int *)(puVar3 + 5);
      iVar20 = *(int *)(puVar2 + 5);
      lVar18 = av_calloc((long)iVar1,0x18);
      puVar2[4] = lVar18;
      if (lVar18 == 0) goto code_r0x001ccb2f;
      if (0 < iVar1) {
        lVar21 = 0;
        do {
          iVar20 = iVar20 + 1;
          lVar19 = av_memdup(*(undefined8 *)(lVar17 + lVar21),*(undefined8 *)(lVar17 + 8 + lVar21));
          *(long *)(lVar18 + lVar21) = lVar19;
          if (lVar19 == 0) goto code_r0x001ccb2f;
          *(undefined4 *)(lVar18 + 0x10 + lVar21) = *(undefined4 *)(lVar17 + 0x10 + lVar21);
          *(undefined8 *)(lVar18 + 8 + lVar21) = *(undefined8 *)(lVar17 + 8 + lVar21);
          *(int *)(puVar2 + 5) = iVar20;
          lVar21 = lVar21 + 0x18;
        } while ((long)iVar1 * 0x18 != lVar21);
      }
    }
    uVar16 = av_channel_layout_copy(puVar2 + 0x10,puVar3 + 0x10);
    uVar16 = uVar16 & (int)uVar16 >> 0x1f;
  }
  else {
    lVar17 = av_mallocz((long)*(int *)(puVar3 + 3) + 0x40);
    puVar2[2] = lVar17;
    if (lVar17 != 0) {
      iVar1 = *(int *)(puVar3 + 3);
      (*(code *)PTR_memcpy_0058b460)(lVar17,puVar3[2],(long)iVar1);
      *(int *)(puVar2 + 3) = iVar1;
      goto code_r0x001cca7e;
    }
code_r0x001ccb2f:
    uVar16 = 0xfffffff4;
  }
  return uVar16;
}

