/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_create_colormap_entry
               (long *param_1,uint param_2,ulong param_3,uint param_4,uint param_5,uint param_6,
               int param_7)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  undefined *puVar18;
  uint uVar19;
  ulong uVar20;
  undefined2 uVar21;
  bool bVar22;
  uint uStack_38;
  
  puVar12 = (undefined8 *)*param_1;
  uVar16 = (ulong)param_5;
  uVar1 = *(uint *)((long)puVar12 + 0x14);
  bVar22 = (uVar1 & 2) == 0;
  uVar13 = (uint)param_3;
  bVar4 = param_4 != param_5;
  bVar3 = uVar13 != param_4;
  if (0xff < param_2) {
    puVar12 = (undefined8 *)*puVar12;
    puVar18 = &UNK_0059b943;
    goto code_r0x001611ed;
  }
  uStack_38 = param_4;
  if ((param_7 == 3) && (param_7 = (int)param_1[8], param_7 == 0)) {
    iVar15 = *(int *)(*(long *)*puVar12 + 0x438);
    iVar8 = png_gamma_significant(iVar15);
    if (iVar8 == 0) {
      *(undefined4 *)(param_1 + 8) = 4;
      goto code_r0x00160f3e;
    }
    if ((99999 < iVar15) ||
       ((iVar15 != 0 && (iVar8 = png_gamma_significant((iVar15 * 0xb + 2) / 5), iVar8 != 0)))) {
      *(undefined4 *)(param_1 + 8) = 3;
      uVar9 = png_reciprocal(iVar15);
      *(undefined4 *)((long)param_1 + 0x44) = uVar9;
      param_7 = (int)param_1[8];
      goto code_r0x00160ca1;
    }
    *(undefined4 *)(param_1 + 8) = 1;
code_r0x00160cbd:
    param_7 = 1;
    if ((uVar1 & 4) != 0 || bVar22 && (bVar4 || bVar3)) {
      param_3 = (ulong)*(ushort *)(png_sRGB_table + (param_3 & 0xffffffff) * 2);
      uStack_38 = (uint)*(ushort *)(png_sRGB_table + (ulong)param_4 * 2);
      uVar16 = (ulong)*(ushort *)(png_sRGB_table + uVar16 * 2);
code_r0x00160f59:
      uVar13 = (uint)param_3;
      param_5 = (uint)uVar16;
      param_6 = param_6 * 0x101;
      bVar4 = !bVar22 || !bVar4 && !bVar3;
joined_r0x00160d01:
      if (bVar4) {
        param_7 = 2;
        if ((uVar1 & 4) == 0) {
          uVar13 = (int)param_3 * 0xff;
          uVar11 = (ulong)(uVar13 >> 0xf);
          param_3 = (ulong)(((uint)(byte)png_sRGB_delta[uVar11] * (uVar13 & 0x7fff) >> 0xc) +
                            (uint)*(ushort *)(png_sRGB_base + uVar11 * 2) >> 8 & 0xff);
          uVar11 = (ulong)(uStack_38 * 0xff >> 0xf);
          uVar13 = (int)uVar16 * 0xff;
          uStack_38 = ((uint)(byte)png_sRGB_delta[uVar11] * (uStack_38 * 0xff & 0x7fff) >> 0xc) +
                      (uint)*(ushort *)(png_sRGB_base + uVar11 * 2) >> 8 & 0xff;
          uVar16 = (ulong)(uVar13 >> 0xf);
          param_7 = 1;
          uVar16 = (ulong)(((uint)(byte)png_sRGB_delta[uVar16] * (uVar13 & 0x7fff) >> 0xc) +
                           (uint)*(ushort *)(png_sRGB_base + uVar16 * 2) >> 8 & 0xff);
          param_6 = param_6 * 0xff + 0x807f >> 0x10;
        }
      }
      else {
        iVar15 = param_5 * 0x93e + uStack_38 * 0x5b8a + uVar13 * 0x1b38;
        if ((uVar1 & 4) == 0) {
          uVar13 = iVar15 + 0x80;
          uVar13 = ((uVar13 & 0xffffff00) - (uVar13 >> 8)) + 0x40;
          uVar16 = (ulong)(uVar13 >> 0x16);
          param_7 = 1;
          uStack_38 = ((uint)(byte)png_sRGB_delta[uVar16] * (uVar13 >> 7 & 0x7fff) >> 0xc) +
                      (uint)*(ushort *)(png_sRGB_base + uVar16 * 2) >> 8 & 0xff;
          param_6 = param_6 * 0xff + 0x807f >> 0x10;
        }
        else {
          param_7 = 2;
          uStack_38 = iVar15 + 0x4000U >> 0xf;
        }
        param_3 = (ulong)uStack_38;
        uVar16 = param_3;
      }
    }
  }
  else {
code_r0x00160ca1:
    switch(param_7) {
    case 1:
      goto code_r0x00160cbd;
    case 2:
      bVar4 = !bVar22 || !bVar4 && !bVar3;
      goto joined_r0x00160d01;
    case 3:
      uVar9 = *(undefined4 *)((long)param_1 + 0x44);
      uVar5 = png_gamma_16bit_correct(uVar13 * 0x101,uVar9);
      param_3 = (ulong)uVar5;
      uVar6 = png_gamma_16bit_correct(param_4 * 0x101,uVar9);
      uStack_38 = (uint)uVar6;
      uVar7 = png_gamma_16bit_correct(param_5 * 0x101,uVar9);
      uVar16 = (ulong)uVar7;
      if ((uVar1 & 4) != 0 || bVar22 && (bVar4 || bVar3)) goto code_r0x00160f59;
      uVar16 = (ulong)((uint)uVar5 * 0xff >> 0xf);
      param_3 = (ulong)(((uint)(byte)png_sRGB_delta[uVar16] * ((uint)uVar5 * 0xff & 0x7fff) >> 0xc)
                        + (uint)*(ushort *)(png_sRGB_base + uVar16 * 2) >> 8 & 0xff);
      uVar16 = (ulong)((uint)uVar6 * 0xff >> 0xf);
      uStack_38 = ((uint)(byte)png_sRGB_delta[uVar16] * ((uint)uVar6 * 0xff & 0x7fff) >> 0xc) +
                  (uint)*(ushort *)(png_sRGB_base + uVar16 * 2) >> 8 & 0xff;
      uVar16 = (ulong)((uint)uVar7 * 0xff >> 0xf);
      param_7 = 1;
      uVar16 = (ulong)(((uint)(byte)png_sRGB_delta[uVar16] * ((uint)uVar7 * 0xff & 0x7fff) >> 0xc) +
                       (uint)*(ushort *)(png_sRGB_base + uVar16 * 2) >> 8 & 0xff);
      break;
    case 4:
code_r0x00160f3e:
      param_3 = (ulong)(uVar13 * 0x101);
      uVar16 = (ulong)(param_5 * 0x101);
      uStack_38 = param_4 * 0x101;
      goto code_r0x00160f59;
    }
  }
  if (param_7 == ((uVar1 & 4) >> 2) + 1) {
    uVar13 = *(uint *)((long)puVar12 + 0x14);
    uVar10 = uVar13 & 0x21;
    uVar11 = (ulong)(uVar10 == 0x21);
    uVar19 = uVar13 & 3;
    uVar13 = uVar13 >> 3 & 2;
    uVar20 = (ulong)((uVar19 + 1) * param_2);
    uVar14 = (uint)(uVar10 == 0x21);
    if ((uVar1 & 4) == 0) {
      lVar17 = param_1[3] + uVar20;
      switch(uVar19) {
      case 1:
        *(char *)(lVar17 + (uVar11 ^ 1)) = (char)param_6;
      case 0:
        *(char *)(lVar17 + (ulong)(uVar10 == 0x21)) = (char)uStack_38;
        break;
      case 3:
        *(char *)(lVar17 + (ulong)(uVar10 != 0x21) * 3) = (char)param_6;
      case 2:
        uVar11 = uVar11 | uVar13;
        *(char *)(lVar17 + (uVar11 ^ 2)) = (char)uVar16;
        *(char *)((ulong)(uVar10 == 0x21) + 1 + lVar17) = (char)uStack_38;
        *(char *)(lVar17 + uVar11) = (char)param_3;
      }
    }
    else {
      lVar17 = param_1[3] + uVar20 * 2;
      uVar21 = (undefined2)uStack_38;
      switch(uVar19) {
      case 1:
        *(short *)(lVar17 + (ulong)(uVar14 ^ 1) * 2) = (short)param_6;
      case 0:
        if (param_6 < 0xffff) {
          if (param_6 == 0) {
            uVar21 = 0;
          }
          else {
            uVar21 = (undefined2)((uStack_38 * param_6 + 0x7fff) / 0xffff);
          }
        }
        *(undefined2 *)(lVar17 + (ulong)(uVar10 == 0x21) * 2) = uVar21;
        break;
      case 3:
        *(short *)(lVar17 + (ulong)((uint)(uVar10 != 0x21) * 6)) = (short)param_6;
      case 2:
        if (param_6 < 0xffff) {
          if (param_6 == 0) {
            uVar16 = 0;
            uVar21 = 0;
            param_3 = 0;
          }
          else {
            uVar16 = (ulong)((int)uVar16 * param_6 + 0x7fff) / 0xffff;
            param_3 = (ulong)((int)param_3 * param_6 + 0x7fff) / 0xffff;
            uVar21 = (undefined2)((uStack_38 * param_6 + 0x7fff) / 0xffff);
          }
        }
        uVar13 = uVar13 | uVar14;
        *(short *)(lVar17 + (ulong)(uVar13 ^ 2) * 2) = (short)uVar16;
        *(undefined2 *)(lVar17 + 2 + (ulong)(uVar10 == 0x21) * 2) = uVar21;
        *(short *)(lVar17 + (ulong)uVar13 * 2) = (short)param_3;
      }
    }
    return;
  }
  puVar12 = (undefined8 *)*puVar12;
  puVar18 = &UNK_00598072;
code_r0x001611ed:
  png_error(*puVar12,puVar18);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

