/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya8_X_c(undefined8 param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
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
  undefined1 auVar17 [16];
  int iVar18;
  int iVar34;
  int iVar35;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int iVar36;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  uint uVar43;
  undefined2 uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  ulong uVar49;
  undefined1 uVar50;
  uint uVar51;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  uint uVar57;
  uint uVar58;
  ulong uVar59;
  int iVar60;
  int iVar62;
  int iVar63;
  int iVar64;
  undefined1 auVar61 [64];
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  long in_stack_00000018;
  long in_stack_00000020;
  uint in_stack_00000028;
  ulong uVar52;
  
  uVar44 = _UNK_00f1ae48;
  uVar43 = _UNK_005e48a0;
  if ((int)in_stack_00000028 < 1) {
    return;
  }
  uVar48 = (uint)param_4;
  if (in_stack_00000018 != 0) {
    if ((int)uVar48 < 1) {
      (*(code *)PTR_memset_0058b470)(in_stack_00000020,0,in_stack_00000028 * 2);
      return;
    }
    uVar55 = 0;
    uVar45 = uVar48 & 0x7ffffff0;
    uVar56 = (ulong)uVar45;
    uVar51 = uVar48 & 0x7ffffffc;
    uVar52 = (ulong)uVar51;
    uVar59 = (ulong)(uint)((int)(param_4 >> 4) << 5);
    uVar49 = param_4;
    do {
      uVar58 = (uint)uVar49;
      if (uVar58 < 4) {
        uVar57 = 0x40000;
        uVar53 = 0;
code_r0x003b0c50:
        do {
          uVar54 = uVar53 + 1;
          uVar57 = uVar57 + (int)*(short *)(param_2 + uVar53 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar53 * 8) + uVar55 * 2);
          uVar53 = uVar54;
        } while ((param_4 & 0xffffffff) != uVar54);
      }
      else if (uVar58 < 0x10) {
        uVar57 = 0x40000;
        uVar53 = 0;
code_r0x003b0bd4:
        auVar61 = ZEXT464(uVar57);
        do {
          lVar1 = uVar53 * 8;
          lVar3 = uVar53 * 8;
          lVar4 = uVar53 * 8;
          lVar5 = uVar53 * 8;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(param_2 + uVar53 * 2);
          auVar40 = vpmovzxwd_avx(auVar7);
          uVar53 = uVar53 + 4;
          auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar55 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar3) + uVar55 * 2),2);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + lVar4) + uVar55 * 2),4);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + lVar5) + uVar55 * 2),6);
          auVar38 = vpmaddwd_avx(auVar40,auVar38);
          auVar22._0_4_ = auVar38._0_4_ + auVar61._0_4_;
          auVar22._4_4_ = auVar38._4_4_ + auVar61._4_4_;
          auVar22._8_4_ = auVar38._8_4_ + auVar61._8_4_;
          auVar22._12_4_ = auVar38._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(auVar22);
        } while (uVar52 != uVar53);
        auVar38 = vpshufd_avx(auVar22,0xee);
        auVar23._0_4_ = auVar22._0_4_ + auVar38._0_4_;
        auVar23._4_4_ = auVar22._4_4_ + auVar38._4_4_;
        auVar23._8_4_ = auVar22._8_4_ + auVar38._8_4_;
        auVar23._12_4_ = auVar22._12_4_ + auVar38._12_4_;
        auVar38 = vpshufd_avx(auVar23,0x55);
        uVar57 = auVar23._0_4_ + auVar38._0_4_;
        uVar53 = uVar52;
        if (uVar51 != uVar48) goto code_r0x003b0c50;
      }
      else {
        iVar60 = 0;
        iVar62 = 0;
        iVar63 = 0;
        iVar64 = 0;
        uVar53 = 0;
        auVar61 = ZEXT1664((undefined1  [16])0x0);
        iVar65 = 0;
        iVar66 = 0;
        iVar67 = 0;
        iVar68 = 0;
        auVar38 = ZEXT416(uVar43);
        do {
          auVar40._8_8_ = 0;
          auVar40._0_8_ = *(ulong *)(param_2 + uVar53);
          auVar39 = vpmovzxwd_avx(auVar40);
          auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar53 * 4) + uVar55 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + uVar53 * 4) + uVar55 * 2),
                                2);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + uVar53 * 4) + uVar55 * 2)
                                ,4);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + uVar53 * 4) + uVar55 * 2)
                                ,6);
          auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x20 + uVar53 * 4) + uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x28 + uVar53 * 4) + uVar55 * 2),2);
          auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x30 + uVar53 * 4) + uVar55 * 2)
                                ,4);
          auVar39 = vpmaddwd_avx(auVar39,auVar40);
          auVar40 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x38 + uVar53 * 4) + uVar55 * 2)
                                ,6);
          auVar19._0_4_ = auVar39._0_4_ + auVar38._0_4_;
          auVar19._4_4_ = auVar39._4_4_ + auVar38._4_4_;
          auVar19._8_4_ = auVar39._8_4_ + auVar38._8_4_;
          auVar19._12_4_ = auVar39._12_4_ + auVar38._12_4_;
          auVar38._8_8_ = 0;
          auVar38._0_8_ = *(ulong *)(param_2 + 8 + uVar53);
          auVar37 = vpmovzxwd_avx(auVar38);
          auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x40 + uVar53 * 4) + uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x48 + uVar53 * 4) + uVar55 * 2),2);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x50 + uVar53 * 4) + uVar55 * 2)
                                ,4);
          auVar40 = vpmaddwd_avx(auVar37,auVar40);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x58 + uVar53 * 4) + uVar55 * 2)
                                ,6);
          iVar60 = auVar40._0_4_ + iVar60;
          iVar62 = auVar40._4_4_ + iVar62;
          iVar63 = auVar40._8_4_ + iVar63;
          iVar64 = auVar40._12_4_ + iVar64;
          auVar37._8_8_ = 0;
          auVar37._0_8_ = *(ulong *)(param_2 + 0x10 + uVar53);
          auVar37 = vpmovzxwd_avx(auVar37);
          auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x60 + uVar53 * 4) + uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x68 + uVar53 * 4) + uVar55 * 2),2);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x70 + uVar53 * 4) + uVar55 * 2)
                                ,4);
          auVar38 = vpmaddwd_avx(auVar37,auVar38);
          iVar18 = auVar38._0_4_ + auVar61._0_4_;
          iVar34 = auVar38._4_4_ + auVar61._4_4_;
          iVar35 = auVar38._8_4_ + auVar61._8_4_;
          iVar36 = auVar38._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(CONCAT412(iVar36,CONCAT48(iVar35,CONCAT44(iVar34,iVar18))));
          auVar39._8_8_ = 0;
          auVar39._0_8_ = *(ulong *)(param_2 + 0x18 + uVar53);
          auVar37 = vpmovzxwd_avx(auVar39);
          auVar38 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x78 + uVar53 * 4) + uVar55 * 2)
                                ,6);
          uVar53 = uVar53 + 0x20;
          auVar38 = vpmaddwd_avx(auVar38,auVar37);
          iVar65 = auVar38._0_4_ + iVar65;
          iVar66 = auVar38._4_4_ + iVar66;
          iVar67 = auVar38._8_4_ + iVar67;
          iVar68 = auVar38._12_4_ + iVar68;
          auVar38 = auVar19;
        } while (uVar59 != uVar53);
        auVar20._0_4_ = iVar65 + iVar18 + iVar60 + auVar19._0_4_;
        auVar20._4_4_ = iVar66 + iVar34 + iVar62 + auVar19._4_4_;
        auVar20._8_4_ = iVar67 + iVar35 + iVar63 + auVar19._8_4_;
        auVar20._12_4_ = iVar68 + iVar36 + iVar64 + auVar19._12_4_;
        auVar38 = vpshufd_avx(auVar20,0xee);
        auVar21._0_4_ = auVar20._0_4_ + auVar38._0_4_;
        auVar21._4_4_ = auVar20._4_4_ + auVar38._4_4_;
        auVar21._8_4_ = auVar20._8_4_ + auVar38._8_4_;
        auVar21._12_4_ = auVar20._12_4_ + auVar38._12_4_;
        auVar38 = vpshufd_avx(auVar21,0x55);
        uVar57 = auVar21._0_4_ + auVar38._0_4_;
        if (uVar45 != uVar48) {
          uVar53 = uVar56;
          if ((param_4 & 0xc) == 0) goto code_r0x003b0c50;
          goto code_r0x003b0bd4;
        }
      }
      uVar47 = (int)uVar57 >> 0x13;
      uVar46 = (int)~uVar47 >> 0x1f;
      if (uVar47 < 0x100) {
        uVar46 = uVar47;
      }
      uVar50 = (undefined1)uVar46;
      if ((uVar57 & 0x8000000) == 0) {
        uVar50 = (undefined1)uVar47;
      }
      if (uVar58 < 4) {
        uVar58 = 0x40000;
        uVar53 = 0;
code_r0x003b0ec0:
        do {
          uVar54 = uVar53 + 1;
          uVar58 = uVar58 + (int)*(short *)(param_2 + uVar53 * 2) *
                            (int)*(short *)(*(long *)(in_stack_00000018 + uVar53 * 8) + uVar55 * 2);
          uVar53 = uVar54;
        } while ((param_4 & 0xffffffff) != uVar54);
      }
      else if (uVar58 < 0x10) {
        uVar58 = 0x40000;
        uVar53 = 0;
code_r0x003b0e33:
        auVar61 = ZEXT464(uVar58);
        do {
          lVar1 = uVar53 * 8;
          lVar3 = uVar53 * 8;
          lVar4 = uVar53 * 8;
          lVar5 = uVar53 * 8;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(param_2 + uVar53 * 2);
          auVar40 = vpmovzxwd_avx(auVar12);
          uVar53 = uVar53 + 4;
          auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(in_stack_00000018 + lVar1) + uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(in_stack_00000018 + 8 + lVar3) + uVar55 * 2),2);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x10 + lVar4) +
                                               uVar55 * 2),4);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x18 + lVar5) +
                                               uVar55 * 2),6);
          auVar38 = vpmaddwd_avx(auVar40,auVar38);
          auVar27._0_4_ = auVar38._0_4_ + auVar61._0_4_;
          auVar27._4_4_ = auVar38._4_4_ + auVar61._4_4_;
          auVar27._8_4_ = auVar38._8_4_ + auVar61._8_4_;
          auVar27._12_4_ = auVar38._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(auVar27);
        } while (uVar52 != uVar53);
        auVar38 = vpshufd_avx(auVar27,0xee);
        uVar49 = param_4 & 0xffffffff;
        auVar28._0_4_ = auVar27._0_4_ + auVar38._0_4_;
        auVar28._4_4_ = auVar27._4_4_ + auVar38._4_4_;
        auVar28._8_4_ = auVar27._8_4_ + auVar38._8_4_;
        auVar28._12_4_ = auVar27._12_4_ + auVar38._12_4_;
        auVar38 = vpshufd_avx(auVar28,0x55);
        uVar58 = auVar28._0_4_ + auVar38._0_4_;
        uVar53 = uVar52;
        if (uVar51 != uVar48) goto code_r0x003b0ec0;
      }
      else {
        iVar60 = 0;
        iVar62 = 0;
        iVar63 = 0;
        iVar64 = 0;
        uVar53 = 0;
        auVar61 = ZEXT1664((undefined1  [16])0x0);
        iVar65 = 0;
        iVar66 = 0;
        iVar67 = 0;
        iVar68 = 0;
        auVar38 = ZEXT416(uVar43);
        do {
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulong *)(param_2 + uVar53);
          auVar39 = vpmovzxwd_avx(auVar8);
          auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(in_stack_00000018 + uVar53 * 4) + uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(in_stack_00000018 + 8 + uVar53 * 4) + uVar55 * 2),
                                2);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x10 + uVar53 * 4) +
                                               uVar55 * 2),4);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x18 + uVar53 * 4) +
                                               uVar55 * 2),6);
          auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(in_stack_00000018 + 0x20 + uVar53 * 4) +
                                         uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(in_stack_00000018 + 0x28 + uVar53 * 4) +
                                       uVar55 * 2),2);
          auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x30 + uVar53 * 4) +
                                               uVar55 * 2),4);
          auVar39 = vpmaddwd_avx(auVar39,auVar40);
          auVar40 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x38 + uVar53 * 4) +
                                               uVar55 * 2),6);
          auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(in_stack_00000018 + 0x40 + uVar53 * 4) +
                                         uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(in_stack_00000018 + 0x48 + uVar53 * 4) +
                                       uVar55 * 2),2);
          auVar24._0_4_ = auVar39._0_4_ + auVar38._0_4_;
          auVar24._4_4_ = auVar39._4_4_ + auVar38._4_4_;
          auVar24._8_4_ = auVar39._8_4_ + auVar38._8_4_;
          auVar24._12_4_ = auVar39._12_4_ + auVar38._12_4_;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulong *)(param_2 + 8 + uVar53);
          auVar39 = vpmovzxwd_avx(auVar9);
          auVar38 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x50 + uVar53 * 4) +
                                               uVar55 * 2),4);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x58 + uVar53 * 4) +
                                               uVar55 * 2),6);
          auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(in_stack_00000018 + 0x60 + uVar53 * 4) +
                                         uVar55 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(in_stack_00000018 + 0x68 + uVar53 * 4) +
                                       uVar55 * 2),2);
          auVar39 = vpmaddwd_avx(auVar39,auVar40);
          auVar40 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x70 + uVar53 * 4) +
                                               uVar55 * 2),4);
          iVar60 = auVar39._0_4_ + iVar60;
          iVar62 = auVar39._4_4_ + iVar62;
          iVar63 = auVar39._8_4_ + iVar63;
          iVar64 = auVar39._12_4_ + iVar64;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulong *)(param_2 + 0x10 + uVar53);
          auVar37 = vpmovzxwd_avx(auVar10);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(in_stack_00000018 + 0x78 + uVar53 * 4) +
                                               uVar55 * 2),6);
          auVar38 = vpmaddwd_avx(auVar37,auVar38);
          iVar18 = auVar38._0_4_ + auVar61._0_4_;
          iVar34 = auVar38._4_4_ + auVar61._4_4_;
          iVar35 = auVar38._8_4_ + auVar61._8_4_;
          iVar36 = auVar38._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(CONCAT412(iVar36,CONCAT48(iVar35,CONCAT44(iVar34,iVar18))));
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulong *)(param_2 + 0x18 + uVar53);
          auVar38 = vpmovzxwd_avx(auVar11);
          uVar53 = uVar53 + 0x20;
          auVar38 = vpmaddwd_avx(auVar40,auVar38);
          iVar65 = auVar38._0_4_ + iVar65;
          iVar66 = auVar38._4_4_ + iVar66;
          iVar67 = auVar38._8_4_ + iVar67;
          iVar68 = auVar38._12_4_ + iVar68;
          auVar38 = auVar24;
        } while (uVar59 != uVar53);
        auVar25._0_4_ = iVar65 + iVar18 + iVar60 + auVar24._0_4_;
        auVar25._4_4_ = iVar66 + iVar34 + iVar62 + auVar24._4_4_;
        auVar25._8_4_ = iVar67 + iVar35 + iVar63 + auVar24._8_4_;
        auVar25._12_4_ = iVar68 + iVar36 + iVar64 + auVar24._12_4_;
        auVar38 = vpshufd_avx(auVar25,0xee);
        auVar26._0_4_ = auVar25._0_4_ + auVar38._0_4_;
        auVar26._4_4_ = auVar25._4_4_ + auVar38._4_4_;
        auVar26._8_4_ = auVar25._8_4_ + auVar38._8_4_;
        auVar26._12_4_ = auVar25._12_4_ + auVar38._12_4_;
        auVar38 = vpshufd_avx(auVar26,0x55);
        uVar58 = auVar26._0_4_ + auVar38._0_4_;
        if (uVar45 != uVar48) {
          uVar53 = uVar56;
          if ((param_4 & 0xc) == 0) goto code_r0x003b0ec0;
          goto code_r0x003b0e33;
        }
      }
      *(undefined1 *)(in_stack_00000020 + uVar55 * 2) = uVar50;
      uVar46 = (int)uVar58 >> 0x13;
      uVar57 = (uint)(byte)-(-1 < (int)uVar46);
      if (uVar46 < 0x100) {
        uVar57 = uVar46;
      }
      if ((uVar58 & 0x8000000) == 0) {
        uVar57 = uVar46;
      }
      *(char *)(in_stack_00000020 + 1 + uVar55 * 2) = (char)uVar57;
      uVar55 = uVar55 + 1;
      if (uVar55 == in_stack_00000028) {
        return;
      }
    } while( true );
  }
  if (0 < (int)uVar48) {
    uVar49 = 0;
    uVar45 = uVar48 & 0x7ffffff0;
    uVar51 = uVar48 & 0x7ffffffc;
    do {
      if (uVar48 < 4) {
        uVar58 = 0x40000;
        uVar56 = 0;
code_r0x003b1170:
        do {
          uVar59 = uVar56 + 1;
          uVar58 = uVar58 + (int)*(short *)(param_2 + uVar56 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar56 * 8) + uVar49 * 2);
          uVar56 = uVar59;
        } while ((param_4 & 0xffffffff) != uVar59);
      }
      else if (uVar48 < 0x10) {
        uVar58 = 0x40000;
        uVar56 = 0;
code_r0x003b10fb:
        auVar61 = ZEXT464(uVar58);
        do {
          lVar1 = uVar56 * 8;
          lVar3 = uVar56 * 8;
          lVar4 = uVar56 * 8;
          lVar5 = uVar56 * 8;
          auVar17._8_8_ = 0;
          auVar17._0_8_ = *(ulong *)(param_2 + uVar56 * 2);
          auVar40 = vpmovzxwd_avx(auVar17);
          uVar56 = uVar56 + 4;
          auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar49 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar3) + uVar49 * 2),2);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + lVar4) + uVar49 * 2),4);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + lVar5) + uVar49 * 2),6);
          auVar38 = vpmaddwd_avx(auVar40,auVar38);
          auVar32._0_4_ = auVar38._0_4_ + auVar61._0_4_;
          auVar32._4_4_ = auVar38._4_4_ + auVar61._4_4_;
          auVar32._8_4_ = auVar38._8_4_ + auVar61._8_4_;
          auVar32._12_4_ = auVar38._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(auVar32);
        } while (uVar51 != uVar56);
        auVar38 = vpshufd_avx(auVar32,0xee);
        auVar33._0_4_ = auVar32._0_4_ + auVar38._0_4_;
        auVar33._4_4_ = auVar32._4_4_ + auVar38._4_4_;
        auVar33._8_4_ = auVar32._8_4_ + auVar38._8_4_;
        auVar33._12_4_ = auVar32._12_4_ + auVar38._12_4_;
        auVar38 = vpshufd_avx(auVar33,0x55);
        uVar58 = auVar33._0_4_ + auVar38._0_4_;
        uVar56 = (ulong)uVar51;
        if (uVar51 != uVar48) goto code_r0x003b1170;
      }
      else {
        iVar60 = 0;
        iVar62 = 0;
        iVar63 = 0;
        iVar64 = 0;
        uVar56 = 0;
        auVar61 = ZEXT1664((undefined1  [16])0x0);
        iVar65 = 0;
        iVar66 = 0;
        iVar67 = 0;
        iVar68 = 0;
        auVar38 = ZEXT416(uVar43);
        do {
          auVar13._8_8_ = 0;
          auVar13._0_8_ = *(ulong *)(param_2 + uVar56);
          auVar39 = vpmovzxwd_avx(auVar13);
          auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar56 * 4) + uVar49 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + uVar56 * 4) + uVar49 * 2),
                                2);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + uVar56 * 4) + uVar49 * 2)
                                ,4);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + uVar56 * 4) + uVar49 * 2)
                                ,6);
          auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x20 + uVar56 * 4) + uVar49 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x28 + uVar56 * 4) + uVar49 * 2),2);
          auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x30 + uVar56 * 4) + uVar49 * 2)
                                ,4);
          auVar39 = vpmaddwd_avx(auVar39,auVar40);
          auVar40 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x38 + uVar56 * 4) + uVar49 * 2)
                                ,6);
          auVar29._0_4_ = auVar39._0_4_ + auVar38._0_4_;
          auVar29._4_4_ = auVar39._4_4_ + auVar38._4_4_;
          auVar29._8_4_ = auVar39._8_4_ + auVar38._8_4_;
          auVar29._12_4_ = auVar39._12_4_ + auVar38._12_4_;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = *(ulong *)(param_2 + 8 + uVar56);
          auVar37 = vpmovzxwd_avx(auVar14);
          auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x40 + uVar56 * 4) + uVar49 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x48 + uVar56 * 4) + uVar49 * 2),2);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x50 + uVar56 * 4) + uVar49 * 2)
                                ,4);
          auVar40 = vpmaddwd_avx(auVar37,auVar40);
          auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x58 + uVar56 * 4) + uVar49 * 2)
                                ,6);
          iVar60 = auVar40._0_4_ + iVar60;
          iVar62 = auVar40._4_4_ + iVar62;
          iVar63 = auVar40._8_4_ + iVar63;
          iVar64 = auVar40._12_4_ + iVar64;
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_2 + 0x10 + uVar56);
          auVar37 = vpmovzxwd_avx(auVar15);
          auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x60 + uVar56 * 4) + uVar49 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x68 + uVar56 * 4) + uVar49 * 2),2);
          auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x70 + uVar56 * 4) + uVar49 * 2)
                                ,4);
          auVar38 = vpmaddwd_avx(auVar37,auVar38);
          iVar18 = auVar38._0_4_ + auVar61._0_4_;
          iVar34 = auVar38._4_4_ + auVar61._4_4_;
          iVar35 = auVar38._8_4_ + auVar61._8_4_;
          iVar36 = auVar38._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(CONCAT412(iVar36,CONCAT48(iVar35,CONCAT44(iVar34,iVar18))));
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_2 + 0x18 + uVar56);
          auVar37 = vpmovzxwd_avx(auVar16);
          auVar38 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x78 + uVar56 * 4) + uVar49 * 2)
                                ,6);
          uVar56 = uVar56 + 0x20;
          auVar38 = vpmaddwd_avx(auVar38,auVar37);
          iVar65 = auVar38._0_4_ + iVar65;
          iVar66 = auVar38._4_4_ + iVar66;
          iVar67 = auVar38._8_4_ + iVar67;
          iVar68 = auVar38._12_4_ + iVar68;
          auVar38 = auVar29;
        } while ((uint)((int)(param_4 >> 4) << 5) != uVar56);
        auVar30._0_4_ = iVar65 + iVar18 + iVar60 + auVar29._0_4_;
        auVar30._4_4_ = iVar66 + iVar34 + iVar62 + auVar29._4_4_;
        auVar30._8_4_ = iVar67 + iVar35 + iVar63 + auVar29._8_4_;
        auVar30._12_4_ = iVar68 + iVar36 + iVar64 + auVar29._12_4_;
        auVar38 = vpshufd_avx(auVar30,0xee);
        auVar31._0_4_ = auVar30._0_4_ + auVar38._0_4_;
        auVar31._4_4_ = auVar30._4_4_ + auVar38._4_4_;
        auVar31._8_4_ = auVar30._8_4_ + auVar38._8_4_;
        auVar31._12_4_ = auVar30._12_4_ + auVar38._12_4_;
        auVar38 = vpshufd_avx(auVar31,0x55);
        uVar58 = auVar31._0_4_ + auVar38._0_4_;
        if (uVar45 != uVar48) {
          uVar56 = (ulong)uVar45;
          if ((param_4 & 0xc) == 0) goto code_r0x003b1170;
          goto code_r0x003b10fb;
        }
      }
      uVar46 = (int)uVar58 >> 0x13;
      uVar57 = (uint)(byte)-(-1 < (int)uVar46);
      if (uVar46 < 0x100) {
        uVar57 = uVar46;
      }
      if ((uVar58 & 0x8000000) == 0) {
        uVar57 = uVar46;
      }
      *(char *)(in_stack_00000020 + uVar49 * 2) = (char)uVar57;
      *(undefined1 *)(in_stack_00000020 + 1 + uVar49 * 2) = 0xff;
      uVar49 = uVar49 + 1;
      if (uVar49 == in_stack_00000028) {
        return;
      }
    } while( true );
  }
  if (in_stack_00000028 < 8) {
    uVar49 = 0;
  }
  else {
    if (in_stack_00000028 < 0x80) {
      uVar56 = 0;
    }
    else {
      uVar56 = 0;
      uVar49 = (ulong)(in_stack_00000028 & 0x7fffff80);
      do {
        puVar6 = (undefined2 *)(in_stack_00000020 + 0x20 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        puVar6 = (undefined2 *)(in_stack_00000020 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        puVar6 = (undefined2 *)(in_stack_00000020 + 0x60 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        puVar6 = (undefined2 *)(in_stack_00000020 + 0x40 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        puVar6 = (undefined2 *)(in_stack_00000020 + 0xa0 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        puVar6 = (undefined2 *)(in_stack_00000020 + 0x80 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        puVar6 = (undefined2 *)(in_stack_00000020 + 0xe0 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        puVar6 = (undefined2 *)(in_stack_00000020 + 0xc0 + uVar56);
        *puVar6 = uVar44;
        puVar6[1] = uVar44;
        puVar6[2] = uVar44;
        puVar6[3] = uVar44;
        puVar6[4] = uVar44;
        puVar6[5] = uVar44;
        puVar6[6] = uVar44;
        puVar6[7] = uVar44;
        puVar6[8] = uVar44;
        puVar6[9] = uVar44;
        puVar6[10] = uVar44;
        puVar6[0xb] = uVar44;
        puVar6[0xc] = uVar44;
        puVar6[0xd] = uVar44;
        puVar6[0xe] = uVar44;
        puVar6[0xf] = uVar44;
        uVar56 = uVar56 + 0x100;
      } while ((in_stack_00000028 >> 7) << 8 != uVar56);
      if ((in_stack_00000028 & 0x7fffff80) == in_stack_00000028) {
        return;
      }
      uVar56 = uVar49;
      if ((in_stack_00000028 & 0x78) == 0) goto code_r0x003b1270;
    }
    uVar42 = _UNK_005b0428;
    uVar41 = _UNK_005b0420;
    uVar49 = (ulong)(in_stack_00000028 & 0x7ffffff8);
    do {
      puVar2 = (undefined8 *)(in_stack_00000020 + uVar56 * 2);
      *puVar2 = uVar41;
      puVar2[1] = uVar42;
      uVar56 = uVar56 + 8;
    } while (uVar49 != uVar56);
    if ((in_stack_00000028 & 0x7ffffff8) == in_stack_00000028) {
      return;
    }
  }
code_r0x003b1270:
  do {
    *(undefined2 *)(in_stack_00000020 + uVar49 * 2) = 0xff00;
    uVar49 = uVar49 + 1;
  } while (in_stack_00000028 != uVar49);
  return;
}

