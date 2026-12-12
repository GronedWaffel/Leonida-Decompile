/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya16le_X_c(undefined8 param_1,long param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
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
  int iVar16;
  int iVar32;
  int iVar33;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar34;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  short sVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  uint uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  ulong uVar45;
  ulong uVar46;
  long lVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  int iVar55;
  uint uVar56;
  uint uVar57;
  ulong uVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar63;
  int iVar64;
  undefined1 auVar62 [64];
  undefined1 auVar65 [64];
  int iVar66;
  int iVar67;
  long in_stack_00000018;
  long in_stack_00000020;
  uint in_stack_00000028;
  
  uVar44 = _UNK_005e4cfc;
  uVar43 = _UNK_005e4bec;
  uVar49 = _UNK_005e4a90;
  uVar42 = _UNK_005e48a4;
  if ((int)in_stack_00000028 < 1) {
    return;
  }
  uVar48 = (ulong)in_stack_00000028;
  if (in_stack_00000018 == 0) {
    if (0 < (int)param_4) {
      uVar45 = 0;
      uVar49 = param_4 & 0x7ffffff0;
      uVar50 = param_4 & 0x7ffffffc;
      do {
        if (param_4 < 4) {
          uVar51 = 0xc0000000;
          uVar46 = 0;
code_r0x003b2260:
          do {
            uVar58 = uVar46 + 1;
            uVar51 = uVar51 + (int)*(short *)(param_2 + uVar46 * 2) *
                              *(int *)(*(long *)(param_3 + uVar46 * 8) + uVar45 * 4);
            uVar46 = uVar58;
          } while (param_4 != uVar58);
        }
        else if (param_4 < 0x10) {
          uVar51 = 0xc0000000;
          uVar46 = 0;
code_r0x003b21e9:
          auVar62 = ZEXT464(uVar51);
          do {
            lVar47 = uVar46 * 8;
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_2 + uVar46 * 2);
            auVar36 = vpmovsxwd_avx(auVar15);
            uVar46 = uVar46 + 4;
            auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar47) + uVar45 * 4)),
                                  auVar36);
            auVar30._0_4_ = auVar36._0_4_ + auVar62._0_4_;
            auVar30._4_4_ = auVar36._4_4_ + auVar62._4_4_;
            auVar30._8_4_ = auVar36._8_4_ + auVar62._8_4_;
            auVar30._12_4_ = auVar36._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar30);
          } while (uVar50 != uVar46);
          auVar36 = vpshufd_avx(auVar30,0xee);
          auVar31._0_4_ = auVar30._0_4_ + auVar36._0_4_;
          auVar31._4_4_ = auVar30._4_4_ + auVar36._4_4_;
          auVar31._8_4_ = auVar30._8_4_ + auVar36._8_4_;
          auVar31._12_4_ = auVar30._12_4_ + auVar36._12_4_;
          auVar36 = vpshufd_avx(auVar31,0x55);
          uVar51 = auVar31._0_4_ + auVar36._0_4_;
          uVar46 = (ulong)uVar50;
          if (uVar50 != param_4) goto code_r0x003b2260;
        }
        else {
          iVar55 = 0;
          iVar59 = 0;
          iVar60 = 0;
          iVar61 = 0;
          uVar46 = 0;
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          auVar65 = ZEXT1664((undefined1  [16])0x0);
          auVar36 = ZEXT416(uVar42);
          do {
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(param_2 + uVar46);
            auVar35 = vpmovsxwd_avx(auVar35);
            auVar35 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar46 * 4) + uVar45 * 4)),
                                  auVar35);
            auVar27._0_4_ = auVar35._0_4_ + auVar36._0_4_;
            auVar27._4_4_ = auVar35._4_4_ + auVar36._4_4_;
            auVar27._8_4_ = auVar35._8_4_ + auVar36._8_4_;
            auVar27._12_4_ = auVar35._12_4_ + auVar36._12_4_;
            auVar36._8_8_ = 0;
            auVar36._0_8_ = *(ulong *)(param_2 + 8 + uVar46);
            auVar36 = vpmovsxwd_avx(auVar36);
            lVar47 = uVar46 * 4;
            auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar46 * 4) +
                                                   uVar45 * 4)),auVar36);
            iVar55 = auVar36._0_4_ + iVar55;
            iVar59 = auVar36._4_4_ + iVar59;
            iVar60 = auVar36._8_4_ + iVar60;
            iVar61 = auVar36._12_4_ + iVar61;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_2 + 0x10 + uVar46);
            auVar36 = vpmovsxwd_avx(auVar13);
            auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar46 * 4) +
                                                   uVar45 * 4)),auVar36);
            iVar63 = auVar36._0_4_ + auVar62._0_4_;
            iVar64 = auVar36._4_4_ + auVar62._4_4_;
            iVar16 = auVar36._8_4_ + auVar62._8_4_;
            iVar33 = auVar36._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar16,CONCAT44(iVar64,iVar63))));
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_2 + 0x18 + uVar46);
            auVar36 = vpmovsxwd_avx(auVar14);
            uVar46 = uVar46 + 0x20;
            auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar47) + uVar45 * 4)
                                         ),auVar36);
            iVar66 = auVar36._0_4_ + auVar65._0_4_;
            iVar67 = auVar36._4_4_ + auVar65._4_4_;
            iVar32 = auVar36._8_4_ + auVar65._8_4_;
            iVar34 = auVar36._12_4_ + auVar65._12_4_;
            auVar65 = ZEXT1664(CONCAT412(iVar34,CONCAT48(iVar32,CONCAT44(iVar67,iVar66))));
            auVar36 = auVar27;
          } while ((param_4 >> 4) << 5 != uVar46);
          auVar28._0_4_ = iVar66 + iVar63 + iVar55 + auVar27._0_4_;
          auVar28._4_4_ = iVar67 + iVar64 + iVar59 + auVar27._4_4_;
          auVar28._8_4_ = iVar32 + iVar16 + iVar60 + auVar27._8_4_;
          auVar28._12_4_ = iVar34 + iVar33 + iVar61 + auVar27._12_4_;
          auVar36 = vpshufd_avx(auVar28,0xee);
          auVar29._0_4_ = auVar28._0_4_ + auVar36._0_4_;
          auVar29._4_4_ = auVar28._4_4_ + auVar36._4_4_;
          auVar29._8_4_ = auVar28._8_4_ + auVar36._8_4_;
          auVar29._12_4_ = auVar28._12_4_ + auVar36._12_4_;
          auVar36 = vpshufd_avx(auVar29,0x55);
          uVar51 = auVar29._0_4_ + auVar36._0_4_;
          if (uVar49 != param_4) {
            uVar46 = (ulong)uVar49;
            if ((param_4 & 0xc) == 0) goto code_r0x003b2260;
            goto code_r0x003b21e9;
          }
        }
        uVar56 = ((int)uVar51 >> 0xf) + 0x8008;
        uVar51 = -(uint)(-0x8009 < (int)uVar51 >> 0xf);
        if (uVar56 < 0x10000) {
          uVar51 = uVar56;
        }
        *(short *)(in_stack_00000020 + uVar45 * 4) = (short)uVar51;
        *(undefined2 *)(in_stack_00000020 + 2 + uVar45 * 4) = 0xffff;
        uVar45 = uVar45 + 1;
        if (uVar45 == uVar48) {
          return;
        }
      } while( true );
    }
    if (in_stack_00000028 < 8) {
      uVar45 = 0;
    }
    else {
      if (in_stack_00000028 < 0x40) {
        uVar46 = 0;
      }
      else {
        lVar47 = 0;
        uVar45 = (ulong)(in_stack_00000028 & 0x7fffffc0);
        do {
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x20 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x60 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x40 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0xa0 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0x80 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0xe0 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          puVar2 = (undefined4 *)(in_stack_00000020 + 0xc0 + lVar47);
          *puVar2 = uVar44;
          puVar2[1] = uVar44;
          puVar2[2] = uVar44;
          puVar2[3] = uVar44;
          puVar2[4] = uVar44;
          puVar2[5] = uVar44;
          puVar2[6] = uVar44;
          puVar2[7] = uVar44;
          lVar47 = lVar47 + 0x100;
        } while ((ulong)(in_stack_00000028 >> 6 & 0x1ffffff) << 8 != lVar47);
        if ((in_stack_00000028 & 0x7fffffc0) == in_stack_00000028) {
          return;
        }
        uVar46 = uVar45;
        if ((in_stack_00000028 & 0x38) == 0) goto code_r0x003b2440;
      }
      uVar41 = _UNK_005e0a58;
      uVar40 = _UNK_005e0a50;
      uVar39 = _UNK_005e0a48;
      uVar38 = _UNK_005e0a40;
      uVar45 = (ulong)(in_stack_00000028 & 0x7ffffff8);
      do {
        puVar1 = (undefined8 *)(in_stack_00000020 + uVar46 * 4);
        *puVar1 = uVar38;
        puVar1[1] = uVar39;
        puVar1[2] = uVar40;
        puVar1[3] = uVar41;
        uVar46 = uVar46 + 8;
      } while (uVar45 != uVar46);
      if ((in_stack_00000028 & 0x7ffffff8) == in_stack_00000028) {
        return;
      }
    }
code_r0x003b2440:
    do {
      *(undefined4 *)(in_stack_00000020 + uVar45 * 4) = 0xffff0008;
      uVar45 = uVar45 + 1;
    } while (uVar48 != uVar45);
    return;
  }
  if (0 < (int)param_4) {
    uVar54 = 0;
    uVar50 = param_4 & 0x7ffffff0;
    uVar46 = (ulong)uVar50;
    uVar51 = param_4 & 0x7ffffffc;
    uVar58 = (ulong)uVar51;
    uVar45 = (ulong)((param_4 >> 4) << 5);
    do {
      if (param_4 < 4) {
        uVar56 = 0xc0000000;
        uVar52 = 0;
code_r0x003b1d40:
        do {
          uVar53 = uVar52 + 1;
          uVar56 = uVar56 + (int)*(short *)(param_2 + uVar52 * 2) *
                            *(int *)(*(long *)(param_3 + uVar52 * 8) + uVar54 * 4);
          uVar52 = uVar53;
        } while (param_4 != uVar53);
      }
      else if (param_4 < 0x10) {
        uVar56 = 0xc0000000;
        uVar52 = 0;
code_r0x003b1cbc:
        auVar62 = ZEXT464(uVar56);
        do {
          lVar47 = uVar52 * 8;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(param_2 + uVar52 * 2);
          auVar36 = vpmovsxwd_avx(auVar7);
          uVar52 = uVar52 + 4;
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar47) + uVar54 * 4)),auVar36
                               );
          auVar20._0_4_ = auVar36._0_4_ + auVar62._0_4_;
          auVar20._4_4_ = auVar36._4_4_ + auVar62._4_4_;
          auVar20._8_4_ = auVar36._8_4_ + auVar62._8_4_;
          auVar20._12_4_ = auVar36._12_4_ + auVar62._12_4_;
          auVar62 = ZEXT1664(auVar20);
        } while (uVar58 != uVar52);
        auVar36 = vpshufd_avx(auVar20,0xee);
        auVar21._0_4_ = auVar20._0_4_ + auVar36._0_4_;
        auVar21._4_4_ = auVar20._4_4_ + auVar36._4_4_;
        auVar21._8_4_ = auVar20._8_4_ + auVar36._8_4_;
        auVar21._12_4_ = auVar20._12_4_ + auVar36._12_4_;
        auVar36 = vpshufd_avx(auVar21,0x55);
        uVar56 = auVar21._0_4_ + auVar36._0_4_;
        uVar52 = uVar58;
        if (uVar51 != param_4) goto code_r0x003b1d40;
      }
      else {
        iVar55 = 0;
        iVar60 = 0;
        iVar63 = 0;
        iVar64 = 0;
        uVar52 = 0;
        auVar62 = ZEXT1664((undefined1  [16])0x0);
        iVar59 = 0;
        iVar61 = 0;
        iVar66 = 0;
        iVar67 = 0;
        auVar36 = ZEXT416(uVar42);
        do {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(param_2 + uVar52);
          auVar35 = vpmovsxwd_avx(auVar3);
          auVar35 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar52 * 4) + uVar54 * 4)),
                                auVar35);
          auVar17._0_4_ = auVar35._0_4_ + auVar36._0_4_;
          auVar17._4_4_ = auVar35._4_4_ + auVar36._4_4_;
          auVar17._8_4_ = auVar35._8_4_ + auVar36._8_4_;
          auVar17._12_4_ = auVar35._12_4_ + auVar36._12_4_;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_2 + 8 + uVar52);
          auVar36 = vpmovsxwd_avx(auVar4);
          lVar47 = uVar52 * 4;
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar52 * 4) +
                                                 uVar54 * 4)),auVar36);
          iVar55 = auVar36._0_4_ + iVar55;
          iVar60 = auVar36._4_4_ + iVar60;
          iVar63 = auVar36._8_4_ + iVar63;
          iVar64 = auVar36._12_4_ + iVar64;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_2 + 0x10 + uVar52);
          auVar36 = vpmovsxwd_avx(auVar5);
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar52 * 4) +
                                                 uVar54 * 4)),auVar36);
          iVar16 = auVar36._0_4_ + auVar62._0_4_;
          iVar32 = auVar36._4_4_ + auVar62._4_4_;
          iVar33 = auVar36._8_4_ + auVar62._8_4_;
          iVar34 = auVar36._12_4_ + auVar62._12_4_;
          auVar62 = ZEXT1664(CONCAT412(iVar34,CONCAT48(iVar33,CONCAT44(iVar32,iVar16))));
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_2 + 0x18 + uVar52);
          auVar36 = vpmovsxwd_avx(auVar6);
          uVar52 = uVar52 + 0x20;
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar47) + uVar54 * 4)),
                                auVar36);
          iVar59 = auVar36._0_4_ + iVar59;
          iVar61 = auVar36._4_4_ + iVar61;
          iVar66 = auVar36._8_4_ + iVar66;
          iVar67 = auVar36._12_4_ + iVar67;
          auVar36 = auVar17;
        } while (uVar45 != uVar52);
        auVar18._0_4_ = iVar59 + iVar16 + iVar55 + auVar17._0_4_;
        auVar18._4_4_ = iVar61 + iVar32 + iVar60 + auVar17._4_4_;
        auVar18._8_4_ = iVar66 + iVar33 + iVar63 + auVar17._8_4_;
        auVar18._12_4_ = iVar67 + iVar34 + iVar64 + auVar17._12_4_;
        auVar36 = vpshufd_avx(auVar18,0xee);
        auVar19._0_4_ = auVar18._0_4_ + auVar36._0_4_;
        auVar19._4_4_ = auVar18._4_4_ + auVar36._4_4_;
        auVar19._8_4_ = auVar18._8_4_ + auVar36._8_4_;
        auVar19._12_4_ = auVar18._12_4_ + auVar36._12_4_;
        auVar36 = vpshufd_avx(auVar19,0x55);
        uVar56 = auVar19._0_4_ + auVar36._0_4_;
        if (uVar50 != param_4) {
          uVar52 = uVar46;
          if ((param_4 & 0xc) == 0) goto code_r0x003b1d40;
          goto code_r0x003b1cbc;
        }
      }
      uVar57 = ((int)uVar56 >> 0xf) + 0x8008;
      uVar56 = -(uint)(-0x8009 < (int)uVar56 >> 0xf);
      if (uVar57 < 0x10000) {
        uVar56 = uVar57;
      }
      if (param_4 < 4) {
        uVar57 = 0xc0004000;
        uVar52 = 0;
code_r0x003b1fb0:
        do {
          uVar53 = uVar52 + 1;
          uVar57 = uVar57 + (int)*(short *)(param_2 + uVar52 * 2) *
                            *(int *)(*(long *)(in_stack_00000018 + uVar52 * 8) + uVar54 * 4);
          uVar52 = uVar53;
        } while (param_4 != uVar53);
      }
      else if (param_4 < 0x10) {
        uVar57 = 0xc0004000;
        uVar52 = 0;
code_r0x003b1f1c:
        auVar62 = ZEXT464(uVar57);
        do {
          lVar47 = uVar52 * 8;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(param_2 + uVar52 * 2);
          auVar36 = vpmovsxwd_avx(auVar12);
          uVar52 = uVar52 + 4;
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + lVar47) + uVar54 * 4
                                                 )),auVar36);
          auVar25._0_4_ = auVar36._0_4_ + auVar62._0_4_;
          auVar25._4_4_ = auVar36._4_4_ + auVar62._4_4_;
          auVar25._8_4_ = auVar36._8_4_ + auVar62._8_4_;
          auVar25._12_4_ = auVar36._12_4_ + auVar62._12_4_;
          auVar62 = ZEXT1664(auVar25);
        } while (uVar58 != uVar52);
        auVar36 = vpshufd_avx(auVar25,0xee);
        auVar26._0_4_ = auVar25._0_4_ + auVar36._0_4_;
        auVar26._4_4_ = auVar25._4_4_ + auVar36._4_4_;
        auVar26._8_4_ = auVar25._8_4_ + auVar36._8_4_;
        auVar26._12_4_ = auVar25._12_4_ + auVar36._12_4_;
        auVar36 = vpshufd_avx(auVar26,0x55);
        uVar57 = auVar26._0_4_ + auVar36._0_4_;
        uVar52 = uVar58;
        if (uVar51 != param_4) goto code_r0x003b1fb0;
      }
      else {
        iVar55 = 0;
        iVar60 = 0;
        iVar63 = 0;
        iVar64 = 0;
        uVar52 = 0;
        auVar62 = ZEXT1664((undefined1  [16])0x0);
        iVar59 = 0;
        iVar61 = 0;
        iVar66 = 0;
        iVar67 = 0;
        auVar36 = ZEXT416(uVar49);
        do {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulong *)(param_2 + uVar52);
          auVar35 = vpmovsxwd_avx(auVar8);
          auVar35 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + uVar52 * 4) +
                                                 uVar54 * 4)),auVar35);
          auVar22._0_4_ = auVar35._0_4_ + auVar36._0_4_;
          auVar22._4_4_ = auVar35._4_4_ + auVar36._4_4_;
          auVar22._8_4_ = auVar35._8_4_ + auVar36._8_4_;
          auVar22._12_4_ = auVar35._12_4_ + auVar36._12_4_;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulong *)(param_2 + 8 + uVar52);
          auVar36 = vpmovsxwd_avx(auVar9);
          lVar47 = uVar52 * 4;
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + 0x20 + uVar52 * 4) +
                                                 uVar54 * 4)),auVar36);
          iVar55 = auVar36._0_4_ + iVar55;
          iVar60 = auVar36._4_4_ + iVar60;
          iVar63 = auVar36._8_4_ + iVar63;
          iVar64 = auVar36._12_4_ + iVar64;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulong *)(param_2 + 0x10 + uVar52);
          auVar36 = vpmovsxwd_avx(auVar10);
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + 0x40 + uVar52 * 4) +
                                                 uVar54 * 4)),auVar36);
          iVar16 = auVar36._0_4_ + auVar62._0_4_;
          iVar32 = auVar36._4_4_ + auVar62._4_4_;
          iVar33 = auVar36._8_4_ + auVar62._8_4_;
          iVar34 = auVar36._12_4_ + auVar62._12_4_;
          auVar62 = ZEXT1664(CONCAT412(iVar34,CONCAT48(iVar33,CONCAT44(iVar32,iVar16))));
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulong *)(param_2 + 0x18 + uVar52);
          auVar36 = vpmovsxwd_avx(auVar11);
          uVar52 = uVar52 + 0x20;
          auVar36 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(in_stack_00000018 + 0x60 + lVar47) +
                                                 uVar54 * 4)),auVar36);
          iVar59 = auVar36._0_4_ + iVar59;
          iVar61 = auVar36._4_4_ + iVar61;
          iVar66 = auVar36._8_4_ + iVar66;
          iVar67 = auVar36._12_4_ + iVar67;
          auVar36 = auVar22;
        } while (uVar45 != uVar52);
        auVar23._0_4_ = iVar59 + iVar16 + iVar55 + auVar22._0_4_;
        auVar23._4_4_ = iVar61 + iVar32 + iVar60 + auVar22._4_4_;
        auVar23._8_4_ = iVar66 + iVar33 + iVar63 + auVar22._8_4_;
        auVar23._12_4_ = iVar67 + iVar34 + iVar64 + auVar22._12_4_;
        auVar36 = vpshufd_avx(auVar23,0xee);
        auVar24._0_4_ = auVar23._0_4_ + auVar36._0_4_;
        auVar24._4_4_ = auVar23._4_4_ + auVar36._4_4_;
        auVar24._8_4_ = auVar23._8_4_ + auVar36._8_4_;
        auVar24._12_4_ = auVar23._12_4_ + auVar36._12_4_;
        auVar36 = vpshufd_avx(auVar24,0x55);
        uVar57 = auVar24._0_4_ + auVar36._0_4_;
        if (uVar50 != param_4) {
          uVar52 = uVar46;
          if ((param_4 & 0xc) == 0) goto code_r0x003b1fb0;
          goto code_r0x003b1f1c;
        }
      }
      iVar55 = (int)uVar57 >> 0xf;
      *(short *)(in_stack_00000020 + uVar54 * 4) = (short)uVar56;
      sVar37 = (short)iVar55 + -0x8000;
      if ((short)iVar55 != iVar55) {
        sVar37 = -(ushort)(-0x8001 < iVar55);
      }
      *(short *)(in_stack_00000020 + 2 + uVar54 * 4) = sVar37;
      uVar54 = uVar54 + 1;
      if (uVar54 == uVar48) {
        return;
      }
    } while( true );
  }
  if (in_stack_00000028 < 8) {
    uVar45 = 0;
  }
  else {
    if (in_stack_00000028 < 0x40) {
      uVar46 = 0;
    }
    else {
      lVar47 = 0;
      uVar45 = (ulong)(in_stack_00000028 & 0x7fffffc0);
      do {
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x20 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        puVar2 = (undefined4 *)(in_stack_00000020 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x60 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x40 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0xa0 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0x80 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0xe0 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        puVar2 = (undefined4 *)(in_stack_00000020 + 0xc0 + lVar47);
        *puVar2 = uVar43;
        puVar2[1] = uVar43;
        puVar2[2] = uVar43;
        puVar2[3] = uVar43;
        puVar2[4] = uVar43;
        puVar2[5] = uVar43;
        puVar2[6] = uVar43;
        puVar2[7] = uVar43;
        lVar47 = lVar47 + 0x100;
      } while ((ulong)(in_stack_00000028 >> 6 & 0x1ffffff) << 8 != lVar47);
      if ((in_stack_00000028 & 0x7fffffc0) == in_stack_00000028) {
        return;
      }
      uVar46 = uVar45;
      if ((in_stack_00000028 & 0x38) == 0) goto code_r0x003b2370;
    }
    uVar41 = _UNK_005e20b8;
    uVar40 = _UNK_005e20b0;
    uVar39 = _UNK_005e20a8;
    uVar38 = _UNK_005e20a0;
    uVar45 = (ulong)(in_stack_00000028 & 0x7ffffff8);
    do {
      puVar1 = (undefined8 *)(in_stack_00000020 + uVar46 * 4);
      *puVar1 = uVar38;
      puVar1[1] = uVar39;
      puVar1[2] = uVar40;
      puVar1[3] = uVar41;
      uVar46 = uVar46 + 8;
    } while (uVar45 != uVar46);
    if ((in_stack_00000028 & 0x7ffffff8) == in_stack_00000028) {
      return;
    }
  }
code_r0x003b2370:
  do {
    *(undefined4 *)(in_stack_00000020 + uVar45 * 4) = 8;
    uVar45 = uVar45 + 1;
  } while (uVar48 != uVar45);
  return;
}

