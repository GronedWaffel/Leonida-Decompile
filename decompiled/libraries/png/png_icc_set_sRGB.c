/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x0015d981) */
/* WARNING: Removing unreachable block (ram,0x0015d9ac) */
/* WARNING: Removing unreachable block (ram,0x0015d9ef) */
/* WARNING: Removing unreachable block (ram,0x0015d9b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong png_icc_set_sRGB(long param_1,int *param_2,undefined4 *param_3,ulong param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  undefined *puVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  undefined1 *puVar19;
  ushort uVar20;
  double dVar21;
  undefined1 auStack_f8 [168];
  undefined *puStack_50;
  undefined4 *puStack_40;
  int *piStack_38;
  undefined1 auVar22 [16];
  
  uVar11 = ~*(uint *)(param_1 + 800);
  if ((uVar11 & 0x30) != 0) {
    uVar11 = swap_bytes(param_3[0x15]);
    lVar18 = 0;
    uVar16 = 0x10000;
    puVar19 = png_sRGB_checks;
    uVar14 = 0;
    do {
      if ((((uVar11 == *(uint *)((long)puVar19 + 0xc)) &&
           (uVar17 = swap_bytes(param_3[0x16]), uVar17 == *(uint *)((long)puVar19 + 0x10))) &&
          (uVar17 = swap_bytes(param_3[0x17]), uVar17 == *(uint *)((long)puVar19 + 0x14))) &&
         (uVar17 = swap_bytes(param_3[0x18]), uVar17 == *(uint *)((long)puVar19 + 0x18))) {
        if (uVar14 == 0) {
          uVar14 = swap_bytes(*param_3);
          uVar16 = swap_bytes(param_3[0x10]);
          if (uVar14 == *(uint *)((long)puVar19 + 8)) goto code_r0x0015b383;
        }
        else if (uVar14 == *(uint *)((long)puVar19 + 8)) {
code_r0x0015b383:
          if (uVar16 == *(ushort *)((long)puVar19 + 0x1e)) {
            puStack_40 = param_3;
            if (param_4 == 0) {
              puStack_50 = &UNK_0015b3a8;
              uVar12 = adler32(0,0,0);
              puStack_50 = &UNK_0015b3b7;
              param_4 = adler32(uVar12,puStack_40,uVar14);
            }
            if (param_4 != *(uint *)puVar19) {
code_r0x0015b41a:
              puVar15 = PTR___stderrp_0058b740;
              if ((*(byte *)(param_1 + 0xc5) & 0x80) != 0) {
                png_format_buffer(param_1,auStack_f8,&UNK_0059803a);
                uVar13 = png_warning(param_1,auStack_f8);
                return uVar13;
              }
              if ((*(uint *)(param_1 + 200) & 0x200000) != 0) {
                uVar11 = 0;
                if (param_1 != 0) {
                  if (((((UNK_0059803a == '#') && (uVar11 = 1, UNK_0059803b != ' ')) &&
                       ((uVar11 = 2, UNK_0059803c != ' ' &&
                        ((uVar11 = 3, UNK_0059803d != ' ' && (uVar11 = 4, UNK_0059803e != ' '))))))
                      && (uVar11 = 5, UNK_0059803f != ' ')) &&
                     ((((uVar11 = 6, UNK_00598040 != ' ' && (uVar11 = 7, UNK_00598041 != ' ')) &&
                       (uVar11 = 8, UNK_00598042 != ' ')) &&
                      (((uVar11 = 9, UNK_00598043 != ' ' && (uVar11 = 10, UNK_00598044 != ' ')) &&
                       ((uVar11 = 0xb, UNK_00598045 != ' ' &&
                        ((uVar11 = 0xc, UNK_00598046 != ' ' && (uVar11 = 0xd, UNK_00598047 != ' ')))
                        ))))))) {
                    uVar11 = UNK_00598048 == ' ' ^ 0xf;
                  }
                  if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    uVar13 = (**(code **)(param_1 + 0x80))(param_1,uVar11 + 0x59803a);
                    return uVar13;
                  }
                }
                (*(code *)PTR_fprintf_0058b498)
                          (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar11 + 0x59803a);
                uVar13 = (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar15);
                return uVar13;
              }
              png_error();
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            puStack_50 = &UNK_0015b3e0;
            piStack_38 = param_2;
            uVar12 = crc32(0,0,0);
            puStack_50 = &UNK_0015b3ec;
            uVar13 = crc32(uVar12,puStack_40,uVar14);
            if (uVar13 != *(uint *)((long)puVar19 + 4)) goto code_r0x0015b41a;
            if ((uint)lVar18 < 5) {
              if (lVar18 - 4U < 3) {
                puVar15 = &UNK_005a712b;
                uVar12 = 0;
                goto code_r0x0015b446;
              }
            }
            else {
              puVar15 = &UNK_005a37f3;
              uVar12 = 2;
code_r0x0015b446:
              puStack_50 = &UNK_0015b44c;
              png_chunk_report(param_1,puVar15,uVar12);
            }
            piVar9 = piStack_38;
            uVar11 = swap_bytes(puStack_40[0x10]);
            uVar20 = *(ushort *)((long)piStack_38 + 0x4a);
            if ((short)uVar20 < 0) {
              return 0;
            }
            if (3 < uVar11) {
              png_icc_profile_error
                        (param_1,piStack_38,&UNK_005a7126,(long)(int)uVar11,&UNK_0058f63f);
              return 0;
            }
            if (((uVar20 & 4) != 0) && (*(ushort *)(piStack_38 + 0x12) != uVar11)) {
              png_icc_profile_error(param_1,piStack_38,&UNK_005a7126,uVar11,&UNK_00596fc5);
              return 0;
            }
            if ((uVar20 & 0x20) != 0) {
              png_benign_error(param_1,&UNK_005a2484);
              return 0;
            }
            if (((uVar20 & 2) != 0) &&
               (iVar10 = png_colorspace_endpoints_match(sRGB_xy,piStack_38 + 1,100), iVar10 == 0)) {
              png_chunk_report(param_1,&UNK_005adbf6,2);
              uVar20 = *(ushort *)((long)piVar9 + 0x4a);
            }
            if ((uVar20 & 1) != 0) {
              if (*piVar9 != 0) {
                auVar22._8_8_ = 0;
                auVar22._0_8_ = ((double)*piVar9 * _UNK_005e4428) / _UNK_005e4018 + _UNK_005e43c8;
                auVar22 = vroundsd_avx(auVar22,auVar22,9);
                dVar21 = auVar22._0_8_;
                if (((dVar21 <= _UNK_005e4480) && (_UNK_005e46d8 <= dVar21)) &&
                   ((int)dVar21 - 95000U < 0x2711)) goto code_r0x0015ac06;
              }
              png_chunk_report(param_1,&UNK_0058bf78,2);
              uVar20 = *(ushort *)((long)piVar9 + 0x4a);
            }
code_r0x0015ac06:
            uVar8 = sRGB_xy._24_8_;
            uVar7 = sRGB_xy._16_8_;
            uVar6 = sRGB_xy._8_8_;
            uVar5 = sRGB_xy._0_8_;
            uVar4 = png_colorspace_set_sRGB_sRGB_XYZ._24_8_;
            uVar3 = png_colorspace_set_sRGB_sRGB_XYZ._16_8_;
            uVar2 = png_colorspace_set_sRGB_sRGB_XYZ._8_8_;
            uVar12 = png_colorspace_set_sRGB_sRGB_XYZ._0_8_;
            *(short *)(piVar9 + 0x12) = (short)uVar11;
            *(undefined8 *)(piVar9 + 1) = uVar5;
            *(undefined8 *)(piVar9 + 3) = uVar6;
            *(undefined8 *)(piVar9 + 5) = uVar7;
            *(undefined8 *)(piVar9 + 7) = uVar8;
            *(undefined8 *)(piVar9 + 9) = uVar12;
            *(undefined8 *)(piVar9 + 0xb) = uVar2;
            *(undefined8 *)(piVar9 + 0xd) = uVar3;
            *(undefined8 *)(piVar9 + 0xf) = uVar4;
            piVar9[0x11] = 0x1734d;
            *piVar9 = 0xb18f;
            *(ushort *)((long)piVar9 + 0x4a) = uVar20 | 0xe7;
            return 1;
          }
        }
      }
      lVar18 = lVar18 + 1;
      puVar19 = (undefined1 *)((long)puVar19 + 0x20);
    } while (lVar18 != 7);
  }
  return (ulong)uVar11;
}

