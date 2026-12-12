/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_frame_get_video_buffer(long param_1,uint param_2,code *param_3,undefined8 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong uStack_60;
  undefined1 auStack_58 [32];
  
  uVar11 = (ulong)param_2;
  lVar4 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x74));
  iVar2 = -0x16;
  if ((lVar4 != 0) &&
     (iVar2 = av_image_check_size(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),0,
                                  0), -1 < iVar2)) {
    uVar8 = *(uint *)(param_1 + 0x40);
    puVar1 = (uint *)(param_1 + 0x40);
    if ((int)param_2 < 1) {
      uVar11 = 0x40;
    }
    uVar10 = (uint)uVar11;
    uVar12 = 0x40;
    if (0x40 < uVar10) {
      uVar12 = uVar11;
    }
    if (uVar8 == 0) {
      uVar9 = uVar10 - 1;
      iVar2 = 1;
      do {
        iVar3 = av_image_fill_linesizes
                          (puVar1,*(undefined4 *)(param_1 + 0x74),
                           -iVar2 & iVar2 + -1 + *(int *)(param_1 + 0x68));
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar8 = *puVar1;
      } while (((uVar8 & uVar9) != 0) && (iVar2 = iVar2 * 2, iVar2 <= (int)uVar10));
      if (uVar8 == 0) {
        uVar8 = 0;
      }
      else {
        uVar5 = -uVar10;
        uVar8 = uVar8 + uVar9 & uVar5;
        *(uint *)(param_1 + 0x40) = uVar8;
        if (*(int *)(param_1 + 0x44) != 0) {
          *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + uVar9 & uVar5;
          if (*(int *)(param_1 + 0x48) != 0) {
            *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar9 & uVar5;
            if (*(int *)(param_1 + 0x4c) != 0) {
              *(uint *)(param_1 + 0x4c) = uVar9 + *(int *)(param_1 + 0x4c) & uVar5;
            }
          }
        }
      }
    }
    iVar3 = -0x16;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = *(ulong *)(param_1 + 0x48);
    auVar13 = vpunpcklqdq_avx(ZEXT416(uVar8),auVar13);
    auStack_58 = vpmovsxdq_avx2(auVar13);
    uVar8 = *(int *)(param_1 + 0x6c) + 0x1fU & 0xffffffe0;
    iVar2 = av_image_fill_plane_sizes(&uStack_78,*(undefined4 *)(param_1 + 0x74),uVar8,auStack_58);
    if ((((-1 < iVar2) &&
         (uVar6 = (ulong)(int)(((int)uVar12 + uVar10) * 4), uVar7 = uVar6 + uStack_78, iVar2 = iVar3
         , !CARRY8(uVar6,uStack_78))) && (uVar6 = uVar7 + uStack_70, !CARRY8(uVar7,uStack_70))) &&
       ((uVar7 = uVar6 + uStack_68, !CARRY8(uVar6,uStack_68) && (!CARRY8(uVar7,uStack_60))))) {
      if (param_3 == (code *)0x0) {
        lVar4 = av_buffer_alloc(uVar7 + uStack_60);
      }
      else {
        lVar4 = (*param_3)(param_4);
      }
      *(long *)(param_1 + 0xb8) = lVar4;
      if (lVar4 == 0) {
        iVar2 = -0xc;
      }
      else {
        iVar2 = av_image_fill_pointers
                          (param_1,*(undefined4 *)(param_1 + 0x74),uVar8,*(undefined8 *)(lVar4 + 8),
                           puVar1);
        if (-1 < iVar2) {
          uVar6 = (ulong)(int)-uVar10;
          lVar4 = *(long *)(param_1 + 8) + uVar12;
          if (*(long *)(param_1 + 8) == 0) {
            lVar4 = 0;
          }
          *(ulong *)(param_1 + 8) = (uVar11 - 1) + lVar4 & uVar6;
          lVar4 = *(long *)(param_1 + 0x10) + uVar12 * 2;
          if (*(long *)(param_1 + 0x10) == 0) {
            lVar4 = 0;
          }
          *(ulong *)(param_1 + 0x10) = (uVar11 - 1) + lVar4 & uVar6;
          lVar4 = uVar12 * 3 + *(long *)(param_1 + 0x18);
          if (*(long *)(param_1 + 0x18) == 0) {
            lVar4 = 0;
          }
          *(ulong *)(param_1 + 0x18) = (uVar11 - 1) + lVar4 & uVar6;
          *(long *)(param_1 + 0x60) = param_1;
          return 0;
        }
      }
      av_frame_unref(param_1);
    }
  }
  return iVar2;
}

