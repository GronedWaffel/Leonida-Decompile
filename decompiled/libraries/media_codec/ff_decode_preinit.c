/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_decode_preinit(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 *puVar11;
  uint uVar12;
  ulong uVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  
  lVar1 = *(long *)(param_1 + 0x28);
  *(undefined4 *)(lVar1 + 0x9c) = 0;
  if (((*(byte *)(*(long *)(param_1 + 0x2d8) + 0x18) & 1) != 0) &&
     (*(undefined4 *)(lVar1 + 0x98) = 2, *(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(lVar1 + 0x9c) = 1;
  }
  av_freep(param_1 + 0x2f0);
  if ((uint)*(byte *)(*(long *)(param_1 + 0x10) + 0x1c) < *(uint *)(param_1 + 0x2d0)) {
    av_log(param_1,0x18,&UNK_005aceb1);
    *(uint *)(param_1 + 0x2d0) = (uint)*(byte *)(*(long *)(param_1 + 0x10) + 0x1c);
  }
  if (*(long *)(param_1 + 0x2e0) != 0) {
    if (*(int *)(param_1 + 0xc) != 3) {
      av_log(param_1,0x10,&UNK_0059bf05);
      return -0x16;
    }
    if ((*(byte *)(*(long *)(param_1 + 0x2d8) + 0x1a) & 1) == 0) {
      if (*(int *)(param_1 + 0x2e8) == 1) {
code_r0x001cf6f4:
        av_log(param_1,0x10,&UNK_0058d853);
        return -0x4e;
      }
      if (*(int *)(param_1 + 0x2e8) == 0) {
        *(undefined4 *)(param_1 + 0x2e8) = 1;
        goto code_r0x001cf6f4;
      }
    }
    else {
      av_log(param_1,0x18,&UNK_00599672,*(undefined8 *)(*(long *)(param_1 + 0x2d8) + 8));
      *(undefined4 *)(param_1 + 0x2e8) = 0xffffffff;
    }
  }
  auVar15._0_12_ = ZEXT812(0);
  auVar15._12_4_ = 0;
  *(undefined1 (*) [16])(lVar1 + 0xa8) = auVar15;
  *(undefined8 *)(lVar1 + 0xc0) = 0x8000000000000000;
  *(undefined8 *)(lVar1 + 0xb8) = 0x8000000000000000;
  if (((*(byte *)(param_1 + 0x41) & 0x20) != 0) && (*(int *)(*(long *)(param_1 + 0x2d8) + 4) == 0))
  {
    av_log(param_1,0x18,&UNK_005950eb);
  }
  if ((*(byte *)(param_1 + 0x47) & 0x10) != 0) {
    *(byte *)(param_1 + 0x314) = *(byte *)(param_1 + 0x314) | 1;
  }
  uVar2 = *(uint *)(param_1 + 0x348);
  if (uVar2 != 0) {
    if ((uVar2 == 1) && (**(int **)(param_1 + 0x340) == -1)) {
      *(undefined8 *)(lVar1 + 200) = 0xffffffffffffffff;
    }
    else {
      uVar13 = 0;
      do {
        uVar12 = *(uint *)(*(long *)(param_1 + 0x340) + uVar13 * 4);
        uVar7 = (ulong)uVar12;
        if (0x2b < uVar12) {
          av_log(param_1,0x10,&UNK_00592e08);
          return -0x16;
        }
        if ((uint)ff_sd_global_map._0_4_ < 0x2c) {
          bVar10 = true;
          uVar9 = 0;
          puVar11 = ff_sd_global_map;
          uVar12 = ff_sd_global_map._0_4_;
          do {
            uVar8 = (uint)uVar9;
            if (uVar12 != (uint)uVar7) {
              do {
                uVar8 = (int)uVar9 + 1;
                uVar9 = (ulong)uVar8;
                if (0x2b < *(uint *)(ff_sd_global_map + uVar9 * 8)) {
                  if (!bVar10) goto code_r0x001cf87f;
                  goto code_r0x001cf85b;
                }
              } while (*(uint *)(ff_sd_global_map + uVar9 * 8) != (uint)uVar7);
              puVar11 = ff_sd_global_map + uVar9 * 8;
            }
            uVar7 = (ulong)(int)*(uint *)((long)puVar11 + 4);
            if (0x3f < (long)uVar7) {
              av_log(param_1,0x10,&UNK_0058d8b7);
              return -0x21475542;
            }
            uVar9 = (ulong)(uVar8 + 1);
            *(ulong *)(lVar1 + 200) = *(ulong *)(lVar1 + 200) | 1L << (uVar7 & 0x3f);
            puVar11 = ff_sd_global_map + uVar9 * 8;
            bVar10 = false;
            uVar12 = *(uint *)puVar11;
          } while (uVar12 < 0x2c);
        }
        else {
code_r0x001cf85b:
          uVar5 = av_packet_side_data_name(uVar7 & 0xffffffff);
          av_log(param_1,0x18,&UNK_005a3c46,uVar5);
          uVar2 = *(uint *)(param_1 + 0x348);
        }
code_r0x001cf87f:
        uVar12 = (int)uVar13 + 1;
        uVar13 = (ulong)uVar12;
      } while (uVar12 < uVar2);
    }
  }
  uVar5 = av_packet_alloc();
  *(undefined8 *)(lVar1 + 0x28) = uVar5;
  lVar6 = av_packet_alloc();
  *(long *)(lVar1 + 0x38) = lVar6;
  if (*(long *)(lVar1 + 0x28) == 0) {
    return -0xc;
  }
  if (lVar6 == 0) {
    return -0xc;
  }
  if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x38) & 0x40) != 0) {
    lVar6 = av_refstruct_pool_alloc_ext_c
                      (0x18,0x20000,param_1,progress_frame_pool_init_cb,progress_frame_pool_reset_cb
                       ,progress_frame_pool_free_entry_cb,0);
    *(long *)(lVar1 + 0x18) = lVar6;
    if (lVar6 == 0) {
      return -0xc;
    }
  }
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x30) == 0) {
    lVar1 = *(long *)(param_1 + 0x10);
    plVar14 = (long *)(*(long *)(param_1 + 0x28) + 0x30);
    iVar3 = av_bsf_list_parse_str(*(undefined8 *)(lVar1 + 0x88),plVar14);
    if (iVar3 < 0) {
      uVar5 = *(undefined8 *)(lVar1 + 0x88);
      auStack_78 = ZEXT1232(ZEXT812(0));
      auStack_58 = auStack_78;
      av_strerror(iVar3,auStack_78,0x40);
      av_log(param_1,0x10,&UNK_005a87da,uVar5,auStack_78);
      iVar4 = -0x21475542;
      if (iVar3 == -0xc) {
        iVar4 = -0xc;
      }
    }
    else {
      lVar1 = *plVar14;
      *(undefined8 *)(lVar1 + 0x28) = 0x15f9000000001;
      iVar4 = avcodec_parameters_from_context(*(undefined8 *)(lVar1 + 0x18),param_1);
      if ((-1 < iVar4) && (iVar4 = av_bsf_init(*plVar14), -1 < iVar4)) goto code_r0x001cf95a;
    }
    av_bsf_free(plVar14);
  }
  else {
code_r0x001cf95a:
    iVar4 = 0;
  }
  return iVar4;
}

