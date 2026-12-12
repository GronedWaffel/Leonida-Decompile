/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c3207) */

ulong av_frame_get_buffer(long param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  undefined1 auStack_58 [32];
  ulong uStack_38;
  
  if (*(int *)(param_1 + 0x74) < 0) {
    return 0xffffffea;
  }
  if ((*(int *)(param_1 + 0x68) < 1) || (*(int *)(param_1 + 0x6c) < 1)) {
    if (*(int *)(param_1 + 0x70) < 1) {
      return 0xffffffea;
    }
    auStack_58._24_8_ = &UNK_004c33ec;
    iVar3 = av_channel_layout_check(param_1 + 0x180);
    if (iVar3 == 0) {
      return 0xffffffea;
    }
    auStack_58._24_8_ = &UNK_004c33fd;
    iVar3 = av_sample_fmt_is_planar(*(undefined4 *)(param_1 + 0x74));
    uVar9 = 1;
    if (iVar3 != 0) {
      uVar9 = (ulong)*(uint *)(param_1 + 0x184);
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      auStack_58._24_8_ = &UNK_004c342b;
      uVar5 = av_samples_get_buffer_size
                        ((int *)(param_1 + 0x40),*(uint *)(param_1 + 0x184),
                         *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),param_2);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
    }
    uVar2 = 0x40;
    if (0 < (int)param_2) {
      uVar2 = param_2;
    }
    uVar13 = (uint)uVar9;
    if ((int)uVar13 < 9) {
      *(long *)(param_1 + 0x60) = param_1;
    }
    else {
      auStack_58._24_8_ = &UNK_004c3457;
      uVar6 = av_calloc(uVar9,8);
      *(undefined8 *)(param_1 + 0x60) = uVar6;
      auStack_58._24_8_ = &UNK_004c346a;
      lVar4 = av_calloc(uVar13 - 8,8);
      *(long *)(param_1 + 0xf8) = lVar4;
      if ((*(long *)(param_1 + 0x60) == 0) || (lVar4 == 0)) {
        auStack_58._24_8_ = &UNK_004c3574;
        av_freep(param_1 + 0x60);
        auStack_58._24_8_ = &UNK_004c357a;
        av_freep(param_1 + 0xf8);
        return 0xfffffff4;
      }
      *(uint *)(param_1 + 0x100) = uVar13 - 8;
    }
    uVar5 = (ulong)*(int *)(param_1 + 0x40);
    uVar10 = (ulong)uVar2;
    lVar4 = uVar5 + uVar10;
    if (CARRY8(uVar5,uVar10)) {
      return 0xffffffea;
    }
    if (0 < (int)uVar13) {
      uVar5 = 8;
      if (uVar13 < 8) {
        uVar5 = uVar9;
      }
      uVar11 = 0;
      uStack_38 = uVar9;
      do {
        auStack_58._24_8_ = &UNK_004c34e9;
        lVar7 = av_buffer_alloc(lVar4);
        *(long *)(param_1 + 0xb8 + uVar11 * 8) = lVar7;
        if (lVar7 == 0) goto code_r0x004c3585;
        uVar9 = *(long *)(lVar7 + 8) + (uVar10 - 1) & (long)(int)-uVar2;
        *(ulong *)(param_1 + uVar11 * 8) = uVar9;
        *(ulong *)(*(long *)(param_1 + 0x60) + uVar11 * 8) = uVar9;
        uVar11 = uVar11 + 1;
      } while (uVar5 != uVar11);
      iVar3 = (int)uStack_38;
      if (8 < iVar3) {
        uVar9 = 0;
        while( true ) {
          auStack_58._24_8_ = &UNK_004c3530;
          lVar7 = av_buffer_alloc(lVar4);
          *(long *)(*(long *)(param_1 + 0xf8) + uVar9 * 8) = lVar7;
          if (lVar7 == 0) break;
          *(ulong *)(*(long *)(param_1 + 0x60) + 0x40 + uVar9 * 8) =
               *(long *)(lVar7 + 8) + (uVar10 - 1) & (long)(int)-uVar2;
          uVar9 = uVar9 + 1;
          if (iVar3 - 8 == uVar9) {
            return 0;
          }
        }
code_r0x004c3585:
        auStack_58._24_8_ = &UNK_004c358e;
        av_frame_unref(param_1);
        return 0xfffffff4;
      }
    }
    return 0;
  }
  uVar9 = (ulong)param_2;
  lVar4 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x74));
  if (lVar4 == 0) {
    return 0xffffffea;
  }
  uVar2 = av_image_check_size(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),0,0);
  if (-1 < (int)uVar2) {
    uVar2 = *(uint *)(param_1 + 0x40);
    puVar1 = (uint *)(param_1 + 0x40);
    if ((int)param_2 < 1) {
      uVar9 = 0x40;
    }
    uVar13 = (uint)uVar9;
    uVar5 = 0x40;
    if (0x40 < uVar13) {
      uVar5 = uVar9;
    }
    if (uVar2 == 0) {
      uVar12 = uVar13 - 1;
      iVar3 = 1;
      do {
        uVar2 = av_image_fill_linesizes
                          (puVar1,*(undefined4 *)(param_1 + 0x74),
                           -iVar3 & iVar3 + -1 + *(int *)(param_1 + 0x68));
        if ((int)uVar2 < 0) goto code_r0x004c32b7;
        uVar2 = *puVar1;
      } while (((uVar2 & uVar12) != 0) && (iVar3 = iVar3 * 2, iVar3 <= (int)uVar13));
      if (uVar2 == 0) {
        uVar2 = 0;
      }
      else {
        uVar8 = -uVar13;
        uVar2 = uVar2 + uVar12 & uVar8;
        *(uint *)(param_1 + 0x40) = uVar2;
        if (*(int *)(param_1 + 0x44) != 0) {
          *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + uVar12 & uVar8;
          if (*(int *)(param_1 + 0x48) != 0) {
            *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar12 & uVar8;
            if (*(int *)(param_1 + 0x4c) != 0) {
              *(uint *)(param_1 + 0x4c) = uVar12 + *(int *)(param_1 + 0x4c) & uVar8;
            }
          }
        }
      }
    }
    auVar14._8_8_ = 0;
    auVar14._0_8_ = *(ulong *)(param_1 + 0x48);
    auVar14 = vpunpcklqdq_avx(ZEXT416(uVar2),auVar14);
    auStack_58 = vpmovsxdq_avx2(auVar14);
    uVar12 = *(int *)(param_1 + 0x6c) + 0x1fU & 0xffffffe0;
    uVar2 = av_image_fill_plane_sizes(&uStack_78,*(undefined4 *)(param_1 + 0x74),uVar12,auStack_58);
    if (-1 < (int)uVar2) {
      uVar10 = (ulong)(int)(((int)uVar5 + uVar13) * 4);
      uVar11 = uVar10 + uStack_78;
      if (CARRY8(uVar10,uStack_78)) {
        return 0xffffffea;
      }
      uVar10 = uVar11 + uStack_70;
      if (CARRY8(uVar11,uStack_70)) {
        return 0xffffffea;
      }
      uVar11 = uVar10 + uStack_68;
      if (CARRY8(uVar10,uStack_68)) {
        return 0xffffffea;
      }
      if (CARRY8(uVar11,uStack_60)) {
        return 0xffffffea;
      }
      lVar4 = av_buffer_alloc(uVar11 + uStack_60);
      *(long *)(param_1 + 0xb8) = lVar4;
      if (lVar4 == 0) {
        uVar9 = 0xfffffff4;
      }
      else {
        uVar2 = av_image_fill_pointers
                          (param_1,*(undefined4 *)(param_1 + 0x74),uVar12,*(undefined8 *)(lVar4 + 8)
                           ,puVar1);
        if (-1 < (int)uVar2) {
          uVar10 = (ulong)(int)-uVar13;
          lVar4 = *(long *)(param_1 + 8) + uVar5;
          if (*(long *)(param_1 + 8) == 0) {
            lVar4 = 0;
          }
          *(ulong *)(param_1 + 8) = (uVar9 - 1) + lVar4 & uVar10;
          lVar4 = *(long *)(param_1 + 0x10) + uVar5 * 2;
          if (*(long *)(param_1 + 0x10) == 0) {
            lVar4 = 0;
          }
          *(ulong *)(param_1 + 0x10) = (uVar9 - 1) + lVar4 & uVar10;
          lVar4 = uVar5 * 3 + *(long *)(param_1 + 0x18);
          if (*(long *)(param_1 + 0x18) == 0) {
            lVar4 = 0;
          }
          *(ulong *)(param_1 + 0x18) = (uVar9 - 1) + lVar4 & uVar10;
          *(long *)(param_1 + 0x60) = param_1;
          return 0;
        }
        uVar9 = (ulong)uVar2;
      }
      av_frame_unref(param_1);
      return uVar9;
    }
  }
code_r0x004c32b7:
  return (ulong)uVar2;
}

