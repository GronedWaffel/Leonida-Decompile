/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2nv12cX_c(undefined4 param_1,undefined1 (*param_2) [32],long param_3,uint param_4,
                 long param_5,long param_6,undefined1 *param_7,uint param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte bVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  long lVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  uint uVar44;
  undefined1 (*pauVar45) [32];
  uint uVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  ulong uVar52;
  ulong uVar53;
  undefined1 auVar55 [16];
  undefined1 auVar56 [32];
  undefined1 auVar57 [64];
  undefined1 auVar59 [16];
  undefined1 auVar60 [32];
  int iVar62;
  int iVar63;
  int iVar64;
  undefined1 auVar61 [64];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  undefined1 auStack_68 [16];
  undefined1 auVar54 [16];
  undefined1 auVar58 [16];
  
  lVar40 = av_pix_fmt_desc_get();
  if (lVar40 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x3d1);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  lVar41 = av_pix_fmt_desc_get(param_1);
  if (lVar41 == 0) {
code_r0x0034c35a:
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  if (((*(byte *)(lVar41 + 0x10) & 0x20) != 0) || (*(byte *)(lVar41 + 8) < 2))
  goto code_r0x0034b6a6;
  if ((*(byte *)(lVar40 + 0x10) & 0x80) == 0) {
    if (*(byte *)(lVar40 + 8) < 3) goto code_r0x0034b6a6;
  }
  else if (*(byte *)(lVar40 + 8) < 4) goto code_r0x0034b6a6;
  lVar41 = av_pix_fmt_desc_get(param_1);
  if (lVar41 == 0) {
code_r0x0034c3b8:
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x310);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  if ((*(byte *)(lVar41 + 0x10) & 0x10) != 0) {
    lVar41 = av_pix_fmt_desc_get(param_1);
    if (lVar41 == 0) goto code_r0x0034c35a;
    if (((*(byte *)(lVar41 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar41 + 8))) {
      lVar41 = av_pix_fmt_desc_get(param_1);
      if (lVar41 == 0) {
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x31b);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      lVar43 = av_pix_fmt_desc_get(param_1);
      if (lVar43 == 0) goto code_r0x0034c3b8;
      if ((*(byte *)(lVar43 + 0x10) & 0x10) != 0) {
        lVar43 = av_pix_fmt_desc_get(param_1);
        if (lVar43 == 0) goto code_r0x0034c35a;
        if ((((*(byte *)(lVar43 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar43 + 8))) &&
           (*(int *)(lVar41 + 0x2c) == *(int *)(lVar41 + 0x40))) goto code_r0x0034bb9b;
      }
      if (*(int *)(lVar40 + 0x40) < *(int *)(lVar40 + 0x2c)) goto code_r0x0034bbac;
      goto code_r0x0034b6a6;
    }
  }
code_r0x0034bb9b:
  if (*(int *)(lVar40 + 0x48) < *(int *)(lVar40 + 0x34)) {
code_r0x0034bbac:
    if ((int)param_8 < 1) {
      return;
    }
    uVar42 = (ulong)param_8;
    if ((int)param_4 < 1) {
      if (param_8 < 8) {
        uVar48 = 0;
      }
      else if (uVar42 - 1 < 8 && ((byte)(uVar42 - 1) & 7) < 5) {
        if (param_7 < *param_2 + uVar42 + 3 && param_2 < (undefined1 (*) [32])(param_7 + uVar42 * 2)
           ) {
          uVar48 = 0;
        }
        else {
          if (0x3f < param_8) {
            pauVar45 = (undefined1 (*) [32])(param_7 + 0x40);
            auVar56 = vpsrlw_avx2(*(undefined1 (*) [32])(*param_2 + 3),7);
            auVar65 = vpsrlw_avx2(*(undefined1 (*) [32])(param_2[1] + 3),7);
            auVar60 = vpsrlw_avx2(*param_2,7);
            auVar66 = vpsrlw_avx2(param_2[1],7);
            auVar56 = vpand_avx2(auVar56,_UNK_005e30a0);
            auVar65 = vpand_avx2(auVar65,_UNK_005e30a0);
            auVar66 = vpand_avx2(auVar66,_UNK_005e30a0);
            auVar60 = vpand_avx2(auVar60,_UNK_005e30a0);
            auVar38 = vpunpckhbw_avx2(auVar56,auVar60);
            auVar60 = vpunpcklbw_avx2(auVar56,auVar60);
            auVar56 = vpunpckhbw_avx2(auVar65,auVar66);
            auVar65 = vpunpcklbw_avx2(auVar65,auVar66);
            auVar66 = vperm2i128_avx2(auVar60,auVar38,0x31);
            auVar39 = vperm2i128_avx2(auVar65,auVar56,0x31);
            auVar60 = vperm2i128_avx2(auVar60,auVar38,0x20);
            auVar56 = vperm2i128_avx2(auVar65,auVar56,0x20);
            do {
              pauVar45[-2] = auVar60;
              pauVar45[-1] = auVar66;
              *pauVar45 = auVar56;
              pauVar45[1] = auVar39;
              pauVar45 = pauVar45 + 4;
            } while( true );
          }
          uVar52 = 0;
          uVar48 = (ulong)(param_8 & 8);
          auVar58._8_8_ = 0;
          auVar58._0_8_ = *(ulong *)(*param_2 + 3);
          auVar58 = vpsrlw_avx(auVar58,7);
          auVar54._8_8_ = 0;
          auVar54._0_8_ = *(ulong *)*param_2;
          auVar54 = vpsrlw_avx(auVar54,7);
          auVar54 = vpunpcklbw_avx(auVar58,auVar54);
          auVar54 = vpand_avx(auVar54,_UNK_005b0770);
          do {
            *(undefined1 (*) [16])(param_7 + uVar52 * 2) = auVar54;
            uVar52 = uVar52 + 8;
          } while (uVar48 != uVar52);
          if ((param_8 & 8) == param_8) {
            return;
          }
        }
      }
      else {
        uVar48 = 0;
      }
      do {
        bVar8 = (*param_2)[(uint)uVar48 & 7];
        param_7[uVar48 * 2] = (byte)(*param_2)[(uint)uVar48 + 3 & 7] >> 7;
        param_7[uVar48 * 2 + 1] = bVar8 >> 7;
        uVar48 = uVar48 + 1;
      } while (uVar42 != uVar48);
      return;
    }
    uVar48 = 0;
    uVar46 = param_4 & 0x7ffffff0;
    uVar47 = param_4 & 0x7ffffffc;
    do {
      uVar50 = (uint)(byte)(*param_2)[(uint)uVar48 & 7] << 0xc;
      uVar49 = (uint)(byte)(*param_2)[(uint)uVar48 + 3 & 7] << 0xc;
      if (param_4 < 4) {
        uVar52 = 0;
code_r0x0034c000:
        do {
          iVar51 = (int)*(short *)(param_3 + uVar52 * 2);
          uVar50 = uVar50 + *(short *)(*(long *)(param_5 + uVar52 * 8) + uVar48 * 2) * iVar51;
          uVar53 = uVar52 + 1;
          uVar49 = uVar49 + *(short *)(*(long *)(param_6 + uVar52 * 8) + uVar48 * 2) * iVar51;
          uVar52 = uVar53;
        } while (param_4 != uVar53);
      }
      else if (param_4 < 0x10) {
        uVar52 = 0;
code_r0x0034bf25:
        auVar61 = ZEXT464(uVar49);
        auVar57 = ZEXT464(uVar50);
        do {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(param_3 + uVar52 * 2);
          auVar58 = vpmovsxwd_avx(auVar7);
          auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar52 * 8) + uVar48 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar52 * 8) + uVar48 * 2),
                                2);
          lVar41 = uVar52 * 8;
          lVar43 = uVar52 * 8;
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar52 * 8) + uVar48 * 2)
                                ,4);
          lVar1 = uVar52 * 8;
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar52 * 8) + uVar48 * 2)
                                ,6);
          lVar40 = uVar52 * 8;
          uVar52 = uVar52 + 4;
          auVar54 = vpmaddwd_avx(auVar58,auVar54);
          auVar21._0_4_ = auVar54._0_4_ + auVar57._0_4_;
          auVar21._4_4_ = auVar54._4_4_ + auVar57._4_4_;
          auVar21._8_4_ = auVar54._8_4_ + auVar57._8_4_;
          auVar21._12_4_ = auVar54._12_4_ + auVar57._12_4_;
          auVar57 = ZEXT1664(auVar21);
          auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar40) + uVar48 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar41) + uVar48 * 2),2);
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + lVar43) + uVar48 * 2),4);
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + lVar1) + uVar48 * 2),6);
          auVar54 = vpmaddwd_avx(auVar54,auVar58);
          auVar22._0_4_ = auVar54._0_4_ + auVar61._0_4_;
          auVar22._4_4_ = auVar54._4_4_ + auVar61._4_4_;
          auVar22._8_4_ = auVar54._8_4_ + auVar61._8_4_;
          auVar22._12_4_ = auVar54._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(auVar22);
        } while (uVar47 != uVar52);
        auVar54 = vpshufd_avx(auVar22,0xee);
        auVar23._0_4_ = auVar22._0_4_ + auVar54._0_4_;
        auVar23._4_4_ = auVar22._4_4_ + auVar54._4_4_;
        auVar23._8_4_ = auVar22._8_4_ + auVar54._8_4_;
        auVar23._12_4_ = auVar22._12_4_ + auVar54._12_4_;
        auVar54 = vpshufd_avx(auVar23,0x55);
        uVar49 = auVar23._0_4_ + auVar54._0_4_;
        auVar54 = vpshufd_avx(auVar21,0xee);
        auVar24._0_4_ = auVar21._0_4_ + auVar54._0_4_;
        auVar24._4_4_ = auVar21._4_4_ + auVar54._4_4_;
        auVar24._8_4_ = auVar21._8_4_ + auVar54._8_4_;
        auVar24._12_4_ = auVar21._12_4_ + auVar54._12_4_;
        auVar54 = vpshufd_avx(auVar24,0x55);
        uVar50 = auVar24._0_4_ + auVar54._0_4_;
        uVar52 = (ulong)uVar47;
        if (uVar47 != param_4) goto code_r0x0034c000;
      }
      else {
        iVar62 = 0;
        iVar63 = 0;
        iVar64 = 0;
        auVar57 = ZEXT1664((undefined1  [16])0x0);
        uVar52 = 0;
        iVar74 = 0;
        iVar75 = 0;
        iVar76 = 0;
        iVar77 = 0;
        iVar78 = 0;
        iVar79 = 0;
        iVar80 = 0;
        iVar81 = 0;
        auVar61 = ZEXT1664((undefined1  [16])0x0);
        iVar51 = 0;
        iVar67 = 0;
        iVar68 = 0;
        iVar69 = 0;
        iVar70 = 0;
        iVar71 = 0;
        iVar72 = 0;
        iVar73 = 0;
        auStack_68 = ZEXT116((byte)(*param_2)[(uint)uVar48 & 7]) << 0xc;
        do {
          auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar52 * 4) + uVar48 * 2),
                                2);
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar52 * 4) + uVar48 * 2)
                                ,6);
          auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x20 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x28 + uVar52 * 4) + uVar48 * 2),2);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x30 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x38 + uVar52 * 4) + uVar48 * 2)
                                ,6);
          auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x40 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x48 + uVar52 * 4) + uVar48 * 2),2);
          auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x50 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          auVar34 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x58 + uVar52 * 4) + uVar48 * 2)
                                ,6);
          auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x60 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x68 + uVar52 * 4) + uVar48 * 2),2);
          auVar31._8_8_ = 0;
          auVar31._0_8_ = *(ulong *)(param_3 + uVar52);
          auVar35 = vpmovsxwd_avx(auVar31);
          auVar31 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x70 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x78 + uVar52 * 4) + uVar48 * 2)
                                ,6);
          auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar52 * 4) + uVar48 * 2),
                                2);
          auVar33 = vpmaddwd_avx(auVar54,auVar35);
          auVar54 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          auStack_68._0_4_ = auVar33._0_4_ + auStack_68._0_4_;
          auStack_68._4_4_ = auVar33._4_4_ + auStack_68._4_4_;
          auStack_68._8_4_ = auVar33._8_4_ + auStack_68._8_4_;
          auStack_68._12_4_ = auVar33._12_4_ + auStack_68._12_4_;
          auVar32._8_8_ = 0;
          auVar32._0_8_ = *(ulong *)(param_3 + 8 + uVar52);
          auVar36 = vpmovsxwd_avx(auVar32);
          auVar33 = vpmaddwd_avx(auVar36,auVar58);
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar52 * 4) + uVar48 * 2)
                                ,6);
          auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x20 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x28 + uVar52 * 4) + uVar48 * 2),2);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x30 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x38 + uVar52 * 4) + uVar48 * 2)
                                ,6);
          auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x40 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x48 + uVar52 * 4) + uVar48 * 2),2);
          iVar10 = auVar33._0_4_ + auVar61._0_4_;
          iVar25 = auVar33._4_4_ + auVar61._4_4_;
          iVar27 = auVar33._8_4_ + auVar61._8_4_;
          iVar29 = auVar33._12_4_ + auVar61._12_4_;
          auVar61 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar27,CONCAT44(iVar25,iVar10))));
          auVar33._8_8_ = 0;
          auVar33._0_8_ = *(ulong *)(param_3 + 0x10 + uVar52);
          auVar37 = vpmovsxwd_avx(auVar33);
          auVar33 = vpmaddwd_avx(auVar54,auVar35);
          auVar54 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x50 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          uVar49 = auVar33._0_4_ + uVar49;
          iVar62 = auVar33._4_4_ + iVar62;
          iVar63 = auVar33._8_4_ + iVar63;
          iVar64 = auVar33._12_4_ + iVar64;
          auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x58 + uVar52 * 4) + uVar48 * 2)
                                ,6);
          auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x60 + uVar52 * 4) + uVar48 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x68 + uVar52 * 4) + uVar48 * 2),2);
          auVar33 = vpmaddwd_avx(auVar37,auVar34);
          lVar40 = uVar52 * 4;
          auVar35 = vpmaddwd_avx(auVar58,auVar36);
          auVar58 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x70 + uVar52 * 4) + uVar48 * 2)
                                ,4);
          iVar51 = auVar33._0_4_ + iVar51;
          iVar67 = auVar33._4_4_ + iVar67;
          iVar68 = auVar33._8_4_ + iVar68;
          iVar69 = auVar33._12_4_ + iVar69;
          auVar34._8_8_ = 0;
          auVar34._0_8_ = *(ulong *)(param_3 + 0x18 + uVar52);
          auVar32 = vpmovsxwd_avx(auVar34);
          iVar11 = auVar35._0_4_ + auVar57._0_4_;
          iVar26 = auVar35._4_4_ + auVar57._4_4_;
          iVar28 = auVar35._8_4_ + auVar57._8_4_;
          iVar30 = auVar35._12_4_ + auVar57._12_4_;
          auVar57 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar28,CONCAT44(iVar26,iVar11))));
          uVar52 = uVar52 + 0x20;
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x78 + lVar40) + uVar48 * 2),6);
          auVar54 = vpmaddwd_avx(auVar54,auVar37);
          auVar31 = vpmaddwd_avx(auVar32,auVar31);
          iVar74 = auVar54._0_4_ + iVar74;
          iVar75 = auVar54._4_4_ + iVar75;
          iVar76 = auVar54._8_4_ + iVar76;
          iVar77 = auVar54._12_4_ + iVar77;
          auVar54 = vpmaddwd_avx(auVar58,auVar32);
          iVar70 = auVar31._0_4_ + iVar70;
          iVar71 = auVar31._4_4_ + iVar71;
          iVar72 = auVar31._8_4_ + iVar72;
          iVar73 = auVar31._12_4_ + iVar73;
          iVar78 = auVar54._0_4_ + iVar78;
          iVar79 = auVar54._4_4_ + iVar79;
          iVar80 = auVar54._8_4_ + iVar80;
          iVar81 = auVar54._12_4_ + iVar81;
        } while ((param_4 >> 4) << 5 != uVar52);
        auVar35._0_4_ = iVar78 + iVar74 + iVar11 + uVar49;
        auVar35._4_4_ = iVar79 + iVar75 + iVar26 + iVar62;
        auVar35._8_4_ = iVar80 + iVar76 + iVar28 + iVar63;
        auVar35._12_4_ = iVar81 + iVar77 + iVar30 + iVar64;
        auVar54 = vpshufd_avx(auVar35,0xee);
        auVar36._0_4_ = auVar35._0_4_ + auVar54._0_4_;
        auVar36._4_4_ = auVar35._4_4_ + auVar54._4_4_;
        auVar36._8_4_ = auVar35._8_4_ + auVar54._8_4_;
        auVar36._12_4_ = auVar35._12_4_ + auVar54._12_4_;
        auVar54 = vpshufd_avx(auVar36,0x55);
        uVar49 = auVar36._0_4_ + auVar54._0_4_;
        auVar37._0_4_ = iVar70 + iVar51 + iVar10 + auStack_68._0_4_;
        auVar37._4_4_ = iVar71 + iVar67 + iVar25 + auStack_68._4_4_;
        auVar37._8_4_ = iVar72 + iVar68 + iVar27 + auStack_68._8_4_;
        auVar37._12_4_ = iVar73 + iVar69 + iVar29 + auStack_68._12_4_;
        auVar54 = vpshufd_avx(auVar37,0xee);
        auVar20._0_4_ = auVar37._0_4_ + auVar54._0_4_;
        auVar20._4_4_ = auVar37._4_4_ + auVar54._4_4_;
        auVar20._8_4_ = auVar37._8_4_ + auVar54._8_4_;
        auVar20._12_4_ = auVar37._12_4_ + auVar54._12_4_;
        auVar54 = vpshufd_avx(auVar20,0x55);
        uVar50 = auVar20._0_4_ + auVar54._0_4_;
        if (uVar46 != param_4) {
          uVar52 = (ulong)uVar46;
          if ((param_4 & 0xc) == 0) goto code_r0x0034c000;
          goto code_r0x0034bf25;
        }
      }
      uVar49 = (int)uVar49 >> 0x13;
      uVar44 = (uint)(byte)-(-1 < (int)uVar49);
      if (uVar49 < 0x100) {
        uVar44 = uVar49;
      }
      uVar50 = (int)uVar50 >> 0x13;
      param_7[uVar48 * 2] = (char)uVar44;
      uVar49 = (uint)(byte)-(-1 < (int)uVar50);
      if (uVar50 < 0x100) {
        uVar49 = uVar50;
      }
      param_7[uVar48 * 2 + 1] = (char)uVar49;
      uVar48 = uVar48 + 1;
      if (uVar48 == uVar42) {
        return;
      }
    } while( true );
  }
code_r0x0034b6a6:
  uVar42 = (ulong)param_8;
  if (0 < (int)param_8) {
    if ((int)param_4 < 1) {
      if (param_8 < 8) {
        uVar48 = 0;
      }
      else if (uVar42 - 1 < 8 && ((byte)(uVar42 - 1) & 7) < 5) {
        if (param_7 < *param_2 + uVar42 + 3 && param_2 < (undefined1 (*) [32])(param_7 + uVar42 * 2)
           ) {
          uVar48 = 0;
        }
        else {
          if (0x3f < param_8) {
            pauVar45 = (undefined1 (*) [32])(param_7 + 0x40);
            auVar56 = vpsrlw_avx2(*param_2,7);
            auVar65 = vpsrlw_avx2(param_2[1],7);
            auVar60 = vpsrlw_avx2(*(undefined1 (*) [32])(*param_2 + 3),7);
            auVar66 = vpsrlw_avx2(*(undefined1 (*) [32])(param_2[1] + 3),7);
            auVar56 = vpand_avx2(auVar56,_UNK_005e30a0);
            auVar65 = vpand_avx2(auVar65,_UNK_005e30a0);
            auVar66 = vpand_avx2(auVar66,_UNK_005e30a0);
            auVar60 = vpand_avx2(auVar60,_UNK_005e30a0);
            auVar38 = vpunpckhbw_avx2(auVar56,auVar60);
            auVar60 = vpunpcklbw_avx2(auVar56,auVar60);
            auVar56 = vpunpckhbw_avx2(auVar65,auVar66);
            auVar65 = vpunpcklbw_avx2(auVar65,auVar66);
            auVar66 = vperm2i128_avx2(auVar60,auVar38,0x31);
            auVar39 = vperm2i128_avx2(auVar65,auVar56,0x31);
            auVar60 = vperm2i128_avx2(auVar60,auVar38,0x20);
            auVar56 = vperm2i128_avx2(auVar65,auVar56,0x20);
            do {
              pauVar45[-2] = auVar60;
              pauVar45[-1] = auVar66;
              *pauVar45 = auVar56;
              pauVar45[1] = auVar39;
              pauVar45 = pauVar45 + 4;
            } while( true );
          }
          uVar52 = 0;
          uVar48 = (ulong)(param_8 & 8);
          auVar55._8_8_ = 0;
          auVar55._0_8_ = *(ulong *)*param_2;
          auVar54 = vpsrlw_avx(auVar55,7);
          auVar59._8_8_ = 0;
          auVar59._0_8_ = *(ulong *)(*param_2 + 3);
          auVar58 = vpsrlw_avx(auVar59,7);
          auVar54 = vpunpcklbw_avx(auVar54,auVar58);
          auVar54 = vpand_avx(auVar54,_UNK_005b0770);
          do {
            *(undefined1 (*) [16])(param_7 + uVar52 * 2) = auVar54;
            uVar52 = uVar52 + 8;
          } while (uVar48 != uVar52);
          if ((param_8 & 8) == param_8) {
            return;
          }
        }
      }
      else {
        uVar48 = 0;
      }
      do {
        bVar8 = (*param_2)[(uint)uVar48 + 3 & 7];
        param_7[uVar48 * 2] = (byte)(*param_2)[(uint)uVar48 & 7] >> 7;
        param_7[uVar48 * 2 + 1] = bVar8 >> 7;
        uVar48 = uVar48 + 1;
      } while (uVar42 != uVar48);
    }
    else {
      uVar48 = 0;
      uVar46 = param_4 & 0x7ffffff0;
      uVar47 = param_4 & 0x7ffffffc;
      do {
        uVar50 = (uint)(byte)(*param_2)[(uint)uVar48 & 7] << 0xc;
        uVar49 = (uint)(byte)(*param_2)[(uint)uVar48 + 3 & 7] << 0xc;
        if (param_4 < 4) {
          uVar52 = 0;
code_r0x0034baf0:
          do {
            iVar51 = (int)*(short *)(param_3 + uVar52 * 2);
            uVar50 = uVar50 + *(short *)(*(long *)(param_5 + uVar52 * 8) + uVar48 * 2) * iVar51;
            uVar53 = uVar52 + 1;
            uVar49 = uVar49 + *(short *)(*(long *)(param_6 + uVar52 * 8) + uVar48 * 2) * iVar51;
            uVar52 = uVar53;
          } while (param_4 != uVar53);
        }
        else if (param_4 < 0x10) {
          uVar52 = 0;
code_r0x0034ba15:
          auVar61 = ZEXT464(uVar49);
          auVar57 = ZEXT464(uVar50);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_3 + uVar52 * 2);
            auVar58 = vpmovsxwd_avx(auVar6);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar52 * 8) + uVar48 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_5 + 8 + uVar52 * 8) + uVar48 * 2),2);
            lVar41 = uVar52 * 8;
            lVar43 = uVar52 * 8;
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x10 + uVar52 * 8) +
                                                 uVar48 * 2),4);
            lVar1 = uVar52 * 8;
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x18 + uVar52 * 8) +
                                                 uVar48 * 2),6);
            lVar40 = uVar52 * 8;
            uVar52 = uVar52 + 4;
            auVar54 = vpmaddwd_avx(auVar58,auVar54);
            auVar16._0_4_ = auVar54._0_4_ + auVar57._0_4_;
            auVar16._4_4_ = auVar54._4_4_ + auVar57._4_4_;
            auVar16._8_4_ = auVar54._8_4_ + auVar57._8_4_;
            auVar16._12_4_ = auVar54._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar16);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar40) + uVar48 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar41) + uVar48 * 2),2)
            ;
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + lVar43) + uVar48 * 2),4
                                 );
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + lVar1) + uVar48 * 2),6)
            ;
            auVar54 = vpmaddwd_avx(auVar54,auVar58);
            auVar17._0_4_ = auVar54._0_4_ + auVar61._0_4_;
            auVar17._4_4_ = auVar54._4_4_ + auVar61._4_4_;
            auVar17._8_4_ = auVar54._8_4_ + auVar61._8_4_;
            auVar17._12_4_ = auVar54._12_4_ + auVar61._12_4_;
            auVar61 = ZEXT1664(auVar17);
          } while (uVar47 != uVar52);
          auVar54 = vpshufd_avx(auVar17,0xee);
          auVar18._0_4_ = auVar17._0_4_ + auVar54._0_4_;
          auVar18._4_4_ = auVar17._4_4_ + auVar54._4_4_;
          auVar18._8_4_ = auVar17._8_4_ + auVar54._8_4_;
          auVar18._12_4_ = auVar17._12_4_ + auVar54._12_4_;
          auVar54 = vpshufd_avx(auVar18,0x55);
          uVar49 = auVar18._0_4_ + auVar54._0_4_;
          auVar54 = vpshufd_avx(auVar16,0xee);
          auVar19._0_4_ = auVar16._0_4_ + auVar54._0_4_;
          auVar19._4_4_ = auVar16._4_4_ + auVar54._4_4_;
          auVar19._8_4_ = auVar16._8_4_ + auVar54._8_4_;
          auVar19._12_4_ = auVar16._12_4_ + auVar54._12_4_;
          auVar54 = vpshufd_avx(auVar19,0x55);
          uVar50 = auVar19._0_4_ + auVar54._0_4_;
          uVar52 = (ulong)uVar47;
          if (uVar47 != param_4) goto code_r0x0034baf0;
        }
        else {
          iVar62 = 0;
          iVar63 = 0;
          iVar64 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          uVar52 = 0;
          iVar74 = 0;
          iVar75 = 0;
          iVar76 = 0;
          iVar77 = 0;
          iVar78 = 0;
          iVar79 = 0;
          iVar80 = 0;
          iVar81 = 0;
          auVar61 = ZEXT1664((undefined1  [16])0x0);
          iVar51 = 0;
          iVar67 = 0;
          iVar68 = 0;
          iVar69 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar72 = 0;
          iVar73 = 0;
          auStack_68 = ZEXT116((byte)(*param_2)[(uint)uVar48 & 7]) << 0xc;
          do {
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar52 * 4) + uVar48 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_5 + 8 + uVar52 * 4) + uVar48 * 2),2);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x10 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x18 + uVar52 * 4) +
                                                 uVar48 * 2),6);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_5 + 0x20 + uVar52 * 4) + uVar48 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_5 + 0x28 + uVar52 * 4) + uVar48 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x30 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x38 + uVar52 * 4) +
                                                 uVar48 * 2),6);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_5 + 0x40 + uVar52 * 4) + uVar48 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_5 + 0x48 + uVar52 * 4) + uVar48 * 2),2);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x50 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x58 + uVar52 * 4) +
                                                 uVar48 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_5 + 0x60 + uVar52 * 4) + uVar48 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_5 + 0x68 + uVar52 * 4) + uVar48 * 2),2);
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_3 + uVar52);
            auVar35 = vpmovsxwd_avx(auVar2);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x70 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x78 + uVar52 * 4) +
                                                 uVar48 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 4) + uVar48 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 4) + uVar48 * 2),2);
            auVar34 = vpmaddwd_avx(auVar54,auVar35);
            auVar54 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            auStack_68._0_4_ = auVar34._0_4_ + auStack_68._0_4_;
            auStack_68._4_4_ = auVar34._4_4_ + auStack_68._4_4_;
            auStack_68._8_4_ = auVar34._8_4_ + auStack_68._8_4_;
            auStack_68._12_4_ = auVar34._12_4_ + auStack_68._12_4_;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_3 + 8 + uVar52);
            auVar36 = vpmovsxwd_avx(auVar3);
            auVar34 = vpmaddwd_avx(auVar36,auVar58);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 4) +
                                                 uVar48 * 2),6);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar52 * 4) + uVar48 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar52 * 4) + uVar48 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar52 * 4) +
                                                 uVar48 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar52 * 4) + uVar48 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar52 * 4) + uVar48 * 2),2);
            iVar10 = auVar34._0_4_ + auVar61._0_4_;
            iVar25 = auVar34._4_4_ + auVar61._4_4_;
            iVar27 = auVar34._8_4_ + auVar61._8_4_;
            iVar29 = auVar34._12_4_ + auVar61._12_4_;
            auVar61 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar27,CONCAT44(iVar25,iVar10))));
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_3 + 0x10 + uVar52);
            auVar37 = vpmovsxwd_avx(auVar4);
            auVar34 = vpmaddwd_avx(auVar54,auVar35);
            auVar54 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            uVar49 = auVar34._0_4_ + uVar49;
            iVar62 = auVar34._4_4_ + iVar62;
            iVar63 = auVar34._8_4_ + iVar63;
            iVar64 = auVar34._12_4_ + iVar64;
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar52 * 4) +
                                                 uVar48 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar52 * 4) + uVar48 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar52 * 4) + uVar48 * 2),2);
            auVar31 = vpmaddwd_avx(auVar37,auVar31);
            lVar40 = uVar52 * 4;
            auVar34 = vpmaddwd_avx(auVar58,auVar36);
            auVar58 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar52 * 4) +
                                                 uVar48 * 2),4);
            iVar51 = auVar31._0_4_ + iVar51;
            iVar67 = auVar31._4_4_ + iVar67;
            iVar68 = auVar31._8_4_ + iVar68;
            iVar69 = auVar31._12_4_ + iVar69;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_3 + 0x18 + uVar52);
            auVar33 = vpmovsxwd_avx(auVar5);
            iVar11 = auVar34._0_4_ + auVar57._0_4_;
            iVar26 = auVar34._4_4_ + auVar57._4_4_;
            iVar28 = auVar34._8_4_ + auVar57._8_4_;
            iVar30 = auVar34._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar28,CONCAT44(iVar26,iVar11))));
            uVar52 = uVar52 + 0x20;
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + lVar40) + uVar48 * 2),6
                                 );
            auVar54 = vpmaddwd_avx(auVar54,auVar37);
            auVar31 = vpmaddwd_avx(auVar33,auVar32);
            iVar74 = auVar54._0_4_ + iVar74;
            iVar75 = auVar54._4_4_ + iVar75;
            iVar76 = auVar54._8_4_ + iVar76;
            iVar77 = auVar54._12_4_ + iVar77;
            auVar54 = vpmaddwd_avx(auVar58,auVar33);
            iVar70 = auVar31._0_4_ + iVar70;
            iVar71 = auVar31._4_4_ + iVar71;
            iVar72 = auVar31._8_4_ + iVar72;
            iVar73 = auVar31._12_4_ + iVar73;
            iVar78 = auVar54._0_4_ + iVar78;
            iVar79 = auVar54._4_4_ + iVar79;
            iVar80 = auVar54._8_4_ + iVar80;
            iVar81 = auVar54._12_4_ + iVar81;
          } while ((param_4 >> 4) << 5 != uVar52);
          auVar12._0_4_ = iVar78 + iVar74 + iVar11 + uVar49;
          auVar12._4_4_ = iVar79 + iVar75 + iVar26 + iVar62;
          auVar12._8_4_ = iVar80 + iVar76 + iVar28 + iVar63;
          auVar12._12_4_ = iVar81 + iVar77 + iVar30 + iVar64;
          auVar54 = vpshufd_avx(auVar12,0xee);
          auVar13._0_4_ = auVar12._0_4_ + auVar54._0_4_;
          auVar13._4_4_ = auVar12._4_4_ + auVar54._4_4_;
          auVar13._8_4_ = auVar12._8_4_ + auVar54._8_4_;
          auVar13._12_4_ = auVar12._12_4_ + auVar54._12_4_;
          auVar54 = vpshufd_avx(auVar13,0x55);
          uVar49 = auVar13._0_4_ + auVar54._0_4_;
          auVar14._0_4_ = iVar70 + iVar51 + iVar10 + auStack_68._0_4_;
          auVar14._4_4_ = iVar71 + iVar67 + iVar25 + auStack_68._4_4_;
          auVar14._8_4_ = iVar72 + iVar68 + iVar27 + auStack_68._8_4_;
          auVar14._12_4_ = iVar73 + iVar69 + iVar29 + auStack_68._12_4_;
          auVar54 = vpshufd_avx(auVar14,0xee);
          auVar15._0_4_ = auVar14._0_4_ + auVar54._0_4_;
          auVar15._4_4_ = auVar14._4_4_ + auVar54._4_4_;
          auVar15._8_4_ = auVar14._8_4_ + auVar54._8_4_;
          auVar15._12_4_ = auVar14._12_4_ + auVar54._12_4_;
          auVar54 = vpshufd_avx(auVar15,0x55);
          uVar50 = auVar15._0_4_ + auVar54._0_4_;
          if (uVar46 != param_4) {
            uVar52 = (ulong)uVar46;
            if ((param_4 & 0xc) == 0) goto code_r0x0034baf0;
            goto code_r0x0034ba15;
          }
        }
        uVar50 = (int)uVar50 >> 0x13;
        uVar44 = (uint)(byte)-(-1 < (int)uVar50);
        if (uVar50 < 0x100) {
          uVar44 = uVar50;
        }
        uVar49 = (int)uVar49 >> 0x13;
        param_7[uVar48 * 2] = (char)uVar44;
        uVar50 = (uint)(byte)-(-1 < (int)uVar49);
        if (uVar49 < 0x100) {
          uVar50 = uVar49;
        }
        param_7[uVar48 * 2 + 1] = (char)uVar50;
        uVar48 = uVar48 + 1;
      } while (uVar48 != uVar42);
    }
  }
  return;
}

