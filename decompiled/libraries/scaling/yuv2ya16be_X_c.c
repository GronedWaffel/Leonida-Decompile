/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya16be_X_c(undefined8 param_1,long param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  int iVar33;
  int iVar34;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int iVar35;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  short sVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  uint uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  ulong uVar46;
  ulong uVar47;
  long lVar48;
  ulong uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  int iVar56;
  uint uVar57;
  uint uVar58;
  ulong uVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar64;
  int iVar65;
  undefined1 auVar63 [64];
  undefined1 auVar66 [64];
  int iVar67;
  int iVar68;
  long in_stack_00000018;
  long in_stack_00000020;
  uint in_stack_00000028;
  
  uVar45 = _UNK_005e4d68;
  uVar44 = _UNK_005e4c48;
  uVar50 = _UNK_005e4a90;
  uVar43 = _UNK_005e48a4;
  if ((int)in_stack_00000028 < 1) {
    return;
  }
  uVar49 = (ulong)in_stack_00000028;
  if (in_stack_00000018 == 0) {
    if (0 < (int)param_4) {
      uVar46 = 0;
      uVar50 = param_4 & 0x7ffffff0;
      uVar51 = param_4 & 0x7ffffffc;
      do {
        if (param_4 < 4) {
          uVar52 = 0xc0000000;
          uVar47 = 0;
code_r0x003b32f0:
          do {
            uVar59 = uVar47 + 1;
            uVar52 = uVar52 + (int)*(short *)(param_2 + uVar47 * 2) *
                              *(int *)(*(long *)(param_3 + uVar47 * 8) + uVar46 * 4);
            uVar47 = uVar59;
          } while (param_4 != uVar59);
        }
        else if (param_4 < 0x10) {
          uVar52 = 0xc0000000;
          uVar47 = 0;
code_r0x003b3279:
          auVar63 = ZEXT464(uVar52);
          do {
            lVar48 = uVar47 * 8;
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *(ulong *)(param_2 + uVar47 * 2);
            auVar37 = vpmovsxwd_avx(auVar16);
            uVar47 = uVar47 + 4;
            auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar48) + uVar46 * 4)),
                                  auVar37);
            auVar31._0_4_ = auVar37._0_4_ + auVar63._0_4_;
            auVar31._4_4_ = auVar37._4_4_ + auVar63._4_4_;
            auVar31._8_4_ = auVar37._8_4_ + auVar63._8_4_;
            auVar31._12_4_ = auVar37._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(auVar31);
          } while (uVar51 != uVar47);
          auVar37 = vpshufd_avx(auVar31,0xee);
          auVar32._0_4_ = auVar31._0_4_ + auVar37._0_4_;
          auVar32._4_4_ = auVar31._4_4_ + auVar37._4_4_;
          auVar32._8_4_ = auVar31._8_4_ + auVar37._8_4_;
          auVar32._12_4_ = auVar31._12_4_ + auVar37._12_4_;
          auVar37 = vpshufd_avx(auVar32,0x55);
          uVar52 = auVar32._0_4_ + auVar37._0_4_;
          uVar47 = (ulong)uVar51;
          if (uVar51 != param_4) goto code_r0x003b32f0;
        }
        else {
          iVar56 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          uVar47 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          auVar66 = ZEXT1664((undefined1  [16])0x0);
          auVar37 = ZEXT416(uVar43);
          do {
            auVar36._8_8_ = 0;
            auVar36._0_8_ = *(ulong *)(param_2 + uVar47);
            auVar36 = vpmovsxwd_avx(auVar36);
            auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar47 * 4) + uVar46 * 4)),
                                  auVar36);
            auVar28._0_4_ = auVar36._0_4_ + auVar37._0_4_;
            auVar28._4_4_ = auVar36._4_4_ + auVar37._4_4_;
            auVar28._8_4_ = auVar36._8_4_ + auVar37._8_4_;
            auVar28._12_4_ = auVar36._12_4_ + auVar37._12_4_;
            auVar37._8_8_ = 0;
            auVar37._0_8_ = *(ulong *)(param_2 + 8 + uVar47);
            auVar37 = vpmovsxwd_avx(auVar37);
            lVar48 = uVar47 * 4;
            auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar47 * 4) +
                                                   uVar46 * 4)),auVar37);
            iVar56 = auVar37._0_4_ + iVar56;
            iVar60 = auVar37._4_4_ + iVar60;
            iVar61 = auVar37._8_4_ + iVar61;
            iVar62 = auVar37._12_4_ + iVar62;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_2 + 0x10 + uVar47);
            auVar37 = vpmovsxwd_avx(auVar14);
            auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar47 * 4) +
                                                   uVar46 * 4)),auVar37);
            iVar64 = auVar37._0_4_ + auVar63._0_4_;
            iVar65 = auVar37._4_4_ + auVar63._4_4_;
            iVar17 = auVar37._8_4_ + auVar63._8_4_;
            iVar34 = auVar37._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar34,CONCAT48(iVar17,CONCAT44(iVar65,iVar64))));
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_2 + 0x18 + uVar47);
            auVar37 = vpmovsxwd_avx(auVar15);
            uVar47 = uVar47 + 0x20;
            auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar48) + uVar46 * 4)
                                         ),auVar37);
            iVar67 = auVar37._0_4_ + auVar66._0_4_;
            iVar68 = auVar37._4_4_ + auVar66._4_4_;
            iVar33 = auVar37._8_4_ + auVar66._8_4_;
            iVar35 = auVar37._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(CONCAT412(iVar35,CONCAT48(iVar33,CONCAT44(iVar68,iVar67))));
            auVar37 = auVar28;
          } while ((param_4 >> 4) << 5 != uVar47);
          auVar29._0_4_ = iVar67 + iVar64 + iVar56 + auVar28._0_4_;
          auVar29._4_4_ = iVar68 + iVar65 + iVar60 + auVar28._4_4_;
          auVar29._8_4_ = iVar33 + iVar17 + iVar61 + auVar28._8_4_;
          auVar29._12_4_ = iVar35 + iVar34 + iVar62 + auVar28._12_4_;
          auVar37 = vpshufd_avx(auVar29,0xee);
          auVar30._0_4_ = auVar29._0_4_ + auVar37._0_4_;
          auVar30._4_4_ = auVar29._4_4_ + auVar37._4_4_;
          auVar30._8_4_ = auVar29._8_4_ + auVar37._8_4_;
          auVar30._12_4_ = auVar29._12_4_ + auVar37._12_4_;
          auVar37 = vpshufd_avx(auVar30,0x55);
          uVar52 = auVar30._0_4_ + auVar37._0_4_;
          if (uVar50 != param_4) {
            uVar47 = (ulong)uVar50;
            if ((param_4 & 0xc) == 0) goto code_r0x003b32f0;
            goto code_r0x003b3279;
          }
        }
        uVar57 = ((int)uVar52 >> 0xf) + 0x8008;
        uVar52 = -(uint)(-0x8009 < (int)uVar52 >> 0xf);
        if (uVar57 < 0x10000) {
          uVar52 = uVar57;
        }
        uVar3 = swap_bytes((short)uVar52);
        *(undefined2 *)(in_stack_00000020 + uVar46 * 4) = uVar3;
        *(undefined2 *)(in_stack_00000020 + 2 + uVar46 * 4) = 0xffff;
        uVar46 = uVar46 + 1;
        if (uVar46 == uVar49) {
          return;
        }
      } while( true );
    }
    if (in_stack_00000028 < 8) {
      uVar46 = 0;
    }
    else {
      if (in_stack_00000028 < 0x40) {
        uVar47 = 0;
      }
      else {
        lVar48 = 0;
        uVar46 = (ulong)(in_stack_00000028 & 0x7fffffc0);
        do {
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x20 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x60 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x40 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0xa0 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x80 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0xe0 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0xc0 + lVar48);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          lVar48 = lVar48 + 0x100;
        } while ((ulong)(in_stack_00000028 >> 6 & 0x1ffffff) << 8 != lVar48);
        if ((in_stack_00000028 & 0x7fffffc0) == in_stack_00000028) {
          return;
        }
        uVar47 = uVar46;
        if ((in_stack_00000028 & 0x38) == 0) goto code_r0x003b34d0;
      }
      uVar42 = _UNK_005e1278;
      uVar41 = _UNK_005e1270;
      uVar40 = _UNK_005e1268;
      uVar39 = _UNK_005e1260;
      uVar46 = (ulong)(in_stack_00000028 & 0x7ffffff8);
      do {
        puVar1 = (undefined8 *)(in_stack_00000020 + uVar47 * 4);
        *puVar1 = uVar39;
        puVar1[1] = uVar40;
        puVar1[2] = uVar41;
        puVar1[3] = uVar42;
        uVar47 = uVar47 + 8;
      } while (uVar46 != uVar47);
      if ((in_stack_00000028 & 0x7ffffff8) == in_stack_00000028) {
        return;
      }
    }
code_r0x003b34d0:
    do {
      *(undefined4 *)(in_stack_00000020 + uVar46 * 4) = 0xffff0800;
      uVar46 = uVar46 + 1;
    } while (uVar49 != uVar46);
    return;
  }
  if (0 < (int)param_4) {
    uVar55 = 0;
    uVar51 = param_4 & 0x7ffffff0;
    uVar47 = (ulong)uVar51;
    uVar52 = param_4 & 0x7ffffffc;
    uVar59 = (ulong)uVar52;
    uVar46 = (ulong)((param_4 >> 4) << 5);
    do {
      if (param_4 < 4) {
        uVar57 = 0xc0000000;
        uVar53 = 0;
code_r0x003b2dd0:
        do {
          uVar54 = uVar53 + 1;
          uVar57 = uVar57 + (int)*(short *)(param_2 + uVar53 * 2) *
                            *(int *)(*(long *)(param_3 + uVar53 * 8) + uVar55 * 4);
          uVar53 = uVar54;
        } while (param_4 != uVar54);
      }
      else if (param_4 < 0x10) {
        uVar57 = 0xc0000000;
        uVar53 = 0;
code_r0x003b2d4c:
        auVar63 = ZEXT464(uVar57);
        do {
          lVar48 = uVar53 * 8;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulong *)(param_2 + uVar53 * 2);
          auVar37 = vpmovsxwd_avx(auVar8);
          uVar53 = uVar53 + 4;
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar48) + uVar55 * 4)),auVar37
                               );
          auVar21._0_4_ = auVar37._0_4_ + auVar63._0_4_;
          auVar21._4_4_ = auVar37._4_4_ + auVar63._4_4_;
          auVar21._8_4_ = auVar37._8_4_ + auVar63._8_4_;
          auVar21._12_4_ = auVar37._12_4_ + auVar63._12_4_;
          auVar63 = ZEXT1664(auVar21);
        } while (uVar59 != uVar53);
        auVar37 = vpshufd_avx(auVar21,0xee);
        auVar22._0_4_ = auVar21._0_4_ + auVar37._0_4_;
        auVar22._4_4_ = auVar21._4_4_ + auVar37._4_4_;
        auVar22._8_4_ = auVar21._8_4_ + auVar37._8_4_;
        auVar22._12_4_ = auVar21._12_4_ + auVar37._12_4_;
        auVar37 = vpshufd_avx(auVar22,0x55);
        uVar57 = auVar22._0_4_ + auVar37._0_4_;
        uVar53 = uVar59;
        if (uVar52 != param_4) goto code_r0x003b2dd0;
      }
      else {
        iVar56 = 0;
        iVar61 = 0;
        iVar64 = 0;
        iVar65 = 0;
        uVar53 = 0;
        auVar63 = ZEXT1664((undefined1  [16])0x0);
        iVar60 = 0;
        iVar62 = 0;
        iVar67 = 0;
        iVar68 = 0;
        auVar37 = ZEXT416(uVar43);
        do {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_2 + uVar53);
          auVar36 = vpmovsxwd_avx(auVar4);
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar53 * 4) + uVar55 * 4)),
                                auVar36);
          auVar18._0_4_ = auVar36._0_4_ + auVar37._0_4_;
          auVar18._4_4_ = auVar36._4_4_ + auVar37._4_4_;
          auVar18._8_4_ = auVar36._8_4_ + auVar37._8_4_;
          auVar18._12_4_ = auVar36._12_4_ + auVar37._12_4_;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_2 + 8 + uVar53);
          auVar37 = vpmovsxwd_avx(auVar5);
          lVar48 = uVar53 * 4;
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar53 * 4) +
                                                 uVar55 * 4)),auVar37);
          iVar56 = auVar37._0_4_ + iVar56;
          iVar61 = auVar37._4_4_ + iVar61;
          iVar64 = auVar37._8_4_ + iVar64;
          iVar65 = auVar37._12_4_ + iVar65;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_2 + 0x10 + uVar53);
          auVar37 = vpmovsxwd_avx(auVar6);
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar53 * 4) +
                                                 uVar55 * 4)),auVar37);
          iVar17 = auVar37._0_4_ + auVar63._0_4_;
          iVar33 = auVar37._4_4_ + auVar63._4_4_;
          iVar34 = auVar37._8_4_ + auVar63._8_4_;
          iVar35 = auVar37._12_4_ + auVar63._12_4_;
          auVar63 = ZEXT1664(CONCAT412(iVar35,CONCAT48(iVar34,CONCAT44(iVar33,iVar17))));
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(param_2 + 0x18 + uVar53);
          auVar37 = vpmovsxwd_avx(auVar7);
          uVar53 = uVar53 + 0x20;
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar48) + uVar55 * 4)),
                                auVar37);
          iVar60 = auVar37._0_4_ + iVar60;
          iVar62 = auVar37._4_4_ + iVar62;
          iVar67 = auVar37._8_4_ + iVar67;
          iVar68 = auVar37._12_4_ + iVar68;
          auVar37 = auVar18;
        } while (uVar46 != uVar53);
        auVar19._0_4_ = iVar60 + iVar17 + iVar56 + auVar18._0_4_;
        auVar19._4_4_ = iVar62 + iVar33 + iVar61 + auVar18._4_4_;
        auVar19._8_4_ = iVar67 + iVar34 + iVar64 + auVar18._8_4_;
        auVar19._12_4_ = iVar68 + iVar35 + iVar65 + auVar18._12_4_;
        auVar37 = vpshufd_avx(auVar19,0xee);
        auVar20._0_4_ = auVar19._0_4_ + auVar37._0_4_;
        auVar20._4_4_ = auVar19._4_4_ + auVar37._4_4_;
        auVar20._8_4_ = auVar19._8_4_ + auVar37._8_4_;
        auVar20._12_4_ = auVar19._12_4_ + auVar37._12_4_;
        auVar37 = vpshufd_avx(auVar20,0x55);
        uVar57 = auVar20._0_4_ + auVar37._0_4_;
        if (uVar51 != param_4) {
          uVar53 = uVar47;
          if ((param_4 & 0xc) == 0) goto code_r0x003b2dd0;
          goto code_r0x003b2d4c;
        }
      }
      uVar58 = ((int)uVar57 >> 0xf) + 0x8008;
      uVar57 = -(uint)(-0x8009 < (int)uVar57 >> 0xf);
      if (uVar58 < 0x10000) {
        uVar57 = uVar58;
      }
      if (param_4 < 4) {
        uVar58 = 0xc0004000;
        uVar53 = 0;
code_r0x003b3040:
        do {
          uVar54 = uVar53 + 1;
          uVar58 = uVar58 + (int)*(short *)(param_2 + uVar53 * 2) *
                            *(int *)(*(long *)(in_stack_00000018 + uVar53 * 8) + uVar55 * 4);
          uVar53 = uVar54;
        } while (param_4 != uVar54);
      }
      else if (param_4 < 0x10) {
        uVar58 = 0xc0004000;
        uVar53 = 0;
code_r0x003b2fac:
        auVar63 = ZEXT464(uVar58);
        do {
          lVar48 = uVar53 * 8;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = *(ulong *)(param_2 + uVar53 * 2);
          auVar37 = vpmovsxwd_avx(auVar13);
          uVar53 = uVar53 + 4;
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + lVar48) + uVar55 * 4
                                                 )),auVar37);
          auVar26._0_4_ = auVar37._0_4_ + auVar63._0_4_;
          auVar26._4_4_ = auVar37._4_4_ + auVar63._4_4_;
          auVar26._8_4_ = auVar37._8_4_ + auVar63._8_4_;
          auVar26._12_4_ = auVar37._12_4_ + auVar63._12_4_;
          auVar63 = ZEXT1664(auVar26);
        } while (uVar59 != uVar53);
        auVar37 = vpshufd_avx(auVar26,0xee);
        auVar27._0_4_ = auVar26._0_4_ + auVar37._0_4_;
        auVar27._4_4_ = auVar26._4_4_ + auVar37._4_4_;
        auVar27._8_4_ = auVar26._8_4_ + auVar37._8_4_;
        auVar27._12_4_ = auVar26._12_4_ + auVar37._12_4_;
        auVar37 = vpshufd_avx(auVar27,0x55);
        uVar58 = auVar27._0_4_ + auVar37._0_4_;
        uVar53 = uVar59;
        if (uVar52 != param_4) goto code_r0x003b3040;
      }
      else {
        iVar56 = 0;
        iVar61 = 0;
        iVar64 = 0;
        iVar65 = 0;
        uVar53 = 0;
        auVar63 = ZEXT1664((undefined1  [16])0x0);
        iVar60 = 0;
        iVar62 = 0;
        iVar67 = 0;
        iVar68 = 0;
        auVar37 = ZEXT416(uVar50);
        do {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulong *)(param_2 + uVar53);
          auVar36 = vpmovsxwd_avx(auVar9);
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + uVar53 * 4) +
                                                 uVar55 * 4)),auVar36);
          auVar23._0_4_ = auVar36._0_4_ + auVar37._0_4_;
          auVar23._4_4_ = auVar36._4_4_ + auVar37._4_4_;
          auVar23._8_4_ = auVar36._8_4_ + auVar37._8_4_;
          auVar23._12_4_ = auVar36._12_4_ + auVar37._12_4_;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulong *)(param_2 + 8 + uVar53);
          auVar37 = vpmovsxwd_avx(auVar10);
          lVar48 = uVar53 * 4;
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + 0x20 + uVar53 * 4) +
                                                 uVar55 * 4)),auVar37);
          iVar56 = auVar37._0_4_ + iVar56;
          iVar61 = auVar37._4_4_ + iVar61;
          iVar64 = auVar37._8_4_ + iVar64;
          iVar65 = auVar37._12_4_ + iVar65;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulong *)(param_2 + 0x10 + uVar53);
          auVar37 = vpmovsxwd_avx(auVar11);
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + 0x40 + uVar53 * 4) +
                                                 uVar55 * 4)),auVar37);
          iVar17 = auVar37._0_4_ + auVar63._0_4_;
          iVar33 = auVar37._4_4_ + auVar63._4_4_;
          iVar34 = auVar37._8_4_ + auVar63._8_4_;
          iVar35 = auVar37._12_4_ + auVar63._12_4_;
          auVar63 = ZEXT1664(CONCAT412(iVar35,CONCAT48(iVar34,CONCAT44(iVar33,iVar17))));
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(param_2 + 0x18 + uVar53);
          auVar37 = vpmovsxwd_avx(auVar12);
          uVar53 = uVar53 + 0x20;
          auVar37 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + 0x60 + lVar48) +
                                                 uVar55 * 4)),auVar37);
          iVar60 = auVar37._0_4_ + iVar60;
          iVar62 = auVar37._4_4_ + iVar62;
          iVar67 = auVar37._8_4_ + iVar67;
          iVar68 = auVar37._12_4_ + iVar68;
          auVar37 = auVar23;
        } while (uVar46 != uVar53);
        auVar24._0_4_ = iVar60 + iVar17 + iVar56 + auVar23._0_4_;
        auVar24._4_4_ = iVar62 + iVar33 + iVar61 + auVar23._4_4_;
        auVar24._8_4_ = iVar67 + iVar34 + iVar64 + auVar23._8_4_;
        auVar24._12_4_ = iVar68 + iVar35 + iVar65 + auVar23._12_4_;
        auVar37 = vpshufd_avx(auVar24,0xee);
        auVar25._0_4_ = auVar24._0_4_ + auVar37._0_4_;
        auVar25._4_4_ = auVar24._4_4_ + auVar37._4_4_;
        auVar25._8_4_ = auVar24._8_4_ + auVar37._8_4_;
        auVar25._12_4_ = auVar24._12_4_ + auVar37._12_4_;
        auVar37 = vpshufd_avx(auVar25,0x55);
        uVar58 = auVar25._0_4_ + auVar37._0_4_;
        if (uVar51 != param_4) {
          uVar53 = uVar47;
          if ((param_4 & 0xc) == 0) goto code_r0x003b3040;
          goto code_r0x003b2fac;
        }
      }
      iVar56 = (int)uVar58 >> 0xf;
      uVar3 = swap_bytes((short)uVar57);
      *(undefined2 *)(in_stack_00000020 + uVar55 * 4) = uVar3;
      sVar38 = (short)iVar56 + -0x8000;
      if ((short)iVar56 != iVar56) {
        sVar38 = -(ushort)(-0x8001 < iVar56);
      }
      uVar3 = swap_bytes(sVar38);
      *(undefined2 *)(in_stack_00000020 + 2 + uVar55 * 4) = uVar3;
      uVar55 = uVar55 + 1;
      if (uVar55 == uVar49) {
        return;
      }
    } while( true );
  }
  if (in_stack_00000028 < 8) {
    uVar46 = 0;
  }
  else {
    if (in_stack_00000028 < 0x40) {
      uVar47 = 0;
    }
    else {
      lVar48 = 0;
      uVar46 = (ulong)(in_stack_00000028 & 0x7fffffc0);
      do {
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x20 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        puVar2 = (undefined4 *)(in_stack_00000020 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x60 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x40 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0xa0 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x80 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0xe0 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0xc0 + lVar48);
        *puVar2 = uVar45;
        puVar2[1] = uVar45;
        puVar2[2] = uVar45;
        puVar2[3] = uVar45;
        puVar2[4] = uVar45;
        puVar2[5] = uVar45;
        puVar2[6] = uVar45;
        puVar2[7] = uVar45;
        lVar48 = lVar48 + 0x100;
      } while ((ulong)(in_stack_00000028 >> 6 & 0x1ffffff) << 8 != lVar48);
      if ((in_stack_00000028 & 0x7fffffc0) == in_stack_00000028) {
        return;
      }
      uVar47 = uVar46;
      if ((in_stack_00000028 & 0x38) == 0) goto code_r0x003b3400;
    }
    uVar42 = _UNK_005e18d8;
    uVar41 = _UNK_005e18d0;
    uVar40 = _UNK_005e18c8;
    uVar39 = _UNK_005e18c0;
    uVar46 = (ulong)(in_stack_00000028 & 0x7ffffff8);
    do {
      puVar1 = (undefined8 *)(in_stack_00000020 + uVar47 * 4);
      *puVar1 = uVar39;
      puVar1[1] = uVar40;
      puVar1[2] = uVar41;
      puVar1[3] = uVar42;
      uVar47 = uVar47 + 8;
    } while (uVar46 != uVar47);
    if ((in_stack_00000028 & 0x7ffffff8) == in_stack_00000028) {
      return;
    }
  }
code_r0x003b3400:
  do {
    *(undefined4 *)(in_stack_00000020 + uVar46 * 4) = 0x800;
    uVar46 = uVar46 + 1;
  } while (uVar49 != uVar46);
  return;
}

