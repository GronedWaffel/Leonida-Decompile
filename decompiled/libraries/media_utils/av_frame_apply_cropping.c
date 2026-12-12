/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_frame_apply_cropping(long *param_1,ulong param_2)

{
  long *plVar1;
  byte bVar2;
  undefined1 auVar3 [32];
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined *puStack_40;
  ulong auStack_38 [4];
  
  if ((long)(int)param_1[0xd] < 1) {
    return 0xffffffea;
  }
  if ((long)*(int *)((long)param_1 + 0x6c) < 1) {
    return 0xffffffea;
  }
  if (0x7fffffffU - param_1[0x2e] <= (ulong)param_1[0x2d]) {
    return 0xffffffde;
  }
  if ((ulong)(long)*(int *)((long)param_1 + 0x6c) <= (ulong)(param_1[0x2c] + param_1[0x2b]) ||
      ((ulong)(long)(int)param_1[0xd] <= (ulong)(param_1[0x2e] + param_1[0x2d]) ||
      0x7fffffffU - param_1[0x2c] <= (ulong)param_1[0x2b])) {
    return 0xffffffde;
  }
  puStack_40 = &UNK_004c42c8;
  lVar6 = av_pix_fmt_desc_get();
  if (lVar6 == 0) {
    return 0xdeb8aabe;
  }
  if ((*(ulong *)(lVar6 + 0x10) & 0xc) == 0) {
    lVar14 = *param_1;
    if (lVar14 != 0) {
      bVar2 = *(byte *)(lVar6 + 8);
      if ((*(ulong *)(lVar6 + 0x10) & 2) != 0) {
        if (bVar2 != 0) {
          lVar13 = 0;
          do {
            if (*(int *)(lVar6 + 0x18 + lVar13) == 0) {
              auStack_38[0] =
                   (long)*(int *)(lVar6 + 0x1c + lVar13) * param_1[0x2d] +
                   (long)(int)param_1[8] * param_1[0x2b];
              if (param_1[1] != 0) {
                auStack_38[1] = 0;
              }
              goto code_r0x004c440c;
            }
            lVar13 = lVar13 + 0x14;
          } while ((ulong)bVar2 * 0x14 != lVar13);
        }
        return 0xdeb8aabe;
      }
      if (bVar2 == 0) {
        return 0xdeb8aabe;
      }
      uVar10 = 0;
      do {
        if ((int)uVar10 - 1U < 2) {
          uVar11 = (ulong)*(byte *)(lVar6 + 9);
          uVar12 = (ulong)*(byte *)(lVar6 + 10);
        }
        else {
          uVar11 = 0;
          uVar12 = 0;
        }
        lVar13 = 0;
        while (uVar10 != *(uint *)(lVar6 + 0x18 + lVar13)) {
          lVar13 = lVar13 + 0x14;
          if ((ulong)bVar2 * 0x14 == lVar13) {
            return 0xdeb8aabe;
          }
        }
        auStack_38[uVar10] =
             (long)*(int *)(lVar6 + 0x1c + lVar13) * ((ulong)param_1[0x2d] >> (uVar11 & 0x3f)) +
             (long)*(int *)((long)param_1 + uVar10 * 4 + 0x40) *
             ((ulong)param_1[0x2b] >> (uVar12 & 0x3f));
        lVar13 = uVar10 + 1;
        uVar10 = uVar10 + 1;
      } while (param_1[lVar13] != 0);
code_r0x004c440c:
      if ((param_2 & 1) == 0) {
        uVar10 = param_1[0x2d];
        iVar9 = 0x7fffffff;
        lVar13 = 8;
        cVar4 = '\0';
        for (uVar8 = (uint)uVar10; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          cVar4 = cVar4 + '\x01';
        }
        do {
          iVar5 = 0;
          uVar11 = *(ulong *)((long)auStack_38 + lVar13 + -8);
          for (uVar12 = uVar11; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x8000000000000000) {
            iVar5 = iVar5 + 1;
          }
          if (iVar9 <= iVar5) {
            iVar5 = iVar9;
          }
          if (uVar11 == 0) {
            iVar5 = iVar9;
          }
          iVar9 = iVar5;
          plVar1 = (long *)((long)param_1 + lVar13);
          lVar13 = lVar13 + 8;
        } while (*plVar1 != 0);
        if (iVar9 < 5 && uVar10 != 0) {
          param_1[0x2d] = uVar10 & (long)(-1 << ((byte)((cVar4 - (char)iVar9) + 5) & 0x1f));
          puStack_40 = &UNK_004c448f;
          uVar7 = calc_cropping_offsets(auStack_38,param_1,lVar6);
          if ((int)uVar7 < 0) {
            return uVar7;
          }
        }
      }
      lVar6 = 0;
      do {
        *(long *)((long)param_1 + lVar6) = lVar14 + *(long *)((long)auStack_38 + lVar6);
        lVar14 = *(long *)((long)param_1 + lVar6 + 8);
        lVar6 = lVar6 + 8;
      } while (lVar14 != 0);
    }
    auVar3 = vpermq_avx2(*(undefined1 (*) [32])(param_1 + 0x2b),0xe3);
    auVar15 = vpshufd_avx(*(undefined1 (*) [16])(param_1 + 0x2c),0x4e);
    auVar15 = vpaddq_avx(auVar15,auVar3._0_16_);
    auVar15 = vpshufd_avx(auVar15,0xe8);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = param_1[0xd];
    auVar15 = vpsubd_avx(auVar16,auVar15);
    param_1[0xd] = auVar15._0_8_;
    *(undefined8 *)*(undefined1 (*) [32])(param_1 + 0x2b) = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
  }
  else {
    auVar15._8_8_ = 0;
    auVar15._0_8_ = param_1[0xd];
    auVar15 = vpsubd_avx(auVar15,ZEXT416(*(uint *)(param_1 + 0x2e)));
    param_1[0xd] = auVar15._0_8_;
    param_1[0x2e] = 0;
    param_1[0x2c] = 0;
  }
  return 0;
}

