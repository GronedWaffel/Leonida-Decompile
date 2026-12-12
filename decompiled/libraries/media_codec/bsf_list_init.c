/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong bsf_list_init(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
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
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  
  lVar16 = *(long *)(param_1 + 0x10);
  puVar19 = *(undefined8 **)(param_1 + 0x18);
  uVar21 = *(undefined8 *)(param_1 + 0x28);
  if (0 < *(int *)(lVar16 + 0x10)) {
    lVar17 = *(long *)(lVar16 + 8);
    lVar22 = 0;
    do {
      uVar15 = avcodec_parameters_copy(*(undefined8 *)(*(long *)(lVar17 + lVar22 * 8) + 0x18));
      if ((int)uVar15 < 0) {
        return uVar15;
      }
      *(undefined8 *)(*(long *)(*(long *)(lVar16 + 8) + lVar22 * 8) + 0x28) = uVar21;
      uVar15 = av_bsf_init(*(undefined8 *)(*(long *)(lVar16 + 8) + lVar22 * 8));
      if ((int)uVar15 < 0) {
        return uVar15;
      }
      lVar17 = *(long *)(lVar16 + 8);
      lVar18 = *(long *)(lVar17 + lVar22 * 8);
      lVar22 = lVar22 + 1;
      puVar19 = *(undefined8 **)(lVar18 + 0x20);
      uVar21 = *(undefined8 *)(lVar18 + 0x30);
    } while (lVar22 < *(int *)(lVar16 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x30) = uVar21;
  puVar2 = *(undefined8 **)(param_1 + 0x20);
  av_freep(puVar2 + 2);
  av_channel_layout_uninit();
  av_packet_side_data_free(puVar2 + 4);
  auVar23._0_12_ = ZEXT812(0);
  auVar23._12_4_ = 0;
  *(undefined1 (*) [32])(puVar2 + 0x13) = ZEXT1632(auVar23);
  *(undefined1 (*) [32])(puVar2 + 5) = ZEXT1632(auVar23);
  auVar24 = ZEXT1632(auVar23);
  *(undefined1 (*) [32])(puVar2 + 0xd) = auVar24;
  *(undefined1 (*) [32])(puVar2 + 9) = auVar24;
  *(undefined1 (*) [32])(puVar2 + 0x11) = auVar24;
  *(undefined1 (*) [32])(puVar2 + 1) = auVar24;
  *puVar2 = 0xffffffff;
  *(undefined4 *)((long)puVar2 + 0x2c) = 0xffffffff;
  puVar2[0xd] = 0x200000002;
  *(undefined4 *)(puVar2 + 0xe) = 2;
  *(undefined4 *)((long)puVar2 + 0x54) = 1;
  *(undefined4 *)((long)puVar2 + 0x5c) = 1;
  puVar2[8] = 0xffffff9dffffff9d;
  uVar21 = puVar19[5];
  uVar3 = puVar19[6];
  uVar4 = puVar19[7];
  uVar5 = puVar19[8];
  uVar6 = puVar19[9];
  uVar7 = puVar19[10];
  uVar8 = puVar19[0xb];
  uVar9 = puVar19[0xc];
  uVar10 = puVar19[0xd];
  uVar11 = puVar19[0xe];
  uVar12 = puVar19[0xf];
  puVar2[4] = puVar19[4];
  puVar2[5] = uVar21;
  puVar2[6] = uVar3;
  puVar2[7] = uVar4;
  uVar21 = *puVar19;
  uVar3 = puVar19[1];
  uVar4 = puVar19[2];
  uVar13 = puVar19[3];
  puVar2[0xc] = uVar9;
  puVar2[0xd] = uVar10;
  puVar2[0xe] = uVar11;
  puVar2[0xf] = uVar12;
  puVar2[8] = uVar5;
  puVar2[9] = uVar6;
  puVar2[10] = uVar7;
  puVar2[0xb] = uVar8;
  *puVar2 = uVar21;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar13;
  uVar21 = puVar19[0x11];
  uVar3 = puVar19[0x12];
  uVar4 = puVar19[0x13];
  uVar5 = puVar19[0x13];
  uVar6 = puVar19[0x14];
  uVar7 = puVar19[0x15];
  uVar8 = puVar19[0x16];
  puVar2[0x10] = puVar19[0x10];
  puVar2[0x11] = uVar21;
  puVar2[0x12] = uVar3;
  puVar2[0x13] = uVar4;
  puVar2[0x13] = uVar5;
  puVar2[0x14] = uVar6;
  puVar2[0x15] = uVar7;
  puVar2[0x16] = uVar8;
  puVar2[0x12] = 0;
  *(undefined1 (*) [16])(puVar2 + 0x10) = ZEXT816(0) << 0x20;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 0;
  if (puVar19[2] == 0) {
code_r0x001cca7e:
    lVar16 = puVar19[4];
    if (lVar16 != 0) {
      iVar1 = *(int *)(puVar19 + 5);
      iVar20 = *(int *)(puVar2 + 5);
      lVar17 = av_calloc((long)iVar1,0x18);
      puVar2[4] = lVar17;
      if (lVar17 == 0) goto code_r0x001ccb2f;
      if (0 < iVar1) {
        lVar22 = 0;
        do {
          iVar20 = iVar20 + 1;
          lVar18 = av_memdup(*(undefined8 *)(lVar16 + lVar22),*(undefined8 *)(lVar16 + 8 + lVar22));
          *(long *)(lVar17 + lVar22) = lVar18;
          if (lVar18 == 0) goto code_r0x001ccb2f;
          *(undefined4 *)(lVar17 + 0x10 + lVar22) = *(undefined4 *)(lVar16 + 0x10 + lVar22);
          *(undefined8 *)(lVar17 + 8 + lVar22) = *(undefined8 *)(lVar16 + 8 + lVar22);
          *(int *)(puVar2 + 5) = iVar20;
          lVar22 = lVar22 + 0x18;
        } while ((long)iVar1 * 0x18 != lVar22);
      }
    }
    uVar14 = av_channel_layout_copy(puVar2 + 0x10,puVar19 + 0x10);
    uVar15 = (ulong)(uVar14 & (int)uVar14 >> 0x1f);
  }
  else {
    lVar16 = av_mallocz((long)*(int *)(puVar19 + 3) + 0x40);
    puVar2[2] = lVar16;
    if (lVar16 != 0) {
      iVar1 = *(int *)(puVar19 + 3);
      (*(code *)PTR_memcpy_0058b460)(lVar16,puVar19[2],(long)iVar1);
      *(int *)(puVar2 + 3) = iVar1;
      goto code_r0x001cca7e;
    }
code_r0x001ccb2f:
    uVar15 = 0xfffffff4;
  }
  return uVar15;
}

