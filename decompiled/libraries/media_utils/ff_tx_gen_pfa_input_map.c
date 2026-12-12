/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_tx_gen_pfa_input_map(int *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  undefined8 uVar25;
  int iVar26;
  uint uVar27;
  long lVar28;
  long lVar29;
  int iVar30;
  ulong uVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  uint uStack_ec;
  long lStack_e8;
  long lStack_c8;
  
  lVar23 = av_malloc((long)*param_1 << 2);
  *(long *)(param_1 + 2) = lVar23;
  iVar20 = _UNK_005e4bec;
  iVar19 = _UNK_005e137c;
  iVar18 = _UNK_005e1378;
  iVar17 = _UNK_005e1374;
  iVar16 = _UNK_005e1370;
  iVar15 = _UNK_005e136c;
  iVar14 = _UNK_005e1368;
  iVar13 = _UNK_005e1364;
  iVar22 = _UNK_005e1360;
  if (lVar23 == 0) {
    uVar25 = 0xfffffff4;
  }
  else {
    iVar1 = *param_1;
    if (0 < (long)iVar1) {
      uVar33 = param_4 * param_3;
      iVar2 = param_1[1];
      lVar32 = (long)(int)uVar33;
      uVar34 = param_3 & 0x7ffffff8;
      lStack_c8 = (lVar32 << 0x20) + -0x100000000;
      lVar29 = 0;
      lStack_e8 = lVar23;
      do {
        if ((iVar2 == 0) && ((param_2 == (int *)0x0 || (*param_2 != 2)))) {
          if (0 < (int)param_3 && 0 < (int)param_4) {
            uVar35 = 0;
            uVar24 = 0;
            lVar28 = lStack_e8;
            do {
              uVar31 = 0;
              uVar27 = uVar35;
              do {
                *(uint *)(lVar28 + uVar31 * 4) = uVar27 % uVar33;
                uVar31 = uVar31 + 1;
                uVar27 = uVar27 + param_4;
              } while (param_3 != uVar31);
              lVar28 = lVar28 + (long)(int)param_3 * 4;
              uVar24 = uVar24 + 1;
              uVar35 = uVar35 + param_3;
            } while (uVar24 != param_4);
            goto code_r0x004d3bc0;
          }
        }
        else {
          if (0 < (int)param_3 && 0 < (int)param_4) {
            uVar24 = 0;
            uStack_ec = 0;
            lVar28 = lVar23 + lVar29 * 4;
            do {
              iVar26 = (int)uVar24;
              uVar35 = 0;
              if (param_3 < 8) {
code_r0x004d3b00:
                uVar27 = param_4 * uVar35 + iVar26;
                do {
                  iVar30 = iVar26 + uVar35;
                  uVar24 = (ulong)uVar27;
                  uVar35 = uVar35 + 1;
                  uVar27 = uVar27 + param_4;
                  *(int *)(lVar28 + (uVar24 % (ulong)uVar33) * 4) = iVar30;
                } while (param_3 != uVar35);
              }
              else {
                iVar21 = uStack_ec * param_3;
                uVar35 = uVar34;
                iVar30 = iVar22;
                iVar36 = iVar13;
                iVar37 = iVar14;
                iVar38 = iVar15;
                iVar39 = iVar16;
                iVar40 = iVar17;
                iVar41 = iVar18;
                iVar42 = iVar19;
                do {
                  iVar12 = (int)uVar24;
                  iVar4 = iVar30 + iVar21;
                  iVar5 = iVar36 + iVar21;
                  iVar6 = iVar37 + iVar21;
                  iVar7 = iVar38 + iVar21;
                  iVar8 = iVar39 + iVar21;
                  iVar9 = iVar40 + iVar21;
                  iVar10 = iVar41 + iVar21;
                  iVar11 = iVar42 + iVar21;
                  iVar30 = iVar30 + iVar20;
                  iVar36 = iVar36 + iVar20;
                  iVar37 = iVar37 + iVar20;
                  iVar38 = iVar38 + iVar20;
                  iVar39 = iVar39 + iVar20;
                  iVar40 = iVar40 + iVar20;
                  iVar41 = iVar41 + iVar20;
                  iVar42 = iVar42 + iVar20;
                  uVar31 = uVar24 % (ulong)uVar33;
                  uVar24 = (ulong)(iVar12 + param_4 * 8);
                  *(int *)(lVar28 + uVar31 * 4) = iVar4;
                  *(int *)(lVar28 + ((ulong)(param_4 + iVar12) % (ulong)uVar33) * 4) = iVar5;
                  *(int *)(lVar28 + ((ulong)(param_4 * 2 + iVar12) % (ulong)uVar33) * 4) = iVar6;
                  *(int *)(lVar28 + ((ulong)(param_4 * 3 + iVar12) % (ulong)uVar33) * 4) = iVar7;
                  uVar35 = uVar35 - 8;
                  *(int *)(lVar28 + ((ulong)(param_4 * 4 + iVar12) % (ulong)uVar33) * 4) = iVar8;
                  *(int *)(lVar28 + ((ulong)(param_4 * 5 + iVar12) % (ulong)uVar33) * 4) = iVar9;
                  *(int *)(lVar28 + ((ulong)(param_4 * 6 + iVar12) % (ulong)uVar33) * 4) = iVar10;
                  *(int *)(lVar28 + ((ulong)(param_4 * 7 + iVar12) % (ulong)uVar33) * 4) = iVar11;
                } while (uVar35 != 0);
                uVar35 = uVar34;
                if (param_3 != uVar34) goto code_r0x004d3b00;
              }
              uVar24 = (ulong)(iVar26 + param_3);
              uStack_ec = uStack_ec + 1;
            } while (uStack_ec != param_4);
          }
code_r0x004d3bc0:
          if (0 < (int)uVar33 >> 1 && iVar2 != 0) {
            uVar24 = 1;
            lVar28 = lStack_c8;
            do {
              uVar3 = *(undefined4 *)(lVar23 + (lVar28 >> 0x1e));
              *(undefined4 *)(lVar23 + (lVar28 >> 0x1e)) = *(undefined4 *)(lStack_e8 + uVar24 * 4);
              *(undefined4 *)(lStack_e8 + uVar24 * 4) = uVar3;
              uVar24 = uVar24 + 1;
              lVar28 = lVar28 + -0x100000000;
            } while (((int)uVar33 >> 1) + 1 != uVar24);
          }
        }
        lVar29 = lVar29 + lVar32;
        lStack_e8 = lStack_e8 + lVar32 * 4;
        lStack_c8 = lStack_c8 + (lVar32 << 0x20);
      } while (lVar29 < iVar1);
    }
    if (param_2 == (int *)0x0) {
      iVar22 = 1;
    }
    else {
      iVar22 = *param_2;
    }
    param_1[0x22] = iVar22;
    uVar25 = 0;
  }
  return uVar25;
}

