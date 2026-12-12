/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
assign_channels(long param_1,long param_2,ulong *param_3,int param_4,int param_5,uint param_6,
               int *param_7)

{
  ulong *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte *pbVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined1 uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  long lVar18;
  ulong uVar19;
  
  iVar15 = *param_7;
  iVar16 = param_4 - iVar15;
  if (iVar16 != 0 && iVar15 <= param_4) {
    lVar18 = (long)iVar15;
    lVar12 = lVar18 * 3;
    if (param_6 == 1) {
      param_4 = param_4 - iVar15;
      pcVar17 = (char *)(param_2 + 2 + lVar12);
      bVar6 = false;
      bVar5 = false;
      uVar10 = 0;
      do {
        while( true ) {
          bVar7 = bVar6;
          if (*pcVar17 != '\x01') goto code_r0x00197328;
          if (pcVar17[-2] != '\x01') break;
          if (bVar6 && bVar5) {
            return 0;
          }
          uVar10 = uVar10 + 2;
          bVar6 = false;
          bVar7 = false;
          bVar5 = true;
          pcVar17 = pcVar17 + 3;
          param_4 = param_4 + -1;
          if (param_4 == 0) goto code_r0x00197328;
        }
        uVar10 = uVar10 + 1;
        bVar6 = (bool)(bVar6 ^ 1);
        pcVar17 = pcVar17 + 3;
        param_4 = param_4 + -1;
        bVar7 = bVar6;
      } while (param_4 != 0);
    }
    else {
      pbVar8 = (byte *)(param_2 + 2 + lVar12);
      bVar5 = false;
      uVar10 = 0;
      bVar6 = false;
      do {
        while( true ) {
          bVar7 = bVar6;
          if (param_6 != *pbVar8) goto code_r0x00197328;
          if (pbVar8[-2] != 1) break;
          if (bVar7) {
            return 0;
          }
          uVar10 = uVar10 + 2;
          bVar7 = false;
          bVar5 = true;
          pbVar8 = pbVar8 + 3;
          iVar16 = iVar16 + -1;
          bVar6 = false;
          if (iVar16 == 0) goto code_r0x00197328;
        }
        uVar10 = uVar10 + 1;
        bVar7 = (bool)(bVar7 ^ param_6 != 4);
        pbVar8 = pbVar8 + 3;
        iVar16 = iVar16 + -1;
        bVar6 = bVar7;
      } while (iVar16 != 0);
    }
code_r0x00197328:
    if ((bVar5 && bVar7) && param_6 == 1) {
      return 0;
    }
    if (5 < uVar10) {
      return 0;
    }
    if (param_6 == 4) {
      if (uVar10 != 0) {
        lVar12 = param_2 + 1 + lVar12;
        iVar16 = 0;
        param_1 = lVar18 * 0x10 + 0xb + param_1;
        lVar18 = 0;
        do {
          uVar14 = (ulong)*(short *)((long)param_5 * 0x30 + 0xefed34 + lVar18);
          if (uVar14 == 0xffffffffffffffff) {
            return 0xffffffff;
          }
          uVar3 = *(undefined2 *)(lVar12 + -1);
          uVar14 = 1L << (uVar14 & 0x3f);
          lVar12 = lVar12 + 3;
          iVar16 = iVar16 + -1;
          *(ulong *)(param_1 + -0xb + lVar18 * 8) = uVar14;
          *(undefined2 *)(param_1 + -3 + lVar18 * 8) = uVar3;
          *(undefined1 *)(param_1 + -1 + lVar18 * 8) = 4;
          *(undefined4 *)(param_1 + lVar18 * 8) = 0;
          *(undefined1 *)(param_1 + 4 + lVar18 * 8) = 0;
          *param_3 = *param_3 | uVar14;
          lVar18 = lVar18 + 2;
        } while (-uVar10 != iVar16);
        iVar15 = iVar15 - iVar16;
      }
    }
    else {
      uVar13 = (undefined1)param_6;
      if (((uVar10 & 1) != 0) &&
         (sVar4 = *(short *)((long)param_5 * 0x30 + 0xefed04 + (ulong)param_6 * 0xc), sVar4 != 0x200
         )) {
        if (sVar4 == -1) {
          return 0xffffffff;
        }
        uVar3 = *(undefined2 *)(param_2 + lVar12);
        lVar18 = lVar18 * 0x10;
        iVar15 = iVar15 + 1;
        uVar10 = uVar10 - 1;
        uVar14 = 1L << ((long)sVar4 & 0x3fU);
        *(ulong *)(param_1 + lVar18) = uVar14;
        *(undefined2 *)(param_1 + 8 + lVar18) = uVar3;
        *(undefined1 *)(param_1 + 10 + lVar18) = uVar13;
        *(undefined4 *)(param_1 + 0xb + lVar18) = 0;
        *(undefined1 *)(param_1 + 0xf + lVar18) = 0;
        *param_3 = *param_3 | uVar14;
      }
      if (1 < uVar10) {
        uVar14 = 1;
        if (param_6 != 2) {
          uVar14 = (ulong)((uVar10 < 4) + 1 + (uint)(uVar10 < 4));
        }
        psVar9 = (short *)(ff_aac_channel_layout_map +
                          (long)param_5 * 0x30 + (ulong)param_6 * 0xc + uVar14 * 2 + 0x2f6);
        uVar11 = uVar10;
        do {
          if ((long)psVar9[-1] == 0xffffffffffffffff) {
            return 0xffffffff;
          }
          if ((long)*psVar9 == 0xffffffffffffffff) {
            return 0xffffffff;
          }
          uVar14 = 1L << ((long)psVar9[-1] & 0x3fU);
          uVar19 = 1L << ((long)*psVar9 & 0x3fU);
          lVar12 = (long)iVar15 * 3;
          lVar18 = (long)iVar15 * 0x10;
          puVar1 = (ulong *)(param_1 + lVar18);
          if (*(char *)(param_2 + lVar12) == '\x01') {
            uVar2 = *(undefined1 *)(param_2 + lVar12 + 1);
            uVar19 = uVar19 | uVar14;
            *puVar1 = uVar19;
            *(undefined1 *)(puVar1 + 1) = 1;
            *(undefined1 *)((long)puVar1 + 9) = uVar2;
            *(undefined1 *)((long)puVar1 + 10) = uVar13;
            *(undefined4 *)((long)puVar1 + 0xb) = 0;
            *(undefined1 *)((long)puVar1 + 0xf) = 0;
            if (uVar19 != 0xffffffffffffffff) {
              uVar14 = *param_3;
              iVar16 = 1;
              goto code_r0x00197512;
            }
            iVar16 = 1;
          }
          else {
            uVar2 = *(undefined1 *)(param_2 + lVar12 + 1);
            *puVar1 = uVar14;
            *(undefined1 *)(puVar1 + 1) = 0;
            *(undefined1 *)((long)puVar1 + 9) = uVar2;
            *(undefined1 *)((long)puVar1 + 10) = uVar13;
            *(undefined4 *)((long)puVar1 + 0xb) = 0;
            *(undefined1 *)((long)puVar1 + 0xf) = 0;
            uVar2 = *(undefined1 *)(param_2 + 4 + lVar12);
            *(ulong *)(lVar18 + 0x10 + param_1) = uVar19;
            *(undefined1 *)(lVar18 + 0x18 + param_1) = 0;
            *(undefined1 *)(lVar18 + 0x19 + param_1) = uVar2;
            *(undefined1 *)(lVar18 + 0x1a + param_1) = uVar13;
            *(undefined4 *)(lVar18 + 0x1b + param_1) = 0;
            *(undefined1 *)(lVar18 + 0x1f + param_1) = 0;
            iVar16 = 2;
            uVar14 = uVar14 | *param_3;
code_r0x00197512:
            *param_3 = uVar14 | uVar19;
          }
          iVar15 = iVar16 + iVar15;
          uVar10 = uVar11 - 2;
          psVar9 = psVar9 + 2;
          bVar5 = 3 < uVar11;
          uVar11 = uVar10;
        } while (bVar5);
      }
      if (uVar10 != 0) {
        uVar14 = (ulong)*(short *)((long)param_5 * 0x30 + 0xefed0e + (ulong)param_6 * 0xc);
        if (uVar14 == 0xffffffffffffffff) {
          return 0xffffffff;
        }
        lVar12 = (long)iVar15;
        uVar14 = 1L << (uVar14 & 0x3f);
        iVar15 = iVar15 + 1;
        lVar18 = lVar12 * 0x10;
        uVar3 = *(undefined2 *)(param_2 + lVar12 * 3);
        *(ulong *)(param_1 + lVar18) = uVar14;
        *(undefined2 *)(param_1 + 8 + lVar18) = uVar3;
        *(undefined1 *)(param_1 + 10 + lVar18) = uVar13;
        *(undefined4 *)(param_1 + 0xb + lVar18) = 0;
        *(undefined1 *)(param_1 + 0xf + lVar18) = 0;
        *param_3 = *param_3 | uVar14;
      }
    }
  }
  *param_7 = iVar15;
  return 0;
}

