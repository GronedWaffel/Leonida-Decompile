/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_thread_get_ext_buffer(long param_1,undefined8 *param_2,undefined4 param_3)

{
  code *pcVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined *puVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  param_2[2] = param_1;
  param_2[1] = param_1;
  plVar2 = (long *)*param_2;
  if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x3b) & 1) == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_005a0417,&UNK_005a4ee1,0x71c);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar9 = *(long *)(param_1 + 0x218);
  bVar4 = true;
  if (*(int *)(param_1 + 0xc) == 1) {
    lVar8 = (long)*(int *)(param_1 + 0x164) * (long)(int)plVar2[0xe];
    if (lVar8 - *(long *)(param_1 + 0x328) != 0 && *(long *)(param_1 + 0x328) <= lVar8) {
      av_log(param_1,0x10,&UNK_005a87ab);
      iVar5 = -0x16;
      goto code_r0x001cf4ec;
    }
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    if (((*(uint *)(param_1 + 0x70) < 0x7fffffc0) &&
        (iVar5 = av_image_check_size2
                           (*(uint *)(param_1 + 0x70) + 0x3f & 0x7fffffc0,
                            *(undefined4 *)(param_1 + 0x74),*(undefined8 *)(param_1 + 0x318),
                            0xffffffff,0,param_1), -1 < iVar5)) && (-1 < *(int *)(param_1 + 0x88)))
    {
      if (((int)plVar2[0xd] < 1) || (bVar4 = true, *(int *)((long)plVar2 + 0x6c) < 1)) {
        bVar4 = false;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = *(ulong *)(param_1 + 0x78);
        auVar14 = vpsubd_avx((undefined1  [16])0x0,auVar14);
        auVar14 = vpsrad_avx(auVar14,ZEXT416(*(uint *)(param_1 + 0x2d0)));
        auVar3 = vpsubd_avx((undefined1  [16])0x0,auVar14);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = *(ulong *)(param_1 + 0x70);
        auVar14 = vpcmpgtd_avx(auVar13,auVar3);
        auVar14 = vblendvps_avx(auVar3,auVar13,auVar14);
        lVar8 = vmovlps_avx(auVar14);
        plVar2[0xd] = lVar8;
      }
      if (((*plVar2 == 0) && (plVar2[1] == 0)) && ((plVar2[2] == 0 && (plVar2[3] == 0))))
      goto code_r0x001cf40a;
      puVar11 = &UNK_005a4f4f;
    }
    else {
      puVar11 = &UNK_0059abe1;
    }
    av_log(param_1,0x10,puVar11);
    iVar5 = -0x16;
    goto code_r0x001cf4ec;
  }
code_r0x001cf40a:
  iVar5 = ff_decode_frame_props(param_1,plVar2);
  if (iVar5 < 0) goto code_r0x001cf4ec;
  if (lVar9 == 0) {
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x88);
code_r0x001cf476:
    iVar5 = (**(code **)(param_1 + 0x198))(param_1,plVar2,param_3);
    if (iVar5 < 0) goto code_r0x001cf4ec;
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar6 = av_pix_fmt_count_planes(*(undefined4 *)((long)plVar2 + 0x74));
      lVar9 = av_pix_fmt_desc_get(*(undefined4 *)((long)plVar2 + 0x74));
      if (lVar9 == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2 - ((*(ulong *)(lVar9 + 0x10) & 2) == 0);
      }
      if (uVar6 != 1) {
        uVar7 = uVar6;
      }
      if (0 < (int)uVar7) {
        uVar12 = (ulong)uVar7;
        uVar10 = 0;
        do {
          if (plVar2[uVar10] == 0) {
            av_log(0,0,&UNK_0058c017,&UNK_005a1820,&UNK_005a4ee1,0x6c1);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          uVar10 = uVar10 + 1;
        } while (uVar12 != uVar10);
        if (uVar7 < 8) {
          do {
            uVar10 = uVar12 + 1;
            if (plVar2[uVar12] != 0) {
              av_log(param_1,0x10,&UNK_0058c460);
            }
            plVar2[uVar12] = 0;
            uVar12 = uVar10;
          } while ((int)uVar10 != 8);
        }
      }
    }
    av_refstruct_unref(plVar2 + 0x2f);
    iVar5 = 0;
    lVar9 = av_refstruct_alloc_ext_c(0x28,0,0,decode_data_free);
    if (lVar9 == 0) {
      iVar5 = -0xc;
      goto code_r0x001cf4ec;
    }
    plVar2[0x2f] = lVar9;
    if (!bVar4 && *(int *)(param_1 + 0xc) == 0) goto code_r0x001cf4d0;
  }
  else {
    pcVar1 = *(code **)(lVar9 + 0x18);
    if (pcVar1 == (code *)0x0) goto code_r0x001cf476;
    iVar5 = (*pcVar1)(param_1,plVar2);
    if (!bVar4 && *(int *)(param_1 + 0xc) == 0) {
code_r0x001cf4d0:
      if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x38) & 0x10) == 0) {
        plVar2[0xd] = *(long *)(param_1 + 0x70);
      }
    }
  }
  if (-1 < iVar5) {
    return iVar5;
  }
code_r0x001cf4ec:
  av_log(param_1,0x10,&UNK_005abcb4);
  av_frame_unref(plVar2);
  return iVar5;
}

