/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_thread_get_buffer(long param_1,long *param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x3b) & 1) == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_005a0417,&UNK_005a4ee1,0x71c);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar8 = *(long *)(param_1 + 0x218);
  bVar3 = true;
  if (*(int *)(param_1 + 0xc) == 1) {
    lVar7 = (long)*(int *)(param_1 + 0x164) * (long)(int)param_2[0xe];
    if (lVar7 - *(long *)(param_1 + 0x328) != 0 && *(long *)(param_1 + 0x328) <= lVar7) {
      av_log(param_1,0x10,&UNK_005a87ab);
      iVar4 = -0x16;
      goto code_r0x001cf4ec;
    }
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    if (((*(uint *)(param_1 + 0x70) < 0x7fffffc0) &&
        (iVar4 = av_image_check_size2
                           (*(uint *)(param_1 + 0x70) + 0x3f & 0x7fffffc0,
                            *(undefined4 *)(param_1 + 0x74),*(undefined8 *)(param_1 + 0x318),
                            0xffffffff,0,param_1), -1 < iVar4)) && (-1 < *(int *)(param_1 + 0x88)))
    {
      if (((int)param_2[0xd] < 1) || (bVar3 = true, *(int *)((long)param_2 + 0x6c) < 1)) {
        bVar3 = false;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = *(ulong *)(param_1 + 0x78);
        auVar13 = vpsubd_avx((undefined1  [16])0x0,auVar13);
        auVar13 = vpsrad_avx(auVar13,ZEXT416(*(uint *)(param_1 + 0x2d0)));
        auVar2 = vpsubd_avx((undefined1  [16])0x0,auVar13);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = *(ulong *)(param_1 + 0x70);
        auVar13 = vpcmpgtd_avx(auVar12,auVar2);
        auVar13 = vblendvps_avx(auVar2,auVar12,auVar13);
        lVar7 = vmovlps_avx(auVar13);
        param_2[0xd] = lVar7;
      }
      if (((*param_2 == 0) && (param_2[1] == 0)) && ((param_2[2] == 0 && (param_2[3] == 0))))
      goto code_r0x001cf40a;
      puVar10 = &UNK_005a4f4f;
    }
    else {
      puVar10 = &UNK_0059abe1;
    }
    av_log(param_1,0x10,puVar10);
    iVar4 = -0x16;
    goto code_r0x001cf4ec;
  }
code_r0x001cf40a:
  iVar4 = ff_decode_frame_props(param_1,param_2);
  if (iVar4 < 0) goto code_r0x001cf4ec;
  if (lVar8 == 0) {
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x88);
code_r0x001cf476:
    iVar4 = (**(code **)(param_1 + 0x198))(param_1,param_2,param_3);
    if (iVar4 < 0) goto code_r0x001cf4ec;
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar5 = av_pix_fmt_count_planes(*(undefined4 *)((long)param_2 + 0x74));
      lVar8 = av_pix_fmt_desc_get(*(undefined4 *)((long)param_2 + 0x74));
      if (lVar8 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = 2 - ((*(ulong *)(lVar8 + 0x10) & 2) == 0);
      }
      if (uVar5 != 1) {
        uVar6 = uVar5;
      }
      if (0 < (int)uVar6) {
        uVar11 = (ulong)uVar6;
        uVar9 = 0;
        do {
          if (param_2[uVar9] == 0) {
            av_log(0,0,&UNK_0058c017,&UNK_005a1820,&UNK_005a4ee1,0x6c1);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          uVar9 = uVar9 + 1;
        } while (uVar11 != uVar9);
        if (uVar6 < 8) {
          do {
            uVar9 = uVar11 + 1;
            if (param_2[uVar11] != 0) {
              av_log(param_1,0x10,&UNK_0058c460);
            }
            param_2[uVar11] = 0;
            uVar11 = uVar9;
          } while ((int)uVar9 != 8);
        }
      }
    }
    av_refstruct_unref(param_2 + 0x2f);
    iVar4 = 0;
    lVar8 = av_refstruct_alloc_ext_c(0x28,0,0,decode_data_free);
    if (lVar8 == 0) {
      iVar4 = -0xc;
      goto code_r0x001cf4ec;
    }
    param_2[0x2f] = lVar8;
    if (!bVar3 && *(int *)(param_1 + 0xc) == 0) goto code_r0x001cf4d0;
  }
  else {
    pcVar1 = *(code **)(lVar8 + 0x18);
    if (pcVar1 == (code *)0x0) goto code_r0x001cf476;
    iVar4 = (*pcVar1)(param_1,param_2);
    if (!bVar3 && *(int *)(param_1 + 0xc) == 0) {
code_r0x001cf4d0:
      if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x38) & 0x10) == 0) {
        param_2[0xd] = *(long *)(param_1 + 0x70);
      }
    }
  }
  if (-1 < iVar4) {
    return iVar4;
  }
code_r0x001cf4ec:
  av_log(param_1,0x10,&UNK_005abcb4);
  av_frame_unref(param_2);
  return iVar4;
}

