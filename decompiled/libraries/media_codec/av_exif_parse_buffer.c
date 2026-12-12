/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_exif_parse_buffer
              (undefined8 param_1,undefined4 *param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  code *pcVar1;
  undefined1 auVar2 [32];
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  bool bVar12;
  undefined1 auVar13 [32];
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  long lStack_160;
  undefined4 *puStack_158;
  uint uStack_150;
  uint uStack_14c;
  ulong uStack_148;
  ulong uStack_140;
  undefined8 uStack_130;
  undefined8 uStack_128;
  ulong uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (0x7fffffff < param_3) {
    return -0x16;
  }
  if (4 < param_5) {
    return -0x16;
  }
  uVar8 = (ulong)param_5;
  puStack_168 = param_2;
  puStack_158 = param_2;
  switch(uVar8) {
  case 0:
    goto code_r0x001d196d;
  case 1:
    uStack_16c = 1;
    if (param_2 == (undefined4 *)0x0) goto code_r0x001d1d39;
    lStack_160 = (long)param_2 + param_3;
    uVar8 = 0;
    break;
  case 2:
    uStack_16c = 0;
    if (param_2 == (undefined4 *)0x0) goto code_r0x001d1d39;
    lStack_160 = (long)param_2 + param_3;
    uVar8 = 0;
    break;
  case 3:
    if (param_3 < 4) {
      return -0x41444e49;
    }
    iVar4 = swap_bytes(*param_2);
    uVar8 = (ulong)(iVar4 + 4);
    goto joined_r0x001d1c56;
  case 4:
    uVar8 = 6;
    if (param_3 < 6) {
      return -0x41444e49;
    }
    goto code_r0x001d196d;
  }
code_r0x001d1a14:
  uStack_c8 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_108 = (ulong)(uint)((int)puStack_168 - (int)puStack_158);
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_150 = (uint)(param_3 * 0xaaaaaaab >> 0x23);
  uStack_14c = uStack_150;
  uStack_148 = param_3;
  uStack_140 = param_3;
  iVar4 = exif_parse_ifd_list(param_1,&puStack_168,uStack_16c,0,&uStack_150,&uStack_148,param_4,0);
  if (iVar4 < 0) {
    puVar11 = &uStack_b8;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    av_strerror(iVar4,puVar11,0x40);
    puVar7 = &UNK_0059ac0d;
code_r0x001d1d06:
    av_log(param_1,0x10,puVar7,puVar11);
  }
  else {
    uStack_120 = uVar8;
    if (iVar4 != 0) {
      iVar10 = 0xfffc;
      uVar8 = 1;
      iVar5 = (int)lStack_160 - (int)puStack_158;
      if (iVar4 < iVar5) {
        iVar5 = iVar4;
      }
      puStack_168 = (undefined4 *)((long)iVar5 + (long)puStack_158);
      uStack_130 = param_4;
      uStack_128 = param_1;
      while( true ) {
        uVar3 = uStack_128;
        auStack_118 = (undefined1  [16])0x0;
        if (7 < uVar8) {
          uVar6 = uVar8 & 0x7ffffffffffffff8;
          lVar9 = 0;
          auVar13._4_4_ = iVar4;
          auVar13._0_4_ = iVar4;
          auVar13._8_4_ = iVar4;
          auVar13._12_4_ = iVar4;
          auVar13._16_4_ = iVar4;
          auVar13._20_4_ = iVar4;
          auVar13._24_4_ = iVar4;
          auVar13._28_4_ = iVar4;
          goto code_r0x001d1b00;
        }
        uVar6 = 0;
        do {
          if (*(int *)((long)&uStack_108 + uVar6 * 4) == iVar4) goto code_r0x001d1c9d;
          uVar6 = uVar6 + 1;
code_r0x001d1b3d:
        } while (uVar8 != uVar6);
        *(int *)((long)&uStack_108 + uVar8 * 4) = iVar4;
        iVar4 = exif_parse_ifd_list(uStack_128,&puStack_168,uStack_16c,0,&uStack_150,&uStack_148,
                                    auStack_118,1);
        if (iVar4 < 0) break;
        av_log(uVar3,0x30,&UNK_0059dfb1,iVar10,iVar4);
        iVar5 = (int)lStack_160 - (int)puStack_158;
        if (iVar4 < iVar5) {
          iVar5 = iVar4;
        }
        puStack_168 = (undefined4 *)((long)iVar5 + (long)puStack_158);
        iVar5 = av_exif_set_entry();
        av_exif_free(auStack_118);
        if ((iVar4 == 0) || (iVar5 < 0)) goto code_r0x001d1cb9;
        if ((int)lStack_160 - (int)puStack_168 < 1) goto code_r0x001d1cb9;
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + -1;
        if (uVar8 == 0x11) goto code_r0x001d1cb9;
      }
      av_exif_free(auStack_118);
    }
code_r0x001d1cb9:
    iVar4 = (int)uStack_120 + ((int)puStack_168 - (int)puStack_158);
  }
  return iVar4;
code_r0x001d196d:
joined_r0x001d1c56:
  if (param_3 <= uVar8) {
    return -0x41444e49;
  }
  if (param_2 == (undefined4 *)0x0) {
code_r0x001d1d39:
    av_log(0,0,&UNK_0058c017,&UNK_0059519e,&UNK_005af754,0x8d);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puStack_168 = (undefined4 *)((long)param_2 + uVar8);
  lStack_160 = (long)param_2 + param_3;
  puStack_158 = puStack_168;
  iVar4 = ff_tdecode_header(&puStack_168,&uStack_16c,&uStack_108);
  if (-1 < iVar4) {
    iVar4 = (int)lStack_160 - (int)puStack_158;
    if ((int)uStack_108 < iVar4) {
      iVar4 = (int)uStack_108;
    }
    iVar5 = 0;
    if (-1 < (int)uStack_108) {
      iVar5 = iVar4;
    }
    puStack_168 = (undefined4 *)((long)iVar5 + (long)puStack_158);
    goto code_r0x001d1a14;
  }
  puVar11 = &uStack_78;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  av_strerror(iVar4,puVar11,0x40);
  puVar7 = &UNK_00593fe5;
  goto code_r0x001d1d06;
  while (bVar12 = (uVar8 & 0xfffffffffffffff8) - 8 != lVar9, lVar9 = lVar9 + 8, bVar12) {
code_r0x001d1b00:
    auVar2 = vpcmpeqd_avx2(auVar13,*(undefined1 (*) [32])((long)&uStack_108 + lVar9 * 4));
    iVar5 = vmovmskps_avx(auVar2);
    if (iVar5 != 0) break;
  }
  if ((char)iVar5 == '\0') goto code_r0x001d1b3d;
code_r0x001d1c9d:
  av_log(uStack_128,0x18,&UNK_005a4ff5,iVar4);
  goto code_r0x001d1cb9;
}

