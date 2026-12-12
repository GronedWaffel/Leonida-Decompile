/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h2645_sei_to_side_data(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  long lVar17;
  ulong *puVar18;
  undefined8 uVar19;
  bool bVar20;
  long lVar21;
  ulong uVar22;
  uint *puStack_50;
  undefined8 uStack_48;
  long lStack_40;
  undefined8 uStack_38;
  byte bVar6;
  
  uStack_48 = param_4;
  lStack_40 = param_1;
  if (*(int *)(param_2 + 0x88) != 0) {
    lVar21 = 0;
    uVar22 = 0;
    do {
      if ((*(long *)(*(long *)(param_2 + 0x80) + lVar21) != 0) &&
         (lVar17 = av_frame_side_data_add
                             (param_3,uStack_48,0x14,*(long *)(param_2 + 0x80) + lVar21,0),
         lVar17 == 0)) {
        av_buffer_unref(*(long *)(param_2 + 0x80) + lVar21);
      }
      uVar22 = uVar22 + 1;
      lVar21 = lVar21 + 8;
    } while (uVar22 < *(uint *)(param_2 + 0x88));
  }
  lVar21 = lStack_40;
  *(undefined4 *)(param_2 + 0x88) = 0;
  if (*(int *)(param_2 + 200) == 0) {
code_r0x001f9374:
    if (*(int *)(param_2 + 0xd4) != 0) {
      uVar19 = ff_decode_mastering_display_new_ext(lVar21,param_3,uStack_48,&puStack_50);
      if ((int)uVar19 < 0) {
        return uVar19;
      }
      if (puStack_50 != (uint *)0x0) {
        puStack_50[1] = 50000;
        puStack_50[3] = 50000;
        puStack_50[5] = 50000;
        puStack_50[7] = 50000;
        puStack_50[9] = 50000;
        puStack_50[0xb] = 50000;
        puStack_50[0xd] = 50000;
        puStack_50[0xf] = 50000;
        uVar9 = *(ushort *)(param_2 + 0xd8);
        uVar10 = *(ushort *)(param_2 + 0xda);
        uVar11 = *(ushort *)(param_2 + 0xdc);
        uVar12 = *(ushort *)(param_2 + 0xde);
        uVar13 = *(ushort *)(param_2 + 0xe0);
        uVar14 = *(ushort *)(param_2 + 0xe2);
        uVar15 = *(ushort *)(param_2 + 0xe4);
        uVar16 = *(ushort *)(param_2 + 0xe6);
        *puStack_50 = (uint)uVar13;
        puStack_50[2] = (uint)uVar14;
        puStack_50[4] = (uint)uVar9;
        puStack_50[6] = (uint)uVar10;
        puStack_50[8] = (uint)uVar11;
        puStack_50[10] = (uint)uVar12;
        puStack_50[0xc] = (uint)uVar15;
        auVar3._0_2_ = uVar9 + _UNK_005b1ea0;
        auVar3._2_2_ = uVar10 + _UNK_005b1ea2;
        auVar3._4_2_ = uVar11 + _UNK_005b1ea4;
        auVar3._6_2_ = uVar12 + _UNK_005b1ea6;
        auVar3._8_2_ = uVar13 + _UNK_005b1ea8;
        auVar3._10_2_ = uVar14 + _UNK_005b1eaa;
        auVar3._12_2_ = uVar15 + _UNK_005b1eac;
        auVar3._14_2_ = uVar16 + _UNK_005b1eae;
        auVar4 = vpminuw_avx(auVar3,_UNK_005b2450);
        puStack_50[0xe] = (uint)uVar16;
        auVar3 = vpcmpeqw_avx(auVar3,auVar4);
        auVar3 = vpacksswb_avx(auVar3,auVar3);
        bVar5 = SUB161(auVar3 >> 7,0) & 1 | (SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar3 >> 0x17,0) & 1) << 2;
        bVar7 = SUB161(auVar3 >> 0x1f,0) & 1;
        bVar6 = bVar5 | bVar7 << 3;
        bVar8 = SUB161(auVar3 >> 0x27,0) & 1;
        bVar5 = (byte)(bVar6 & ((byte)(bVar6 | bVar8 << 4) >> 2) << 1 & bVar5 << 1 &
                       (bVar7 & SUB161(auVar3 >> 0x3f,0) & 1 & SUB161(auVar3 >> 0x37,0) & 1) << 1 &
                      (SUB161(auVar3 >> 0x2f,0) & 1 & bVar8) << 1) >> 1;
        puStack_50[0x14] = (uint)bVar5;
        uVar1 = *(uint *)(param_2 + 0xe8);
        puStack_50[0x12] = uVar1;
        puStack_50[0x13] = 10000;
        uVar2 = *(uint *)(param_2 + 0xec);
        puStack_50[0x10] = uVar2;
        puStack_50[0x11] = 10000;
        bVar20 = (uVar2 < uVar1 && uVar2 < 0xc351) && uVar1 - 50000 < 0x5f51db1;
        puStack_50[0x15] = (uint)bVar20;
        if (0 < *(int *)(lVar21 + 0x204)) {
          uVar1 = 0;
          if (uVar2 != 0) {
            uVar1 = (uint)bVar20;
          }
          bVar20 = bVar20 && uVar2 != 0;
          puStack_50[0x15] = uVar1;
        }
        if (bVar20 || bVar5 != 0) {
          av_log(lVar21,0x30,&UNK_0059e04e);
        }
        if (puStack_50[0x14] != 0) {
          av_log((double)(int)*(undefined8 *)puStack_50 /
                 (double)(int)((ulong)*(undefined8 *)puStack_50 >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 2) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 2) >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 4) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 4) >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 6) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 6) >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 8) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 8) >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 10) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 10) >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 0xc) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 0xc) >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 0xe) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 0xe) >> 0x20),lVar21,0x30,
                 &UNK_0059e06b);
        }
        if (puStack_50[0x15] != 0) {
          av_log((double)(int)*(undefined8 *)(puStack_50 + 0x10) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 0x10) >> 0x20),
                 (double)(int)*(undefined8 *)(puStack_50 + 0x12) /
                 (double)(int)((ulong)*(undefined8 *)(puStack_50 + 0x12) >> 0x20),lVar21,0x30,
                 &UNK_005af7ae);
        }
      }
    }
    uVar19 = 0;
    if ((*(int *)(param_2 + 0xf0) != 0) &&
       (uVar19 = ff_decode_content_light_new_ext(lVar21,param_3,uStack_48,&puStack_50),
       -1 < (int)uVar19)) {
      if (puStack_50 != (uint *)0x0) {
        auVar3 = vpmovzxwd_avx(ZEXT416(*(uint *)(param_2 + 0xf4)));
        *(long *)puStack_50 = auVar3._0_8_;
        av_log(lVar21,0x30,&UNK_005a882d);
        av_log(lVar21,0x30,&UNK_0059c05f,*puStack_50,puStack_50[1]);
      }
      uVar19 = 0;
    }
  }
  else {
    puVar18 = (ulong *)av_ambient_viewing_environment_alloc(&uStack_38);
    if (puVar18 != (ulong *)0x0) {
      puStack_50 = (uint *)av_buffer_create(puVar18,uStack_38,0,0,0);
      if (puStack_50 != (uint *)0x0) {
        *puVar18 = (ulong)*(uint *)(param_2 + 0xcc) | 0x271000000000;
        puVar18[1] = (ulong)*(ushort *)(param_2 + 0xd0) | 0xc35000000000;
        puVar18[2] = (ulong)*(ushort *)(param_2 + 0xd2) | 0xc35000000000;
        uVar19 = ff_frame_new_side_data_from_buf_ext(lVar21,param_3,uStack_48,0x1a,&puStack_50);
        if ((int)uVar19 < 0) {
          return uVar19;
        }
        goto code_r0x001f9374;
      }
      av_free(puVar18);
    }
    uVar19 = 0xfffffff4;
  }
  return uVar19;
}

