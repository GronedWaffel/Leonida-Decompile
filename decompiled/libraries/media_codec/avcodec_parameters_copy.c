/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint avcodec_parameters_copy(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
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
  long lVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  
  av_freep(param_1 + 2);
  av_channel_layout_uninit();
  av_packet_side_data_free(param_1 + 4);
  auVar20._0_12_ = ZEXT812(0);
  auVar20._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x13) = ZEXT1632(auVar20);
  *(undefined1 (*) [32])(param_1 + 5) = ZEXT1632(auVar20);
  auVar21 = ZEXT1632(auVar20);
  *(undefined1 (*) [32])(param_1 + 0xd) = auVar21;
  *(undefined1 (*) [32])(param_1 + 9) = auVar21;
  *(undefined1 (*) [32])(param_1 + 0x11) = auVar21;
  *(undefined1 (*) [32])(param_1 + 1) = auVar21;
  *param_1 = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x2c) = 0xffffffff;
  param_1[0xd] = 0x200000002;
  *(undefined4 *)(param_1 + 0xe) = 2;
  *(undefined4 *)((long)param_1 + 0x54) = 1;
  *(undefined4 *)((long)param_1 + 0x5c) = 1;
  param_1[8] = 0xffffff9dffffff9d;
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  uVar4 = param_2[7];
  uVar5 = param_2[8];
  uVar6 = param_2[9];
  uVar7 = param_2[10];
  uVar8 = param_2[0xb];
  uVar9 = param_2[0xc];
  uVar10 = param_2[0xd];
  uVar11 = param_2[0xe];
  uVar12 = param_2[0xf];
  param_1[4] = param_2[4];
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar13 = param_2[3];
  param_1[0xc] = uVar9;
  param_1[0xd] = uVar10;
  param_1[0xe] = uVar11;
  param_1[0xf] = uVar12;
  param_1[8] = uVar5;
  param_1[9] = uVar6;
  param_1[10] = uVar7;
  param_1[0xb] = uVar8;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar13;
  uVar2 = param_2[0x11];
  uVar3 = param_2[0x12];
  uVar4 = param_2[0x13];
  uVar5 = param_2[0x13];
  uVar6 = param_2[0x14];
  uVar7 = param_2[0x15];
  uVar8 = param_2[0x16];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  param_1[0x13] = uVar5;
  param_1[0x14] = uVar6;
  param_1[0x15] = uVar7;
  param_1[0x16] = uVar8;
  param_1[0x12] = 0;
  *(undefined1 (*) [16])(param_1 + 0x10) = ZEXT816(0) << 0x20;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  if (param_2[2] == 0) {
code_r0x001cca7e:
    lVar15 = param_2[4];
    if (lVar15 != 0) {
      iVar1 = *(int *)(param_2 + 5);
      iVar18 = *(int *)(param_1 + 5);
      lVar16 = av_calloc((long)iVar1,0x18);
      param_1[4] = lVar16;
      if (lVar16 == 0) goto code_r0x001ccb2f;
      if (0 < iVar1) {
        lVar19 = 0;
        do {
          iVar18 = iVar18 + 1;
          lVar17 = av_memdup(*(undefined8 *)(lVar15 + lVar19),*(undefined8 *)(lVar15 + 8 + lVar19));
          *(long *)(lVar16 + lVar19) = lVar17;
          if (lVar17 == 0) goto code_r0x001ccb2f;
          *(undefined4 *)(lVar16 + 0x10 + lVar19) = *(undefined4 *)(lVar15 + 0x10 + lVar19);
          *(undefined8 *)(lVar16 + 8 + lVar19) = *(undefined8 *)(lVar15 + 8 + lVar19);
          *(int *)(param_1 + 5) = iVar18;
          lVar19 = lVar19 + 0x18;
        } while ((long)iVar1 * 0x18 != lVar19);
      }
    }
    uVar14 = av_channel_layout_copy(param_1 + 0x10,param_2 + 0x10);
    uVar14 = uVar14 & (int)uVar14 >> 0x1f;
  }
  else {
    lVar15 = av_mallocz((long)*(int *)(param_2 + 3) + 0x40);
    param_1[2] = lVar15;
    if (lVar15 != 0) {
      iVar1 = *(int *)(param_2 + 3);
      (*(code *)PTR_memcpy_0058b460)(lVar15,param_2[2],(long)iVar1);
      *(int *)(param_1 + 3) = iVar1;
      goto code_r0x001cca7e;
    }
code_r0x001ccb2f:
    uVar14 = 0xfffffff4;
  }
  return uVar14;
}

