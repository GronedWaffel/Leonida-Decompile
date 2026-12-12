/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 cx_new(void)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined1 auStack_1b0 [120];
  undefined1 auStack_138 [48];
  undefined1 auStack_108 [48];
  undefined8 auStack_d8 [9];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 auStack_78 [3];
  ulong uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 *puStack_48;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  ulong uVar17;
  
  bVar4 = cx_op_h[99];
  uVar16 = (uint)cx_op_h[99];
  uVar17 = (ulong)uVar16;
  if ((byte)(cx_op_h[99] - 6) < 0xfb) {
    return 0xffffffea;
  }
  uVar10 = (uint)(ushort)cx_op_h._96_2_;
  if (*(int *)(CX_K + uVar17 * 0x28 + 0x20) < (int)uVar10) {
    return 0xffffffea;
  }
  if ((uVar17 == 5 || cx_op_h[99] < 3) && cx_op_h._80_8_ == 0) {
    return 0xffffffea;
  }
  if (uVar10 != 0 && cx_op_h[99] < 4) {
    uVar13 = 0;
    do {
      if (*(int *)(cx_op_it + uVar13 * 8) == 0) {
        if (uVar16 != 3) {
          return 0xffffffea;
        }
        if (*(int *)(cx_op_it + uVar13 * 8 + 4) == 0) {
          return 0xffffffea;
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar10);
  }
  if (cx_op_h[99] < 4) {
    if (uVar16 == 1) {
      cx_op_h[0x62] = '\0';
    }
    else {
      cx_op_h._88_4_ = 0;
      if (uVar16 != 2) goto code_r0x001244b5;
    }
  }
  else {
    if (g_sxIo._0_4_ != uVar10) {
      return 0xffffffea;
    }
    if ((uVar16 == 5) && (cx_op_h._80_8_ != g_sxIo._32_8_)) {
      return 0xffffffea;
    }
code_r0x001244b5:
    cx_op_h._88_4_ = 0;
    cx_op_h[0x62] = '\0';
    if ((byte)(cx_op_h[99] - 3) < 2) {
      cx_op_h._80_8_ = 0;
    }
  }
  auStack_78[0] = CONCAT71(cx_op_h._17_7_,cx_op_h[0x10]);
  auStack_78[1] = cx_op_h._24_8_;
  auStack_78[2] = cx_op_h._32_8_;
  uStack_60 = cx_op_h._40_8_ & 0xffffffffffffff;
  tx_name(0x131bd10,auStack_78);
  auStack_78[0] = cx_op_h._48_8_;
  auStack_78[1] = cx_op_h._56_8_;
  auStack_78[2] = cx_op_h._64_8_;
  uStack_60 = cx_op_h._72_8_ & 0xffffffffffffff;
  tx_name(0x131bd30,auStack_78);
  if (cx_op_h[0x30] == '\0') {
    cx_op_h._48_8_ = 0x6e776f6e6b6e75;
  }
  if (bVar4 < 4) {
    if ((ushort)cx_op_h._96_2_ == 0) {
      cx_op_h._92_4_ = 0x811c9dc5;
    }
    else {
      puVar11 = cx_op_it;
      cx_op_h._92_4_ = 0x811c9dc5;
      do {
        bVar1 = *puVar11;
        puVar11 = puVar11 + 1;
        cx_op_h._92_4_ = ((uint)bVar1 ^ cx_op_h._92_4_) * 0x1000193;
      } while (puVar11 < cx_op_it + (ulong)(uint)(ushort)cx_op_h._96_2_ * 8);
    }
  }
  else {
    uVar16 = 0x48;
    if ((uint)g_sxIo._0_4_ < 0x48) {
      uVar16 = g_sxIo._0_4_;
    }
    if (g_sxIo._0_4_ == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      lVar14 = 0;
      do {
        uVar15 = (uint)*(ushort *)(g_sxIo + lVar14 + 0x5c) +
                 (uint)*(ushort *)(g_sxIo + lVar14 + 0x5a);
        uVar2 = uVar10;
        if (uVar15 < 0x801) {
          uVar2 = uVar15;
        }
        if (uVar15 <= uVar10) {
          uVar2 = uVar10;
        }
        uVar10 = uVar2;
        lVar14 = lVar14 + 0x60;
      } while ((ulong)uVar16 * 0x60 != lVar14);
    }
    puVar11 = g_sxIo;
    cx_op_h._92_4_ = 0x811c9dc5;
    do {
      bVar1 = *puVar11;
      puVar11 = puVar11 + 1;
      cx_op_h._92_4_ = ((uint)bVar1 ^ cx_op_h._92_4_) * 0x1000193;
    } while (puVar11 < g_sxIo + (ulong)(uVar16 * 0x60) + 0x20);
    if (uVar10 != 0) {
      pbVar12 = g_sxIo + 0x1b20;
      do {
        bVar1 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        cx_op_h._92_4_ = ((uint)bVar1 ^ cx_op_h._92_4_) * 0x1000193;
      } while (pbVar12 < g_sxIo + (ulong)uVar10 * 4 + 0x1b20);
    }
  }
  cx_op_h._100_4_ = 0;
  lVar14 = uVar17 * 0x28;
  uStack_90 = CONCAT44(cx_op_h._92_4_,cx_op_h._88_4_);
  uStack_88 = (ulong)CONCAT13(cx_op_h[99],CONCAT12(cx_op_h[0x62],cx_op_h._96_2_));
  auStack_d8[0] = CONCAT71(cx_op_h._17_7_,cx_op_h[0x10]);
  auStack_d8[8] = cx_op_h._80_8_;
  auStack_d8[4] = cx_op_h._48_8_;
  auStack_d8[5] = cx_op_h._56_8_;
  auStack_d8[6] = cx_op_h._64_8_;
  auStack_d8[7] = cx_op_h._72_8_;
  auStack_d8[1] = cx_op_h._24_8_;
  auStack_d8[2] = cx_op_h._32_8_;
  auStack_d8[3] = cx_op_h._40_8_;
  uStack_50 = uVar17;
  if (cx_op_h[0x10] == '\0') {
code_r0x00124726:
    auVar19._0_12_ = ZEXT812(0);
    auVar19._12_4_ = 0;
    iVar5 = cx_scan(cx_op_h[99],cx_new_S,200,auStack_40,auStack_3c,0,auVar19);
    puVar3 = PTR_strcmp_0058b4c0;
    if (cx_op_h[0x10] == '\0') {
      uVar9 = *(undefined8 *)(CX_K + lVar14 + 0x18);
      uStack_58 = uVar9;
      puStack_48 = (undefined8 *)(CX_K + lVar14);
      iStack_34 = iVar5;
      iVar6 = 1;
      do {
        iStack_38 = iVar6;
        puVar11 = cx_new_S;
        (*(code *)PTR_snprintf_0058b398)(auStack_78,0x20,&UNK_0059470e /* "%s %d" */,uVar9);
        if (iStack_34 < 1) {
code_r0x001247a0:
          (*(code *)PTR_strcpy_0058b5d8)(0x131bd10,auStack_78);
        }
        else {
          lVar14 = 1;
          do {
            iVar6 = (*(code *)puVar3)(puVar11,auStack_78);
            if (iVar5 <= lVar14) break;
            puVar11 = puVar11 + 0x58;
            lVar14 = lVar14 + 1;
          } while (iVar6 != 0);
          uVar9 = uStack_58;
          if (iVar6 != 0) goto code_r0x001247a0;
        }
        puVar18 = puStack_48;
        iVar6 = iStack_38 + 1;
      } while (cx_op_h[0x10] == '\0');
      goto code_r0x0012481e;
    }
  }
  else {
    iVar5 = cx_scan(cx_op_h[99],0,0,auStack_40,auStack_3c,0,auStack_d8,cx_new_old);
    if (((iVar5 == 1) && ((int)uStack_90 == cx_op_h._88_4_)) && (uStack_88._2_1_ == cx_op_h[0x62]))
    {
      if (3 < bVar4) {
        return 1;
      }
      iVar5 = (*(code *)PTR_memcmp_0058b438)(cx_new_old,cx_op_it,(ulong)(ushort)cx_op_h._96_2_ << 3)
      ;
      if (iVar5 == 0) {
        return 1;
      }
    }
    if (cx_op_h[0x10] == '\0') goto code_r0x00124726;
  }
  uVar9 = *(undefined8 *)(CX_K + lVar14 + 0x18);
  puVar18 = (undefined8 *)(CX_K + lVar14);
code_r0x0012481e:
  tx_fpart(auStack_138,0x131bd10,uVar9);
  tx_fpart(auStack_108,0x131bd30,&UNK_0059369c /* "unknown" */);
  uVar9 = *puVar18;
  (*(code *)PTR_snprintf_0058b398)
            (cx_op_path,0x100,&UNK_005aa2c7 /* "%s/%s/%s_by_%s.xml" */,&UNK_005a90c2 /* "/data/leonida/xml" */,uVar9,auStack_138,auStack_108,1);
  iVar5 = (*(code *)PTR_stat_0058b3c0)(cx_op_path,auStack_1b0);
  if ((iVar5 == 0) || (piVar8 = (int *)(*(code *)PTR___error_0058b3b8)(), *piVar8 != 2)) {
    puVar3 = PTR_stat_0058b3c0;
    iVar5 = 2;
    do {
      (*(code *)PTR_snprintf_0058b398)
                (cx_op_path,0x100,&UNK_0059a378 /* "%s/%s/%s_by_%s (%d).xml" */,&UNK_005a90c2 /* "/data/leonida/xml" */,uVar9,auStack_138,auStack_108,iVar5);
      iVar6 = (*(code *)puVar3)(cx_op_path,auStack_1b0);
      if ((iVar6 != 0) && (piVar8 = (int *)(*(code *)PTR___error_0058b3b8)(), *piVar8 == 2))
      goto code_r0x00124927;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 100);
    uVar9 = 0xffffffef;
  }
  else {
code_r0x00124927:
    if ((byte)uStack_50 < 4) {
      uVar7 = cx_text();
    }
    else {
      uVar7 = sx_text();
    }
    uVar9 = cfg_save(cx_op_path,cx_new_txt,uVar7);
  }
  return uVar9;
}

