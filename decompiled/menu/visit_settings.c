/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int visit_settings(ulong *param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  long lVar9;
  char *pcVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  bool bVar18;
  undefined1 auStack_d8 [56];
  undefined1 auStack_a0 [16];
  char acStack_90 [2];
  char cStack_8e;
  undefined8 uStack_88;
  uint *puStack_80;
  uint uStack_78;
  uint uStack_74;
  ulong uStack_50;
  undefined8 uStack_48;
  ulong *puStack_40;
  int iStack_34;
  
  uVar16 = 0;
  iStack_34 = 0;
  uStack_50 = param_2;
  uStack_48 = param_3;
  puStack_40 = param_1;
  do {
    if (uVar16 == 0xff) {
      return iStack_34;
    }
    uVar1 = 0;
    if (*(long *)(uVar16 * 0x10 + 0xbe400) != 0 || (int)uVar16 - 200U < 5) {
      uVar1 = page_size(uVar16 & 0xffffffff);
    }
    if (uVar16 == 0xc6) {
      uVar1 = 6;
    }
    for (lVar9 = 0; lVar9 != 0x20; lVar9 = lVar9 + 1) {
      if (uVar16 == *(byte *)(lVar9 + 0xd3fe0)) {
        uVar1 = 0;
      }
    }
    for (uVar17 = 0; uVar17 != (~((int)uVar1 >> 0x1f) & uVar1); uVar17 = uVar17 + 1) {
      iVar2 = populate_row(uVar16 & 0xffffffff,uVar17,acStack_90);
      uVar13 = _DAT_001511b4;
      if (iVar2 != 0) {
        bVar18 = false;
        if ((puStack_80 != (uint *)0x0) && (cStack_8e == '\0')) {
          bVar18 = (byte)(acStack_90[0] - 2U) < 3;
        }
        puVar12 = (undefined8 *)0xd0d10;
        uVar14 = 0;
        while ((uVar14 < 0x1c && (bVar18))) {
          bVar18 = puStack_80 != (uint *)*puVar12;
          uVar14 = uVar14 + 1;
          puVar12 = puVar12 + 1;
        }
        if (bVar18) {
          puVar12 = (undefined8 *)0xd29b0;
          for (lVar9 = 0; lVar9 != 0x15; lVar9 = lVar9 + 1) {
            if ((uint *)*puVar12 == puStack_80) {
              uVar5 = indexed_string(0x1078b0);
              append_text(auStack_d8,uVar5);
              goto LAB_0009f499;
            }
            puVar12 = puVar12 + 1;
          }
          uVar14 = 0;
          lVar9 = 0;
          while ((uVar14 < 0xff && (lVar9 == 0))) {
            pcVar10 = *(char **)(uVar14 * 0x10 + 0xbe400);
            if (pcVar10 == (char *)0x0) {
              lVar9 = 0;
            }
            else {
              lVar15 = 0;
              lVar9 = 0;
              while ((lVar15 < *(int *)(uVar14 * 0x10 + 0xbe408) && (lVar9 == 0))) {
                if ((*pcVar10 == '\x01') && (uVar16 == (byte)pcVar10[1])) {
                  lVar9 = *(long *)(pcVar10 + 8);
                }
                else {
                  lVar9 = 0;
                }
                lVar15 = lVar15 + 1;
                pcVar10 = pcVar10 + 0x40;
              }
            }
            uVar14 = uVar14 + 1;
          }
          if (lVar9 == 0) {
            uVar5 = append_text(auStack_d8,0xdee89 /* "radio" */);
          }
          else {
            uVar5 = append_setting_name(auStack_d8,auStack_a0,lVar9,1);
          }
          append_setting_name(uVar5,auStack_a0,uStack_88,0);
LAB_0009f499:
          puVar6 = puStack_80;
          if (DAT_001511b0 == '\x01') {
            bVar18 = puStack_80 == (uint *)0x14ee44 || puStack_80 == (uint *)0x14ee38;
            if (puStack_40 == (ulong *)0x0) {
LAB_0009f4ff:
              uVar3 = text_hash(auStack_d8);
              uVar4 = lookup_setting(uStack_48,uVar3,0x80000000);
              uVar13 = _DAT_001511b4;
              if (!SBORROW4(0,uVar4)) {
                iStack_34 = iStack_34 + 1;
                if (bVar18) {
                  uVar13 = (uint)(uVar4 == 0);
                  if (puStack_80 != (uint *)0x14ee38) {
                    uVar13 = _DAT_001511b4;
                    _DAT_001511b8 = (uint)(uVar4 == 0);
                  }
                }
                else {
                  uVar13 = 0;
                  if (acStack_90[0] == '\x02') {
                    uVar11 = 1;
                  }
                  else {
                    uVar11 = uStack_74;
                    if (acStack_90[0] == '\x03') {
                      uVar13 = uStack_78;
                    }
                  }
                  if ((int)uVar4 < (int)uVar11) {
                    uVar11 = uVar4;
                  }
                  if ((int)uVar4 < (int)uVar13) {
                    uVar11 = uVar13;
                  }
                  *puStack_80 = uVar11;
                  uVar13 = _DAT_001511b4;
                }
              }
              goto LAB_0009f665;
            }
            if (puStack_80 != (uint *)0x14ee44 && puStack_80 != (uint *)0x14ee38) goto LAB_0009f4f6;
            uVar13 = _DAT_001511b8;
            if (puStack_80 == (uint *)0x14ee38) {
              puVar6 = (uint *)0x14ee38;
              uVar13 = _DAT_001511b4;
            }
            uVar13 = (uint)(uVar13 == 0);
          }
          else {
            if (puStack_40 == (ulong *)0x0) {
              bVar18 = false;
              goto LAB_0009f4ff;
            }
LAB_0009f4f6:
            uVar13 = *puStack_80;
          }
          if ((_DAT_001517f0 != 0) &&
             (((puVar6 == (uint *)0x14e9e0 || (puVar6 == (uint *)0x14ea00)) &&
              (bVar18 = uVar13 == 0, uVar13 = 1, bVar18)))) {
            piVar7 = (int *)0x1517f8;
            if (puVar6 == (uint *)0x14e9e0) {
              piVar7 = (int *)0x1517f4;
            }
            uVar13 = (uint)(*piVar7 != 0);
          }
          if (uStack_50 <= *puStack_40) {
            return iStack_34;
          }
          uVar5 = append_text(*puStack_40,auStack_d8);
          puVar8 = (undefined1 *)append_text(uVar5,0xe29f1);
          if (acStack_90[0] != '\x02' && (int)uVar13 < 0) {
            *puVar8 = 0x2d;
            puVar8 = puVar8 + 1;
            uVar13 = -uVar13;
          }
          if (acStack_90[0] == '\x02') {
            uVar5 = 0xded4f /* "true" */;
            if (uVar13 == 0) {
              uVar5 = 0xd6370 /* "false" */;
            }
            uVar5 = append_text(puVar8,uVar5);
          }
          else {
            uVar5 = func_0x0005baff(puVar8,uVar13);
          }
          uVar14 = append_text(uVar5,0xe29f3);
          iStack_34 = iStack_34 + 1;
          *puStack_40 = uVar14;
          uVar13 = _DAT_001511b4;
        }
      }
LAB_0009f665:
      _DAT_001511b4 = uVar13;
    }
    uVar16 = uVar16 + 1;
  } while( true );
}

