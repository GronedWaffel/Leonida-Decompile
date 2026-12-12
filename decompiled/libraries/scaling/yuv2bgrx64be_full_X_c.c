/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgrx64be_full_X_c
               (long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6,
               long param_7,uint param_8,undefined8 param_9,undefined2 *param_10,uint param_11)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar24;
  int iVar28;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar25;
  int iVar29;
  int iVar32;
  int iVar33;
  undefined1 auVar15 [16];
  int iVar26;
  int iVar27;
  int iVar30;
  int iVar31;
  int iVar34;
  int iVar35;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  short sVar41;
  uint uVar42;
  ulong uVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  uint uVar52;
  int iVar53;
  ulong uVar54;
  int iVar55;
  ulong uVar56;
  int iVar58;
  undefined1 auVar57 [64];
  undefined1 auVar59 [64];
  int iVar60;
  int iVar61;
  undefined1 auVar62 [64];
  undefined1 auVar63 [64];
  undefined1 auVar64 [16];
  undefined1 auVar65 [64];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (0 < (int)param_11) {
    auVar65 = ZEXT464(_UNK_005e48a4);
    uVar43 = 0;
    uVar42 = (uint)param_4;
    uVar48 = uVar42 & 0x7ffffff0;
    uVar49 = uVar42 & 0x7ffffffc;
    uVar47 = param_8 & 0x7ffffffc;
    uVar50 = param_8 & 0x7ffffff0;
    uVar56 = param_4;
    do {
      iVar46 = 0;
      uVar45 = (uint)uVar56;
      auVar64 = auVar65._0_16_;
      if (0 < (int)uVar45) {
        if (uVar45 < 4) {
          uVar45 = 0xc0000000;
          uVar56 = 0;
code_r0x00364160:
          do {
            uVar54 = uVar56 + 1;
            uVar45 = uVar45 + (int)*(short *)(param_2 + uVar56 * 2) *
                              *(int *)(*(long *)(param_3 + uVar56 * 8) + uVar43 * 4);
            uVar56 = uVar54;
          } while ((param_4 & 0xffffffff) != uVar54);
        }
        else if (uVar45 < 0x10) {
          uVar45 = 0xc0000000;
          uVar56 = 0;
code_r0x003640db:
          auVar57 = ZEXT464(uVar45);
          do {
            lVar1 = uVar56 * 8;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar56 * 2);
            auVar40 = vpmovsxwd_avx(auVar4);
            uVar56 = uVar56 + 4;
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar43 * 4)),
                                  auVar40);
            auVar12._0_4_ = auVar40._0_4_ + auVar57._0_4_;
            auVar12._4_4_ = auVar40._4_4_ + auVar57._4_4_;
            auVar12._8_4_ = auVar40._8_4_ + auVar57._8_4_;
            auVar12._12_4_ = auVar40._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar12);
          } while (uVar49 != uVar56);
          auVar40 = vpshufd_avx(auVar12,0xee);
          auVar13._0_4_ = auVar12._0_4_ + auVar40._0_4_;
          auVar13._4_4_ = auVar12._4_4_ + auVar40._4_4_;
          auVar13._8_4_ = auVar12._8_4_ + auVar40._8_4_;
          auVar13._12_4_ = auVar12._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar13,0x55);
          uVar45 = auVar13._0_4_ + auVar40._0_4_;
          uVar56 = (ulong)uVar49;
          if (uVar49 != uVar42) goto code_r0x00364160;
        }
        else {
          iVar46 = 0;
          iVar53 = 0;
          iVar58 = 0;
          iVar51 = 0;
          uVar56 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          iVar55 = 0;
          iVar60 = 0;
          iVar44 = 0;
          iVar61 = 0;
          auVar40 = auVar64;
          do {
            auVar36._8_8_ = 0;
            auVar36._0_8_ = *(ulong *)(param_2 + uVar56);
            auVar36 = vpmovsxwd_avx(auVar36);
            auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar56 * 4) + uVar43 * 4)),
                                  auVar36);
            auVar39._0_4_ = auVar36._0_4_ + auVar40._0_4_;
            auVar39._4_4_ = auVar36._4_4_ + auVar40._4_4_;
            auVar39._8_4_ = auVar36._8_4_ + auVar40._8_4_;
            auVar39._12_4_ = auVar36._12_4_ + auVar40._12_4_;
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + 8 + uVar56);
            auVar40 = vpmovsxwd_avx(auVar40);
            lVar1 = uVar56 * 4;
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar56 * 4) +
                                                   uVar43 * 4)),auVar40);
            iVar46 = auVar40._0_4_ + iVar46;
            iVar53 = auVar40._4_4_ + iVar53;
            iVar58 = auVar40._8_4_ + iVar58;
            iVar51 = auVar40._12_4_ + iVar51;
            auVar37._8_8_ = 0;
            auVar37._0_8_ = *(ulong *)(param_2 + 0x10 + uVar56);
            auVar40 = vpmovsxwd_avx(auVar37);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar56 * 4) +
                                                   uVar43 * 4)),auVar40);
            iVar9 = auVar40._0_4_ + auVar57._0_4_;
            iVar24 = auVar40._4_4_ + auVar57._4_4_;
            iVar25 = auVar40._8_4_ + auVar57._8_4_;
            iVar26 = auVar40._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar26,CONCAT48(iVar25,CONCAT44(iVar24,iVar9))));
            auVar38._8_8_ = 0;
            auVar38._0_8_ = *(ulong *)(param_2 + 0x18 + uVar56);
            auVar40 = vpmovsxwd_avx(auVar38);
            uVar56 = uVar56 + 0x20;
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar43 * 4))
                                  ,auVar40);
            iVar55 = auVar40._0_4_ + iVar55;
            iVar60 = auVar40._4_4_ + iVar60;
            iVar44 = auVar40._8_4_ + iVar44;
            iVar61 = auVar40._12_4_ + iVar61;
            auVar40 = auVar39;
          } while ((uint)((int)(param_4 >> 4) << 5) != uVar56);
          auVar10._0_4_ = iVar55 + iVar9 + iVar46 + auVar39._0_4_;
          auVar10._4_4_ = iVar60 + iVar24 + iVar53 + auVar39._4_4_;
          auVar10._8_4_ = iVar44 + iVar25 + iVar58 + auVar39._8_4_;
          auVar10._12_4_ = iVar61 + iVar26 + iVar51 + auVar39._12_4_;
          auVar40 = vpshufd_avx(auVar10,0xee);
          auVar11._0_4_ = auVar10._0_4_ + auVar40._0_4_;
          auVar11._4_4_ = auVar10._4_4_ + auVar40._4_4_;
          auVar11._8_4_ = auVar10._8_4_ + auVar40._8_4_;
          auVar11._12_4_ = auVar10._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar11,0x55);
          uVar45 = auVar11._0_4_ + auVar40._0_4_;
          if (uVar48 != uVar42) {
            uVar56 = (ulong)uVar48;
            if ((param_4 & 0xc) == 0) goto code_r0x00364160;
            goto code_r0x003640db;
          }
        }
        iVar46 = ((int)uVar45 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar53 = -0x10000;
        iVar55 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar45 = 0xc0000000;
          uVar52 = 0xc0000000;
          uVar56 = 0;
code_r0x00364540:
          do {
            iVar55 = (int)*(short *)(param_5 + uVar56 * 2);
            uVar54 = uVar56 + 1;
            uVar52 = uVar52 + *(int *)(*(long *)(param_6 + uVar56 * 8) + uVar43 * 4) * iVar55;
            uVar45 = uVar45 + iVar55 * *(int *)(*(long *)(param_7 + uVar56 * 8) + uVar43 * 4);
            uVar56 = uVar54;
          } while (param_8 != uVar54);
        }
        else if (param_8 < 0x10) {
          uVar45 = 0xc0000000;
          uVar52 = 0xc0000000;
          uVar56 = 0;
code_r0x0036447b:
          auVar59 = ZEXT464(uVar45);
          auVar57 = ZEXT464(uVar52);
          do {
            lVar1 = uVar56 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar56 * 2);
            auVar64 = vpmovsxwd_avx(auVar8);
            lVar2 = uVar56 * 8;
            uVar56 = uVar56 + 4;
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar43 * 4)),
                                  auVar64);
            auVar20._0_4_ = auVar40._0_4_ + auVar57._0_4_;
            auVar20._4_4_ = auVar40._4_4_ + auVar57._4_4_;
            auVar20._8_4_ = auVar40._8_4_ + auVar57._8_4_;
            auVar20._12_4_ = auVar40._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar20);
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar2) + uVar43 * 4)),
                                  auVar64);
            auVar21._0_4_ = auVar64._0_4_ + auVar59._0_4_;
            auVar21._4_4_ = auVar64._4_4_ + auVar59._4_4_;
            auVar21._8_4_ = auVar64._8_4_ + auVar59._8_4_;
            auVar21._12_4_ = auVar64._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar21);
          } while (uVar47 != uVar56);
          auVar64 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar64._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar64._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar64._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar64._12_4_;
          auVar64 = vpshufd_avx(auVar22,0x55);
          uVar45 = auVar22._0_4_ + auVar64._0_4_;
          auVar64 = vpshufd_avx(auVar20,0xee);
          auVar23._0_4_ = auVar20._0_4_ + auVar64._0_4_;
          auVar23._4_4_ = auVar20._4_4_ + auVar64._4_4_;
          auVar23._8_4_ = auVar20._8_4_ + auVar64._8_4_;
          auVar23._12_4_ = auVar20._12_4_ + auVar64._12_4_;
          auVar64 = vpshufd_avx(auVar23,0x55);
          uVar52 = auVar23._0_4_ + auVar64._0_4_;
          uVar56 = (ulong)uVar47;
          if (uVar47 != param_8) goto code_r0x00364540;
        }
        else {
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          uVar56 = 0;
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          auVar65 = ZEXT1664((undefined1  [16])0x0);
          iVar55 = 0;
          iVar53 = 0;
          iVar60 = 0;
          iVar58 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar40 = auVar64;
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar56);
            auVar36 = vpmovsxwd_avx(auVar5);
            auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar56 * 4) + uVar43 * 4)),
                                  auVar36);
            auVar14._0_4_ = auVar37._0_4_ + auVar64._0_4_;
            auVar14._4_4_ = auVar37._4_4_ + auVar64._4_4_;
            auVar14._8_4_ = auVar37._8_4_ + auVar64._8_4_;
            auVar14._12_4_ = auVar37._12_4_ + auVar64._12_4_;
            auVar64._8_8_ = 0;
            auVar64._0_8_ = *(ulong *)(param_5 + 8 + uVar56);
            auVar64 = vpmovsxwd_avx(auVar64);
            auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar56 * 4) +
                                                   uVar43 * 4)),auVar64);
            iVar44 = auVar37._0_4_ + auVar65._0_4_;
            iVar24 = auVar37._4_4_ + auVar65._4_4_;
            iVar28 = auVar37._8_4_ + auVar65._8_4_;
            iVar32 = auVar37._12_4_ + auVar65._12_4_;
            auVar65 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar28,CONCAT44(iVar24,iVar44))));
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar56);
            auVar37 = vpmovsxwd_avx(auVar6);
            auVar38 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar56 * 4) +
                                                   uVar43 * 4)),auVar37);
            iVar55 = auVar38._0_4_ + iVar55;
            iVar53 = auVar38._4_4_ + iVar53;
            iVar60 = auVar38._8_4_ + iVar60;
            iVar58 = auVar38._12_4_ + iVar58;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar56);
            auVar38 = vpmovsxwd_avx(auVar7);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar56 * 4) +
                                                   uVar43 * 4)),auVar38);
            iVar51 = auVar39._0_4_ + auVar57._0_4_;
            iVar25 = auVar39._4_4_ + auVar57._4_4_;
            iVar29 = auVar39._8_4_ + auVar57._8_4_;
            iVar33 = auVar39._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar29,CONCAT44(iVar25,iVar51))));
            lVar1 = uVar56 * 4;
            auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar56 * 4) + uVar43 * 4)),
                                  auVar36);
            auVar15._0_4_ = auVar36._0_4_ + auVar40._0_4_;
            auVar15._4_4_ = auVar36._4_4_ + auVar40._4_4_;
            auVar15._8_4_ = auVar36._8_4_ + auVar40._8_4_;
            auVar15._12_4_ = auVar36._12_4_ + auVar40._12_4_;
            lVar2 = uVar56 * 4;
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar56 * 4) +
                                                   uVar43 * 4)),auVar64);
            iStack_48 = auVar63._0_4_;
            iStack_44 = auVar63._4_4_;
            iStack_40 = auVar63._8_4_;
            iStack_3c = auVar63._12_4_;
            iStack_48 = iStack_48 + auVar64._0_4_;
            iStack_44 = iStack_44 + auVar64._4_4_;
            iStack_40 = iStack_40 + auVar64._8_4_;
            iStack_3c = iStack_3c + auVar64._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iStack_3c,CONCAT48(iStack_40,CONCAT44(iStack_44,iStack_48))
                                        ));
            uVar56 = uVar56 + 0x20;
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + lVar1) + uVar43 * 4))
                                  ,auVar37);
            iVar61 = auVar64._0_4_ + auVar59._0_4_;
            iVar26 = auVar64._4_4_ + auVar59._4_4_;
            iVar30 = auVar64._8_4_ + auVar59._8_4_;
            iVar34 = auVar64._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(CONCAT412(iVar34,CONCAT48(iVar30,CONCAT44(iVar26,iVar61))));
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar2) + uVar43 * 4))
                                  ,auVar38);
            iVar9 = auVar62._0_4_ + auVar64._0_4_;
            iVar27 = auVar62._4_4_ + auVar64._4_4_;
            iVar31 = auVar62._8_4_ + auVar64._8_4_;
            iVar35 = auVar62._12_4_ + auVar64._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar35,CONCAT48(iVar31,CONCAT44(iVar27,iVar9))));
            auVar64 = auVar14;
            auVar40 = auVar15;
          } while ((param_8 >> 4) << 5 != uVar56);
          auVar16._0_4_ = iVar9 + iVar61 + iStack_48 + auVar15._0_4_;
          auVar16._4_4_ = iVar27 + iVar26 + iStack_44 + auVar15._4_4_;
          auVar16._8_4_ = iVar31 + iVar30 + iStack_40 + auVar15._8_4_;
          auVar16._12_4_ = iVar35 + iVar34 + iStack_3c + auVar15._12_4_;
          auVar64 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar64._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar64._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar64._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar64._12_4_;
          auVar64 = vpshufd_avx(auVar17,0x55);
          uVar45 = auVar17._0_4_ + auVar64._0_4_;
          auVar18._0_4_ = iVar51 + iVar55 + iVar44 + auVar14._0_4_;
          auVar18._4_4_ = iVar25 + iVar53 + iVar24 + auVar14._4_4_;
          auVar18._8_4_ = iVar29 + iVar60 + iVar28 + auVar14._8_4_;
          auVar18._12_4_ = iVar33 + iVar58 + iVar32 + auVar14._12_4_;
          auVar64 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar64._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar64._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar64._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar64._12_4_;
          auVar64 = vpshufd_avx(auVar19,0x55);
          uVar52 = auVar19._0_4_ + auVar64._0_4_;
          if (uVar50 != param_8) {
            auVar65 = ZEXT464(_UNK_005e48a4);
            uVar56 = (ulong)uVar50;
            if ((param_8 & 0xc) == 0) goto code_r0x00364540;
            goto code_r0x0036447b;
          }
          auVar65 = ZEXT464(_UNK_005e48a4);
        }
        iVar53 = (int)uVar52 >> 0xe;
        iVar55 = (int)uVar45 >> 0xe;
      }
      iVar60 = *(int *)(param_1 + 0x9dac);
      iVar58 = *(int *)(param_1 + 0x9da4);
      iVar44 = (iVar46 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar46 = *(int *)(param_1 + 0x9da8);
      iVar51 = iVar53 * *(int *)(param_1 + 0x9db0) + -0x1fffe000 + iVar44 >> 0xe;
      sVar41 = -(ushort)(-0x8001 < iVar51);
      if ((short)iVar51 == iVar51) {
        sVar41 = (short)iVar51 + -0x8000;
      }
      uVar3 = swap_bytes(sVar41);
      *param_10 = uVar3;
      iVar46 = iVar55 * iVar46 + -0x1fffe000 + iVar44 + iVar60 * iVar53 >> 0xe;
      sVar41 = -(ushort)(-0x8001 < iVar46);
      if ((short)iVar46 == iVar46) {
        sVar41 = (short)iVar46 + -0x8000;
      }
      iVar46 = iVar58 * iVar55 + -0x1fffe000 + iVar44 >> 0xe;
      uVar3 = swap_bytes(sVar41);
      param_10[1] = uVar3;
      uVar56 = param_4 & 0xffffffff;
      sVar41 = -(ushort)(-0x8001 < iVar46);
      if ((short)iVar46 == iVar46) {
        sVar41 = (short)iVar46 + -0x8000;
      }
      uVar43 = uVar43 + 1;
      uVar3 = swap_bytes(sVar41);
      param_10[2] = uVar3;
      param_10[3] = 0xffff;
      param_10 = param_10 + 4;
    } while (uVar43 != param_11);
  }
  return;
}

