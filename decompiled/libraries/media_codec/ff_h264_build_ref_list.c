/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_h264_build_ref_list(long param_1,long param_2)

{
  undefined1 (*pauVar1) [32];
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  long lVar19;
  undefined1 (*pauVar20) [32];
  int iVar21;
  long *plVar22;
  long lVar23;
  undefined *puVar24;
  uint uVar25;
  long *plVar26;
  undefined1 (*pauVar27) [32];
  undefined8 *puVar28;
  long lVar29;
  long lVar30;
  undefined1 (*pauVar31) [16];
  uint uVar32;
  long lVar33;
  ulong uVar34;
  long *plVar35;
  int iVar36;
  ulong uVar37;
  ulong uVar38;
  int iVar39;
  uint uVar40;
  undefined8 *puVar41;
  undefined1 auVar42 [16];
  long *plStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  long alStack_138 [33];
  undefined1 auVar43 [24];
  undefined1 auVar44 [32];
  
  if (((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) &&
     (av_log(*(long *)(param_1 + 8),0x30,&UNK_00591c55), *(int *)(param_1 + 0x8bec) != 0)) {
    uVar37 = 0;
    do {
      puVar41 = *(undefined8 **)(param_1 + 0x85d8 + uVar37 * 8);
      av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_0059e03a,uVar37 & 0xffffffff,
             *(undefined4 *)((long)puVar41 + 0x94),*(undefined4 *)(puVar41 + 0x12),
             *(undefined8 *)*puVar41);
      uVar37 = uVar37 + 1;
    } while (uVar37 < *(uint *)(param_1 + 0x8bec));
  }
  print_long_term();
  if (*(int *)(param_2 + 0x70) == 3) {
    piVar18 = (int *)(*(long *)(param_1 + 0x6f50) + 0x88 +
                     (ulong)(*(int *)(param_1 + 0x795c) == 2) * 4);
    if (*(int *)(param_1 + 0x795c) == 3) {
      piVar18 = (int *)(*(long *)(param_1 + 0x6f50) + 0x90);
    }
    lVar23 = (long)*(int *)(param_1 + 0x8bec);
    iVar39 = *piVar18;
    if (lVar23 < 1) {
      iVar21 = 0;
    }
    else {
      lVar19 = 0;
      iVar21 = iVar39;
      while( true ) {
        iVar16 = -0x80000000;
        lVar29 = 0;
        do {
          lVar33 = *(long *)(param_1 + 0x85d8 + lVar29 * 8);
          iVar36 = *(int *)(lVar33 + 0x90);
          if (iVar16 <= iVar36 && iVar36 <= iVar21) {
            alStack_138[lVar19] = lVar33;
            iVar16 = iVar36;
          }
          lVar29 = lVar29 + 1;
        } while (lVar23 != lVar29);
        if (SBORROW4(0,iVar16)) break;
        plVar26 = alStack_138 + lVar19;
        lVar19 = lVar19 + 1;
        iVar21 = *(int *)(*plVar26 + 0x90) + -1;
      }
      iVar21 = (int)lVar19;
      lVar19 = 0;
      iVar16 = iVar39;
      while( true ) {
        iVar36 = 0x7fffffff;
        lVar29 = 0;
        do {
          lVar33 = *(long *)(param_1 + 0x85d8 + lVar29 * 8);
          iVar4 = *(int *)(lVar33 + 0x90);
          if (iVar4 < iVar36 && iVar16 < iVar4) {
            alStack_138[iVar21 + lVar19] = lVar33;
            iVar36 = iVar4;
          }
          lVar29 = lVar29 + 1;
        } while (lVar23 != lVar29);
        if (iVar36 == 0x7fffffff) break;
        lVar29 = iVar21 + lVar19;
        lVar19 = lVar19 + 1;
        iVar16 = *(int *)(alStack_138[lVar29] + 0x90);
      }
      iVar21 = (int)lVar19 + iVar21;
      if (0x20 < iVar21) goto code_r0x001f4d86;
    }
    lVar23 = param_2 + 0x58c0;
    iVar36 = 0;
    iVar21 = build_def_list(lVar23,0x30,alStack_138,iVar21,0);
    iVar16 = build_def_list((long)iVar21 * 0x38 + lVar23,0x30 - iVar21,param_1 + 0x86d8,0x10,1,
                            *(undefined4 *)(param_1 + 0x795c));
    uVar25 = iVar16 + iVar21;
    if (0x20 < (int)uVar25) {
code_r0x001f4d57:
      av_log(0,0,&UNK_0058c017,&UNK_0059acc7,&UNK_005a192d,0x9d);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    (*(code *)PTR_memset_0058b470)
              (lVar23 + (long)(int)uVar25 * 0x38,0,(ulong)(0x20 - uVar25) * 0x38);
    lVar23 = (long)*(int *)(param_1 + 0x8bec);
    if (0 < lVar23) {
      lVar19 = 0;
      iVar21 = iVar39;
      while( true ) {
        iVar16 = 0x7fffffff;
        lVar29 = 0;
        do {
          lVar33 = *(long *)(param_1 + 0x85d8 + lVar29 * 8);
          iVar36 = *(int *)(lVar33 + 0x90);
          if (iVar36 < iVar16 && iVar21 < iVar36) {
            alStack_138[lVar19] = lVar33;
            iVar16 = iVar36;
          }
          lVar29 = lVar29 + 1;
        } while (lVar23 != lVar29);
        if (iVar16 == 0x7fffffff) break;
        plVar26 = alStack_138 + lVar19;
        lVar19 = lVar19 + 1;
        iVar21 = *(int *)(*plVar26 + 0x90);
      }
      iVar36 = (int)lVar19;
      lVar19 = 0;
      while( true ) {
        iVar21 = -0x80000000;
        lVar29 = 0;
        do {
          lVar33 = *(long *)(param_1 + 0x85d8 + lVar29 * 8);
          iVar16 = *(int *)(lVar33 + 0x90);
          if (iVar21 <= iVar16 && iVar16 <= iVar39) {
            alStack_138[iVar36 + lVar19] = lVar33;
            iVar21 = iVar16;
          }
          lVar29 = lVar29 + 1;
        } while (lVar23 != lVar29);
        if (SBORROW4(0,iVar21)) break;
        lVar29 = iVar36 + lVar19;
        lVar19 = lVar19 + 1;
        iVar39 = *(int *)(alStack_138[lVar29] + 0x90) + -1;
      }
      iVar36 = (int)lVar19 + iVar36;
      if (0x20 < iVar36) {
code_r0x001f4d86:
        av_log(0,0,&UNK_0058c017,&UNK_0059acc7,&UNK_005a192d,0x96);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
    }
    pauVar1 = (undefined1 (*) [32])(param_2 + 0x6340);
    iVar39 = build_def_list(pauVar1,0x30,alStack_138,iVar36,0,*(undefined4 *)(param_1 + 0x795c));
    iVar21 = build_def_list(param_2 + 0x6340 + (long)iVar39 * 0x38,0x30 - iVar39,param_1 + 0x86d8,
                            0x10,1,*(undefined4 *)(param_1 + 0x795c));
    uVar40 = iVar21 + iVar39;
    if (0x20 < (int)uVar40) goto code_r0x001f4d57;
    (*(code *)PTR_memset_0058b470)
              ((long)(int)uVar40 * 0x38 + (long)pauVar1,0,(ulong)(0x20 - uVar40) * 0x38);
    if ((uVar25 == uVar40) && (1 < (int)uVar40)) {
      uVar37 = (ulong)uVar25;
      puVar41 = (undefined8 *)(param_2 + 0x6370);
      do {
        if (**(long **)(*(long *)puVar41[-0x150] + 0xb8) != **(long **)(*(long *)*puVar41 + 0xb8)) {
          if ((int)uVar37 != 0) goto code_r0x001f4469;
          break;
        }
        puVar41 = puVar41 + 7;
        uVar37 = uVar37 - 1;
      } while (uVar37 != 0);
      uVar3 = *(undefined8 *)(param_2 + 0x6390);
      auVar44 = *(undefined1 (*) [32])(param_2 + 0x6378);
      uVar8 = *(undefined8 *)(param_2 + 0x6398);
      uVar9 = *(undefined8 *)(param_2 + 0x63a0);
      uVar10 = *(undefined8 *)(param_2 + 0x63a8);
      uVar11 = *(undefined8 *)*pauVar1;
      *(undefined8 *)(param_2 + 0x6390) = *(undefined8 *)(param_2 + 0x6358);
      *(undefined8 *)(param_2 + 0x6398) = *(undefined8 *)(param_2 + 0x6360);
      *(undefined8 *)(param_2 + 0x63a0) = *(undefined8 *)(param_2 + 0x6368);
      *(undefined8 *)(param_2 + 0x63a8) = *(undefined8 *)(param_2 + 0x6370);
      *(undefined8 *)(param_2 + 0x6378) = uVar11;
      *(undefined8 *)(param_2 + 0x6380) = *(undefined8 *)(param_2 + 0x6348);
      *(undefined8 *)(param_2 + 0x6388) = *(undefined8 *)(param_2 + 0x6350);
      *(undefined8 *)(param_2 + 0x6390) = *(undefined8 *)(param_2 + 0x6358);
      *(undefined8 *)(param_2 + 0x6358) = uVar3;
      *(undefined8 *)(param_2 + 0x6360) = uVar8;
      *(undefined8 *)(param_2 + 0x6368) = uVar9;
      *(undefined8 *)(param_2 + 0x6370) = uVar10;
      *pauVar1 = auVar44;
    }
  }
  else {
    iVar39 = build_def_list(param_2 + 0x58c0,0x30,param_1 + 0x85d8,*(undefined4 *)(param_1 + 0x8bec)
                            ,0,*(undefined4 *)(param_1 + 0x795c));
    iVar21 = build_def_list(param_2 + 0x58c0 + (long)iVar39 * 0x38,0x30 - iVar39,param_1 + 0x86d8,
                            0x10,1,*(undefined4 *)(param_1 + 0x795c));
    iVar21 = iVar21 + iVar39;
    if (0x20 < iVar21) {
      av_log(0,0,&UNK_0058c017,&UNK_0059acc7,&UNK_005a192d,0xb2);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    (*(code *)PTR_memset_0058b470)
              (param_2 + 0x58c0 + (long)iVar21 * 0x38,0,(ulong)(0x20 - iVar21) * 0x38);
  }
code_r0x001f4469:
  pauVar1 = (undefined1 (*) [32])(param_2 + 0x58c0);
  lVar23 = 0;
  plStack_198 = (long *)(param_2 + 0x58f0);
  bVar15 = 1;
  do {
    uVar25 = *(uint *)(param_2 + 0x58b0 + lVar23 * 4);
    if (uVar25 != 0) {
      plVar26 = plStack_198 + lVar23 * 0x150;
      uVar37 = 0;
      do {
        if ((long *)*plVar26 != (long *)0x0) {
          lVar19 = *(long *)*plVar26;
          lVar29 = **(long **)(param_1 + 0x6f50);
          if (((*(int *)(lVar29 + 0x68) != *(int *)(lVar19 + 0x68)) ||
              (*(int *)(lVar29 + 0x6c) != *(int *)(lVar19 + 0x6c))) ||
             (*(int *)(lVar29 + 0x74) != *(int *)(lVar19 + 0x74))) {
            av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059cff9);
            *(undefined1 (*) [32])(plVar26 + -3) = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            *(undefined1 (*) [32])(plVar26 + -6) = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            uVar25 = *(uint *)(param_2 + 0x58b0 + lVar23 * 4);
          }
        }
        uVar37 = uVar37 + 1;
        plVar26 = plVar26 + 7;
      } while (uVar37 < uVar25);
    }
    lVar23 = 1;
    uVar25 = 0;
    bVar6 = (bool)(bVar15 & *(int *)(param_2 + 0x70) == 3);
    bVar15 = 0;
  } while (bVar6);
  if (*(int *)(param_2 + 0x58b8) != 0) {
    pauVar20 = (undefined1 (*) [32])(param_1 + 0x8568);
    uVar37 = 0;
    pauVar27 = pauVar1;
    do {
      auVar44 = *pauVar27;
      puVar14 = *pauVar27;
      uVar3 = *(undefined8 *)pauVar27[1];
      uVar8 = *(undefined8 *)(pauVar27[1] + 8);
      uVar9 = *(undefined8 *)(pauVar27[1] + 0x10);
      uVar37 = uVar37 + 1;
      pauVar27 = pauVar27 + 0x54;
      *(undefined8 *)(*pauVar20 + 0x18) = *(undefined8 *)(puVar14 + 0x18);
      *(undefined8 *)pauVar20[1] = uVar3;
      *(undefined8 *)(pauVar20[1] + 8) = uVar8;
      *(undefined8 *)(pauVar20[1] + 0x10) = uVar9;
      *pauVar20 = auVar44;
      pauVar20 = (undefined1 (*) [32])(pauVar20[1] + 0x18);
      uVar38 = (ulong)*(uint *)(param_2 + 0x58b8);
    } while (uVar37 < uVar38);
    if (*(uint *)(param_2 + 0x58b8) != 0) {
      lVar23 = param_2 + 0x5888;
      uVar37 = 0;
      do {
        if (0 < *(int *)(param_2 + 0x6fc0 + uVar37 * 4)) {
          uVar25 = *(uint *)(param_2 + 0x8b18);
          uVar38 = 0;
          lVar19 = uVar37 * 0x100 + param_2 + 0x6dc0;
          plVar26 = plStack_198;
          do {
            bVar15 = *(byte *)(lVar19 + uVar38 * 8);
            uVar40 = *(uint *)(lVar19 + 4 + uVar38 * 8);
            puVar24 = &UNK_005a04d5;
            if (bVar15 < 2) {
              if (uVar40 + 1 <= *(uint *)(param_2 + 0x8b1c)) {
                uVar5 = *(uint *)(param_1 + 0x795c);
                uVar17 = uVar40 + 1;
                if (bVar15 == 0) {
                  uVar17 = ~uVar40;
                }
                uVar25 = *(uint *)(param_2 + 0x8b1c) - 1 & uVar17 + uVar25;
                uVar17 = 3;
                if (uVar5 == 3) {
                  iVar39 = *(int *)(param_1 + 0x8bec);
                  uVar40 = uVar25;
                }
                else {
                  uVar17 = uVar5 ^ 3;
                  if ((uVar25 & 1) != 0) {
                    uVar17 = uVar5;
                  }
                  iVar39 = *(int *)(param_1 + 0x8bec);
                  uVar40 = (int)uVar25 >> 1;
                }
                uVar34 = (long)iVar39;
                if (0 < (long)iVar39) {
                  do {
                    plVar22 = *(long **)(param_1 + 0x85d0 + uVar34 * 8);
                    if ((*(uint *)((long)plVar22 + 0x94) == uVar40) &&
                       ((*(uint *)((long)plVar22 + 700) & uVar17) != 0)) {
                      uVar40 = uVar25;
                      if (0 < (long)uVar34) goto code_r0x001f4764;
                      break;
                    }
                    bVar6 = 1 < uVar34;
                    uVar34 = uVar34 - 1;
                  } while (bVar6);
                }
                goto code_r0x001f48f0;
              }
              lVar23 = *(long *)(param_1 + 8);
              puVar24 = &UNK_0059639d;
              goto code_r0x001f4998;
            }
            if (bVar15 != 2) {
              av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005a192d,0x16b);
              (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
              pcVar7 = (code *)invalidInstructionException();
              (*pcVar7)();
            }
            uVar5 = *(uint *)(param_1 + 0x795c);
            uVar17 = 3;
            uVar32 = uVar40;
            if (uVar5 != 3) {
              uVar17 = uVar5 ^ 3;
              if ((uVar40 & 1) != 0) {
                uVar17 = uVar5;
              }
              uVar32 = (int)uVar40 >> 1;
            }
            if (0x1f < uVar32) {
              lVar23 = *(long *)(param_1 + 8);
              puVar24 = &UNK_005aace1;
              goto code_r0x001f4998;
            }
            plVar22 = *(long **)(param_1 + 0x86d8 + (ulong)uVar32 * 8);
            if ((plVar22 == (long *)0x0) ||
               (puVar24 = &UNK_005a04d5, (*(uint *)((long)plVar22 + 700) & uVar17) == 0)) {
code_r0x001f48f0:
              av_log(*(undefined8 *)(param_1 + 8),0x10,puVar24);
              if ((*(byte *)(*(long *)(param_1 + 8) + 0x210) & 8) != 0) {
                return 0xbebbb1b7;
              }
              *(undefined1 (*) [32])((long)pauVar1 + uVar38 * 0x38 + uVar37 * 0xa80 + 0x18) =
                   SUB6432(ZEXT1664((undefined1  [16])0x0),0);
              *(undefined1 (*) [32])((long)pauVar1 + uVar38 * 0x38 + uVar37 * 0xa80) =
                   SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            }
            else {
code_r0x001f4764:
              pauVar31 = (undefined1 (*) [16])*plVar22;
              lVar29 = **(long **)(param_1 + 0x6f50);
              if ((*(int *)(lVar29 + 0x68) != *(int *)(pauVar31[6] + 8)) ||
                 ((*(int *)(lVar29 + 0x6c) != *(int *)(pauVar31[6] + 0xc) ||
                  (*(int *)(lVar29 + 0x74) != *(int *)(pauVar31[7] + 4))))) {
                puVar24 = &UNK_005a50c5;
                goto code_r0x001f48f0;
              }
              uVar5 = *(uint *)(param_2 + 0x58b0 + uVar37 * 4);
              uVar32 = (uint)uVar38;
              if (uVar38 + 1 < (ulong)uVar5) {
                uVar32 = uVar5 - 1;
                uVar34 = uVar38;
                plVar35 = plVar26;
                do {
                  if (((*plVar35 != 0) && ((int)plVar22[0x14] == *(int *)(*plVar35 + 0xa0))) &&
                     (uVar40 == *(uint *)((long)plVar35 + -4))) {
                    uVar32 = (uint)uVar34;
                    break;
                  }
                  uVar34 = uVar34 + 1;
                  plVar35 = plVar35 + 7;
                } while (uVar32 != uVar34);
              }
              lVar29 = (long)(int)uVar32;
              if ((long)uVar38 < lVar29) {
                lVar30 = lVar29 * 0x38;
                lVar33 = lVar23;
                do {
                  puVar41 = (undefined8 *)(lVar33 + lVar30);
                  uVar10 = *puVar41;
                  uVar11 = puVar41[1];
                  uVar12 = puVar41[2];
                  uVar13 = puVar41[3];
                  puVar41 = (undefined8 *)(lVar33 + 0x18 + lVar30);
                  uVar3 = puVar41[1];
                  uVar8 = puVar41[2];
                  uVar9 = puVar41[3];
                  lVar29 = lVar29 + -1;
                  puVar2 = (undefined8 *)(lVar33 + 0x50 + lVar30);
                  *puVar2 = *puVar41;
                  puVar2[1] = uVar3;
                  puVar2[2] = uVar8;
                  puVar2[3] = uVar9;
                  puVar41 = (undefined8 *)(lVar33 + 0x38 + lVar30);
                  *puVar41 = uVar10;
                  puVar41[1] = uVar11;
                  puVar41[2] = uVar12;
                  puVar41[3] = uVar13;
                  lVar33 = lVar33 + -0x38;
                } while ((long)uVar38 < lVar29);
                pauVar31 = (undefined1 (*) [16])*plVar22;
              }
              lVar33 = uVar38 * 0x38;
              *(undefined8 *)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x10) =
                   *(undefined8 *)pauVar31[1];
              *(undefined1 (*) [16])((long)pauVar1 + lVar33 + uVar37 * 0xa80) = *pauVar31;
              lVar29 = *plVar22;
              *(undefined4 *)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x20) =
                   *(undefined4 *)(lVar29 + 0x48);
              *(undefined8 *)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x18) =
                   *(undefined8 *)(lVar29 + 0x40);
              *(undefined4 *)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x24) =
                   *(undefined4 *)((long)plVar22 + 700);
              *(int *)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x28) = (int)plVar22[0x12];
              *(undefined4 *)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x2c) =
                   *(undefined4 *)((long)plVar22 + 0x9c);
              *(long **)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x30) = plVar22;
              if (*(int *)(param_1 + 0x795c) != 3) {
                plVar35 = (long *)((long)pauVar1 + lVar33 + uVar37 * 0xa80);
                iVar39 = *(int *)((long)pauVar1 + lVar33 + uVar37 * 0xa80 + 0x18);
                if (uVar17 == 2) {
                  *plVar35 = *plVar35 + (long)iVar39;
                  *(int *)(plVar35 + 3) = iVar39 * 2;
                  *(undefined4 *)((long)plVar35 + 0x24) = 2;
                  lVar29 = *(long *)((long)plVar35 + 0x1c);
                  plVar35[1] = plVar35[1] + (long)(int)lVar29;
                  plVar35[2] = plVar35[2] + (lVar29 >> 0x20);
                }
                else {
                  *(int *)(plVar35 + 3) = iVar39 * 2;
                  *(uint *)((long)plVar35 + 0x24) = uVar17;
                  lVar29 = *(long *)((long)plVar35 + 0x1c);
                }
                *(ulong *)((long)plVar35 + 0x1c) =
                     CONCAT44((int)((ulong)lVar29 >> 0x20) * 2,(int)lVar29 * 2);
                *(undefined4 *)(plVar35 + 5) =
                     *(undefined4 *)((long)plVar22 + (ulong)(uVar17 == 2) * 4 + 0x88);
              }
            }
            uVar38 = uVar38 + 1;
            plVar26 = plVar26 + 7;
          } while ((long)uVar38 < (long)*(int *)(param_2 + 0x6fc0 + uVar37 * 4));
          uVar38 = (ulong)*(uint *)(param_2 + 0x58b8);
        }
        plStack_198 = plStack_198 + 0x150;
        uVar37 = uVar37 + 1;
        lVar23 = lVar23 + 0xa80;
      } while (uVar37 < uVar38);
      if ((int)uVar38 != 0) {
        auVar42._0_8_ = CONCAT44(_UNK_005e4a4c,_UNK_005e4a4c);
        auVar42._8_4_ = _UNK_005e4a4c;
        auVar42._12_4_ = _UNK_005e4a4c;
        auVar43._16_4_ = _UNK_005e4a4c;
        auVar43._0_16_ = auVar42;
        auVar43._20_4_ = _UNK_005e4a4c;
        auVar44._24_4_ = _UNK_005e4a4c;
        auVar44._0_24_ = auVar43;
        auVar44._28_4_ = _UNK_005e4a4c;
        uVar37 = 0;
        do {
          if (*(int *)(param_2 + 0x58b0 + uVar37 * 4) != 0) {
            uVar38 = 0;
            puVar41 = (undefined8 *)(uVar37 * 0x38 + param_1 + 0x8568);
            do {
              puVar2 = (undefined8 *)((long)pauVar1 + uVar38 * 0x38 + uVar37 * 0xa80);
              lVar23 = *(long *)((long)pauVar1 + uVar38 * 0x38 + uVar37 * 0xa80 + 0x30);
              if ((lVar23 == 0) ||
                 ((*(int *)(param_1 + 0x795c) == 3 && ((~*(uint *)((long)puVar2 + 0x24) & 3) != 0)))
                 ) {
                lVar23 = *(long *)(param_1 + 8);
                if ((*(byte *)(lVar23 + 0x210) & 8) != 0) {
                  puVar24 = &UNK_0059408c;
code_r0x001f4998:
                  av_log(lVar23,0x10,puVar24);
                  return 0xbebbb1b7;
                }
                av_log(lVar23,0x10,&UNK_005a2c9a,*(undefined4 *)(puVar41 + 5));
                uStack_190 = auVar42._8_8_;
                uStack_188 = auVar43._16_8_;
                uStack_180 = auVar44._24_8_;
                *(undefined8 *)(param_1 + 0x8868) = auVar42._0_8_;
                *(undefined8 *)(param_1 + 0x8870) = uStack_190;
                *(undefined8 *)(param_1 + 0x8878) = uStack_188;
                *(undefined8 *)(param_1 + 0x8880) = uStack_180;
                *(undefined8 *)(param_1 + 0x8888) = auVar42._0_8_;
                *(undefined8 *)(param_1 + 0x8890) = uStack_190;
                *(undefined8 *)(param_1 + 0x8898) = uStack_188;
                *(undefined8 *)(param_1 + 0x88a0) = uStack_180;
                if (puVar41[6] == 0) {
                  return 0xffffffff;
                }
                if ((*(int *)(param_1 + 0x795c) == 3) &&
                   ((~*(uint *)((long)puVar41 + 0x24) & 3) != 0)) {
                  return 0xffffffff;
                }
                uVar3 = *puVar41;
                uVar8 = puVar41[1];
                uVar9 = puVar41[2];
                uVar10 = puVar41[3];
                uVar11 = puVar41[4];
                uVar12 = puVar41[5];
                uVar13 = puVar41[6];
                puVar2[3] = puVar41[3];
                puVar2[4] = uVar11;
                puVar2[5] = uVar12;
                puVar2[6] = uVar13;
                *puVar2 = uVar3;
                puVar2[1] = uVar8;
                puVar2[2] = uVar9;
                puVar2[3] = uVar10;
                lVar23 = puVar2[6];
              }
              if ((((0 < *(int *)(param_1 + 0xd094)) && (*(int *)(lVar23 + 0x2f0) != 0)) &&
                  (*(int *)(param_1 + 0xd090) != 0)) &&
                 (iVar39 = *(int *)(param_2 + 0x58b8), iVar39 != 0)) {
                uVar34 = uVar37 & 0xffffffff;
                do {
                  lVar19 = (ulong)((uint)uVar34 & 1) * 0x38;
                  lVar23 = *(long *)(param_1 + 0x8598 + lVar19);
                  if (((lVar23 != 0) && (*(int *)(lVar23 + 0x2f0) == 0)) &&
                     ((puVar28 = (undefined8 *)(lVar19 + param_1 + 0x8568),
                      *(int *)(param_1 + 0x795c) != 3 ||
                      ((~*(uint *)((long)puVar28 + 0x24) & 3) == 0)))) {
                    uVar3 = *puVar28;
                    uVar8 = puVar28[1];
                    uVar9 = puVar28[2];
                    uVar10 = puVar28[3];
                    uVar11 = puVar28[4];
                    uVar12 = puVar28[5];
                    uVar13 = puVar28[6];
                    puVar2[3] = puVar28[3];
                    puVar2[4] = uVar11;
                    puVar2[5] = uVar12;
                    puVar2[6] = uVar13;
                    *puVar2 = uVar3;
                    puVar2[1] = uVar8;
                    puVar2[2] = uVar9;
                    puVar2[3] = uVar10;
                    av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_005aacfd);
                    break;
                  }
                  uVar34 = (ulong)((uint)uVar34 + 1);
                  iVar39 = iVar39 + -1;
                } while (iVar39 != 0);
              }
              iVar39 = av_buffer_get_ref_count();
              if (iVar39 < 1) {
                av_log(0,0,&UNK_0058c017,&UNK_0059cfb0,&UNK_005a192d,0x1a5);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar7 = (code *)invalidInstructionException();
                (*pcVar7)();
              }
              uVar38 = uVar38 + 1;
            } while (uVar38 < *(uint *)(param_2 + 0x58b0 + uVar37 * 4));
            uVar38 = (ulong)*(uint *)(param_2 + 0x58b8);
          }
          uVar37 = uVar37 + 1;
          uVar25 = (uint)uVar38;
        } while (uVar37 < uVar38);
        goto code_r0x001f49d5;
      }
    }
    uVar25 = 0;
  }
code_r0x001f49d5:
  if ((*(int *)(param_1 + 0x7958) != 0) && (uVar25 != 0)) {
    uVar37 = 0;
    lVar23 = param_2;
    do {
      uVar38 = (ulong)*(uint *)(param_2 + 0x58b0 + uVar37 * 4);
      if (uVar38 != 0) {
        lVar19 = 0;
        do {
          puVar41 = (undefined8 *)(lVar23 + 0x58c0 + lVar19);
          uVar10 = *puVar41;
          uVar11 = puVar41[1];
          uVar12 = puVar41[2];
          uVar13 = puVar41[3];
          puVar41 = (undefined8 *)(lVar23 + 0x58d8 + lVar19);
          uVar3 = puVar41[1];
          uVar8 = puVar41[2];
          uVar9 = puVar41[3];
          puVar2 = (undefined8 *)(lVar23 + 0x5c58 + lVar19 * 2);
          *puVar2 = *puVar41;
          puVar2[1] = uVar3;
          puVar2[2] = uVar8;
          puVar2[3] = uVar9;
          puVar41 = (undefined8 *)(lVar23 + 0x5c40 + lVar19 * 2);
          *puVar41 = uVar10;
          puVar41[1] = uVar11;
          puVar41[2] = uVar12;
          puVar41[3] = uVar13;
          uVar3 = *(undefined8 *)(lVar23 + 0x5c58 + lVar19 * 2);
          *(ulong *)(lVar23 + 0x5c58 + lVar19 * 2) =
               CONCAT44((int)((ulong)uVar3 >> 0x20) * 2,(int)uVar3 * 2);
          piVar18 = (int *)(lVar23 + 0x5c60 + lVar19 * 2);
          *piVar18 = *piVar18 << 1;
          *(undefined4 *)(lVar23 + 0x5c64 + lVar19 * 2) = 1;
          *(undefined4 *)(lVar23 + 0x5c68 + lVar19 * 2) =
               *(undefined4 *)(*(long *)(lVar23 + 0x5c70 + lVar19 * 2) + 0x88);
          puVar41 = (undefined8 *)(lVar23 + 0x5c40 + lVar19 * 2);
          uVar3 = puVar41[1];
          uVar8 = puVar41[2];
          uVar9 = puVar41[3];
          puVar2 = (undefined8 *)(lVar23 + 0x5c78 + lVar19 * 2);
          *puVar2 = *puVar41;
          puVar2[1] = uVar3;
          puVar2[2] = uVar8;
          puVar2[3] = uVar9;
          *(undefined1 (*) [32])(lVar23 + 0x5c90 + lVar19 * 2) =
               *(undefined1 (*) [32])(lVar23 + 0x5c58 + lVar19 * 2);
          lVar29 = **(long **)(lVar23 + 0x58f0 + lVar19);
          plVar26 = (long *)(lVar23 + 0x5c78 + lVar19 * 2);
          *plVar26 = *plVar26 + (long)*(int *)(lVar29 + 0x40);
          plVar26 = (long *)(lVar23 + 0x5c80 + lVar19 * 2);
          *plVar26 = *plVar26 + (long)*(int *)(lVar29 + 0x44);
          plVar26 = (long *)(lVar23 + 0x5c88 + lVar19 * 2);
          *plVar26 = *plVar26 + (long)*(int *)(lVar29 + 0x48);
          *(undefined4 *)(lVar23 + 0x5c9c + lVar19 * 2) = 2;
          *(undefined4 *)(lVar23 + 0x5ca0 + lVar19 * 2) =
               *(undefined4 *)(*(long *)(lVar23 + 0x5ca8 + lVar19 * 2) + 0x8c);
          lVar19 = lVar19 + 0x38;
        } while (uVar38 * 0x38 - lVar19 != 0);
      }
      uVar37 = uVar37 + 1;
      lVar23 = lVar23 + 0xa80;
    } while (uVar37 != uVar25);
  }
  return 0;
}

