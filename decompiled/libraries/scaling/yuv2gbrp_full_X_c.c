/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2gbrp_full_X_c(long param_1,long param_2,long param_3,ulong param_4,long param_5,
                      long param_6,long param_7,uint param_8,long param_9,ulong *param_10,
                      uint param_11)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined2 uVar5;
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
  code *pcVar17;
  int iVar18;
  int iVar34;
  int iVar36;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int iVar40;
  undefined1 auVar21 [16];
  int iVar37;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar35;
  int iVar38;
  int iVar39;
  int iVar44;
  int iVar45;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  long lVar59;
  ulong uVar61;
  ulong uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  ulong uVar67;
  uint uVar68;
  int iVar69;
  ulong uVar70;
  int iVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  ulong uVar75;
  int iVar76;
  ulong uVar77;
  bool bVar78;
  bool bVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [64];
  int iVar88;
  int iVar89;
  int iVar90;
  undefined1 auVar91 [64];
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  undefined1 auVar98 [64];
  undefined1 auVar99 [64];
  undefined1 auStack_a8 [16];
  ulong uVar60;
  
  lVar59 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  bVar78 = (*(byte *)(lVar59 + 0x10) & 0x80) != 0;
  iVar16 = *(int *)(lVar59 + 0x28);
  bVar79 = param_9 != 0;
  if (0 < (int)param_11) {
    uVar64 = (uint)param_4;
    uVar55 = 0x1e - iVar16;
    uVar67 = 0;
    uVar56 = uVar64 & 0x7ffffffc;
    uVar60 = (ulong)uVar56;
    uVar63 = uVar64 & 0x7ffffff0;
    uVar75 = (ulong)uVar63;
    uVar57 = param_8 & 0x7ffffff0;
    uVar58 = param_8 & 0x7ffffffc;
    uVar61 = (ulong)(uint)((int)(param_4 >> 4) << 5);
    uVar62 = 0;
    do {
      iVar69 = 0;
      if (0 < (int)uVar64) {
        if (uVar64 < 4) {
          uVar68 = 0x200;
          uVar77 = 0;
code_r0x00376bb0:
          do {
            uVar72 = uVar77 + 1;
            uVar68 = uVar68 + (int)*(short *)(param_2 + uVar77 * 2) *
                              (int)*(short *)(*(long *)(param_3 + uVar77 * 8) + uVar62 * 2);
            uVar77 = uVar72;
          } while ((param_4 & 0xffffffff) != uVar72);
        }
        else if (uVar64 < 0x10) {
          uVar68 = 0x200;
          uVar77 = 0;
code_r0x00376b28:
          auVar87 = ZEXT464(uVar68);
          do {
            lVar59 = uVar77 * 8;
            lVar2 = uVar77 * 8;
            lVar3 = uVar77 * 8;
            lVar4 = uVar77 * 8;
            auVar51._8_8_ = 0;
            auVar51._0_8_ = *(ulong *)(param_2 + uVar77 * 2);
            auVar52 = vpmovzxwd_avx(auVar51);
            uVar77 = uVar77 + 4;
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar59) + uVar62 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar62 * 2),2);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar3) + uVar62 * 2),4)
            ;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar4) + uVar62 * 2),6)
            ;
            auVar46 = vpmaddwd_avx(auVar52,auVar46);
            auVar19._0_4_ = auVar46._0_4_ + auVar87._0_4_;
            auVar19._4_4_ = auVar46._4_4_ + auVar87._4_4_;
            auVar19._8_4_ = auVar46._8_4_ + auVar87._8_4_;
            auVar19._12_4_ = auVar46._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(auVar19);
          } while (uVar60 != uVar77);
          auVar46 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar46._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar46._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar46._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar20,0x55);
          uVar68 = auVar20._0_4_ + auVar46._0_4_;
          uVar77 = uVar60;
          if (uVar56 != uVar64) goto code_r0x00376bb0;
        }
        else {
          auVar87 = ZEXT464(_UNK_005e4870);
          iVar69 = 0;
          iVar88 = 0;
          iVar89 = 0;
          iVar90 = 0;
          uVar77 = 0;
          iVar76 = 0;
          iVar92 = 0;
          iVar93 = 0;
          iVar95 = 0;
          iVar71 = 0;
          iVar94 = 0;
          iVar96 = 0;
          iVar97 = 0;
          do {
            auVar46._8_8_ = 0;
            auVar46._0_8_ = *(ulong *)(param_2 + uVar77);
            auVar52 = vpmovzxwd_avx(auVar46);
            lVar59 = uVar77 * 4;
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar77 * 4) + uVar62 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_3 + 8 + uVar77 * 4) + uVar62 * 2),2);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar52 = vpmaddwd_avx(auVar52,auVar46);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x20 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x28 + uVar77 * 4) + uVar62 * 2),2);
            iVar18 = auVar52._0_4_ + auVar87._0_4_;
            iVar34 = auVar52._4_4_ + auVar87._4_4_;
            iVar35 = auVar52._8_4_ + auVar87._8_4_;
            iVar38 = auVar52._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar38,CONCAT48(iVar35,CONCAT44(iVar34,iVar18))));
            auVar52._8_8_ = 0;
            auVar52._0_8_ = *(ulong *)(param_2 + 8 + uVar77);
            auVar52 = vpmovzxwd_avx(auVar52);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x30 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x38 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar52 = vpmaddwd_avx(auVar52,auVar46);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x40 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x48 + uVar77 * 4) + uVar62 * 2),2);
            iVar69 = auVar52._0_4_ + iVar69;
            iVar88 = auVar52._4_4_ + iVar88;
            iVar89 = auVar52._8_4_ + iVar89;
            iVar90 = auVar52._12_4_ + iVar90;
            auVar47._8_8_ = 0;
            auVar47._0_8_ = *(ulong *)(param_2 + 0x10 + uVar77);
            auVar52 = vpmovzxwd_avx(auVar47);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x50 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x58 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar52 = vpmaddwd_avx(auVar46,auVar52);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x60 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x68 + uVar77 * 4) + uVar62 * 2),2);
            lVar2 = uVar77 * 4;
            iVar76 = auVar52._0_4_ + iVar76;
            iVar92 = auVar52._4_4_ + iVar92;
            iVar93 = auVar52._8_4_ + iVar93;
            iVar95 = auVar52._12_4_ + iVar95;
            auVar48._8_8_ = 0;
            auVar48._0_8_ = *(ulong *)(param_2 + 0x18 + uVar77);
            auVar52 = vpmovzxwd_avx(auVar48);
            uVar77 = uVar77 + 0x20;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x70 + lVar2) + uVar62 * 2),4)
            ;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x78 + lVar59) + uVar62 * 2),6
                                 );
            auVar46 = vpmaddwd_avx(auVar46,auVar52);
            iVar71 = auVar46._0_4_ + iVar71;
            iVar94 = auVar46._4_4_ + iVar94;
            iVar96 = auVar46._8_4_ + iVar96;
            iVar97 = auVar46._12_4_ + iVar97;
          } while (uVar61 != uVar77);
          auVar49._0_4_ = iVar71 + iVar76 + iVar69 + iVar18;
          auVar49._4_4_ = iVar94 + iVar92 + iVar88 + iVar34;
          auVar49._8_4_ = iVar96 + iVar93 + iVar89 + iVar35;
          auVar49._12_4_ = iVar97 + iVar95 + iVar90 + iVar38;
          auVar46 = vpshufd_avx(auVar49,0xee);
          auVar50._0_4_ = auVar49._0_4_ + auVar46._0_4_;
          auVar50._4_4_ = auVar49._4_4_ + auVar46._4_4_;
          auVar50._8_4_ = auVar49._8_4_ + auVar46._8_4_;
          auVar50._12_4_ = auVar49._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar50,0x55);
          uVar68 = auVar50._0_4_ + auVar46._0_4_;
          if (uVar63 != uVar64) {
            uVar77 = uVar75;
            if ((param_4 & 0xc) == 0) goto code_r0x00376bb0;
            goto code_r0x00376b28;
          }
        }
        iVar69 = (int)uVar68 >> 10;
      }
      if ((int)param_8 < 1) {
        iVar76 = -0x10000;
        iVar71 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar68 = 0xfc000200;
          uVar65 = 0xfc000200;
          uVar77 = 0;
code_r0x00376fb0:
          do {
            iVar76 = (int)*(short *)(param_5 + uVar77 * 2);
            uVar65 = uVar65 + *(short *)(*(long *)(param_6 + uVar77 * 8) + uVar62 * 2) * iVar76;
            uVar72 = uVar77 + 1;
            uVar68 = uVar68 + *(short *)(*(long *)(param_7 + uVar77 * 8) + uVar62 * 2) * iVar76;
            uVar77 = uVar72;
          } while (param_8 != uVar72);
        }
        else if (param_8 < 0x10) {
          uVar68 = 0xfc000200;
          uVar65 = 0xfc000200;
          uVar77 = 0;
code_r0x00376ecd:
          auVar91 = ZEXT464(uVar68);
          auVar87 = ZEXT464(uVar65);
          do {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_5 + uVar77 * 2);
            auVar52 = vpmovsxwd_avx(auVar10);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar77 * 8) + uVar62 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar77 * 8) + uVar62 * 2),2);
            lVar59 = uVar77 * 8;
            lVar2 = uVar77 * 8;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar77 * 8) +
                                                 uVar62 * 2),4);
            lVar3 = uVar77 * 8;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar77 * 8) +
                                                 uVar62 * 2),6);
            lVar4 = uVar77 * 8;
            uVar77 = uVar77 + 4;
            auVar46 = vpmaddwd_avx(auVar52,auVar46);
            auVar26._0_4_ = auVar46._0_4_ + auVar87._0_4_;
            auVar26._4_4_ = auVar46._4_4_ + auVar87._4_4_;
            auVar26._8_4_ = auVar46._8_4_ + auVar87._8_4_;
            auVar26._12_4_ = auVar46._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(auVar26);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar59) + uVar62 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar4) + uVar62 * 2),2);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar2) + uVar62 * 2),4)
            ;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar3) + uVar62 * 2),6)
            ;
            auVar46 = vpmaddwd_avx(auVar46,auVar52);
            auVar27._0_4_ = auVar46._0_4_ + auVar91._0_4_;
            auVar27._4_4_ = auVar46._4_4_ + auVar91._4_4_;
            auVar27._8_4_ = auVar46._8_4_ + auVar91._8_4_;
            auVar27._12_4_ = auVar46._12_4_ + auVar91._12_4_;
            auVar91 = ZEXT1664(auVar27);
          } while (uVar58 != uVar77);
          auVar46 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar46._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar46._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar46._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar28,0x55);
          uVar68 = auVar28._0_4_ + auVar46._0_4_;
          auVar46 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar46._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar46._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar46._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar29,0x55);
          uVar65 = auVar29._0_4_ + auVar46._0_4_;
          uVar77 = (ulong)uVar58;
          if (uVar58 != param_8) goto code_r0x00376fb0;
        }
        else {
          auVar99 = ZEXT464(_UNK_005e49c4);
          auStack_a8._0_12_ = ZEXT812(0);
          auStack_a8._12_4_ = 0;
          auVar87 = ZEXT1664((undefined1  [16])0x0);
          uVar77 = 0;
          auVar91 = ZEXT1664((undefined1  [16])0x0);
          auVar98 = ZEXT1664((undefined1  [16])0x0);
          iVar76 = 0;
          iVar88 = 0;
          iVar94 = 0;
          iVar93 = 0;
          iVar71 = 0;
          iVar92 = 0;
          iVar89 = 0;
          iVar96 = 0;
          auVar46 = ZEXT416(_UNK_005e49c4);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar77);
            auVar48 = vpmovsxwd_avx(auVar6);
            lVar59 = uVar77 * 4;
            auVar52 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar77 * 4) + uVar62 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar77 * 4) + uVar62 * 2),2);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar47 = vpmaddwd_avx(auVar48,auVar52);
            auVar52 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar77 * 4) + uVar62 * 2),2);
            iVar90 = auVar47._0_4_ + auVar99._0_4_;
            iVar34 = auVar47._4_4_ + auVar99._4_4_;
            iVar44 = auVar47._8_4_ + auVar99._8_4_;
            iVar40 = auVar47._12_4_ + auVar99._12_4_;
            auVar99 = ZEXT1664(CONCAT412(iVar40,CONCAT48(iVar44,CONCAT44(iVar34,iVar90))));
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 8 + uVar77);
            auVar49 = vpmovsxwd_avx(auVar7);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar47 = vpmaddwd_avx(auVar49,auVar52);
            auVar52 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar77 * 4) + uVar62 * 2),2);
            iVar76 = auVar47._0_4_ + iVar76;
            iVar88 = auVar47._4_4_ + iVar88;
            iVar94 = auVar47._8_4_ + iVar94;
            iVar93 = auVar47._12_4_ + iVar93;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x10 + uVar77);
            auVar50 = vpmovsxwd_avx(auVar8);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar47 = vpmaddwd_avx(auVar50,auVar52);
            auVar52 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar77 * 4) + uVar62 * 2),2);
            iVar71 = auVar47._0_4_ + iVar71;
            iVar92 = auVar47._4_4_ + iVar92;
            iVar89 = auVar47._8_4_ + iVar89;
            iVar96 = auVar47._12_4_ + iVar96;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + 0x18 + uVar77);
            auVar51 = vpmovsxwd_avx(auVar9);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar47 = vpmaddwd_avx(auVar51,auVar52);
            auVar52 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar77 * 4) + uVar62 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar77 * 4) + uVar62 * 2),2);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar47._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar47._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar47._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar47._12_4_;
            auVar47 = vpmaddwd_avx(auVar48,auVar52);
            auVar52 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar77 * 4) + uVar62 * 2),2);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar52 = vpinsrw_avx(auVar52,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar21._0_4_ = auVar46._0_4_ + auVar47._0_4_;
            auVar21._4_4_ = auVar46._4_4_ + auVar47._4_4_;
            auVar21._8_4_ = auVar46._8_4_ + auVar47._8_4_;
            auVar21._12_4_ = auVar46._12_4_ + auVar47._12_4_;
            auVar52 = vpmaddwd_avx(auVar49,auVar52);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar77 * 4) + uVar62 * 2),2);
            iVar95 = auVar52._0_4_ + auVar87._0_4_;
            iVar35 = auVar52._4_4_ + auVar87._4_4_;
            iVar45 = auVar52._8_4_ + auVar87._8_4_;
            iVar41 = auVar52._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar41,CONCAT48(iVar45,CONCAT44(iVar35,iVar95))));
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar77 * 4) +
                                                 uVar62 * 2),4);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar77 * 4) +
                                                 uVar62 * 2),6);
            auVar52 = vpmaddwd_avx(auVar50,auVar46);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar77 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar77 * 4) + uVar62 * 2),2);
            lVar2 = uVar77 * 4;
            iVar97 = auVar91._0_4_ + auVar52._0_4_;
            iVar38 = auVar91._4_4_ + auVar52._4_4_;
            iVar36 = auVar91._8_4_ + auVar52._8_4_;
            iVar42 = auVar91._12_4_ + auVar52._12_4_;
            auVar91 = ZEXT1664(CONCAT412(iVar42,CONCAT48(iVar36,CONCAT44(iVar38,iVar97))));
            uVar77 = uVar77 + 0x20;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar2) + uVar62 * 2),4)
            ;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar59) + uVar62 * 2),6
                                 );
            auVar46 = vpmaddwd_avx(auVar51,auVar46);
            iVar18 = auVar98._0_4_ + auVar46._0_4_;
            iVar39 = auVar98._4_4_ + auVar46._4_4_;
            iVar37 = auVar98._8_4_ + auVar46._8_4_;
            iVar43 = auVar98._12_4_ + auVar46._12_4_;
            auVar98 = ZEXT1664(CONCAT412(iVar43,CONCAT48(iVar37,CONCAT44(iVar39,iVar18))));
            auVar46 = auVar21;
          } while ((param_8 >> 4) << 5 != uVar77);
          auVar22._0_4_ = iVar18 + iVar97 + auVar21._0_4_ + iVar95;
          auVar22._4_4_ = iVar39 + iVar38 + auVar21._4_4_ + iVar35;
          auVar22._8_4_ = iVar37 + iVar36 + auVar21._8_4_ + iVar45;
          auVar22._12_4_ = iVar43 + iVar42 + auVar21._12_4_ + iVar41;
          auVar46 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar46._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar46._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar46._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar23,0x55);
          uVar68 = auVar23._0_4_ + auVar46._0_4_;
          auVar24._0_4_ = iVar71 + iVar90 + iVar76 + auStack_a8._0_4_;
          auVar24._4_4_ = iVar92 + iVar34 + iVar88 + auStack_a8._4_4_;
          auVar24._8_4_ = iVar89 + iVar44 + iVar94 + auStack_a8._8_4_;
          auVar24._12_4_ = iVar96 + iVar40 + iVar93 + auStack_a8._12_4_;
          auVar46 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar46._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar46._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar46._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar25,0x55);
          uVar65 = auVar25._0_4_ + auVar46._0_4_;
          if (uVar57 != param_8) {
            uVar77 = (ulong)uVar57;
            if ((param_8 & 0xc) == 0) goto code_r0x00376fb0;
            goto code_r0x00376ecd;
          }
        }
        iVar76 = (int)uVar65 >> 10;
        iVar71 = (int)uVar68 >> 10;
      }
      if (bVar79 && bVar78) {
        uVar67 = 0x40000;
      }
      if (0 < (int)uVar64 && (bVar79 && bVar78)) {
        if (uVar64 < 4) {
          uVar67 = 0x40000;
          uVar77 = 0;
code_r0x00377230:
          do {
            uVar72 = uVar77 + 1;
            uVar67 = (ulong)(uint)((int)uVar67 +
                                  (int)*(short *)(param_2 + uVar77 * 2) *
                                  (int)*(short *)(*(long *)(param_9 + uVar77 * 8) + uVar62 * 2));
            uVar77 = uVar72;
          } while ((param_4 & 0xffffffff) != uVar72);
        }
        else if (uVar64 < 0x10) {
          uVar68 = 0x40000;
          uVar77 = 0;
code_r0x0037719f:
          auVar87 = ZEXT464(uVar68);
          do {
            lVar4 = uVar77 * 8;
            lVar59 = uVar77 * 8;
            lVar2 = uVar77 * 8;
            lVar3 = uVar77 * 8;
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_2 + uVar77 * 2);
            auVar52 = vpmovzxwd_avx(auVar15);
            uVar77 = uVar77 + 4;
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_9 + lVar4) + uVar62 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_9 + 8 + lVar59) + uVar62 * 2),2)
            ;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x10 + lVar2) + uVar62 * 2),4)
            ;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x18 + lVar3) + uVar62 * 2),6)
            ;
            auVar46 = vpmaddwd_avx(auVar52,auVar46);
            auVar32._0_4_ = auVar46._0_4_ + auVar87._0_4_;
            auVar32._4_4_ = auVar46._4_4_ + auVar87._4_4_;
            auVar32._8_4_ = auVar46._8_4_ + auVar87._8_4_;
            auVar32._12_4_ = auVar46._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(auVar32);
          } while (uVar60 != uVar77);
          auVar46 = vpshufd_avx(auVar32,0xee);
          auVar33._0_4_ = auVar32._0_4_ + auVar46._0_4_;
          auVar33._4_4_ = auVar32._4_4_ + auVar46._4_4_;
          auVar33._8_4_ = auVar32._8_4_ + auVar46._8_4_;
          auVar33._12_4_ = auVar32._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar33,0x55);
          uVar67 = (ulong)(uint)(auVar33._0_4_ + auVar46._0_4_);
          uVar77 = uVar60;
          if (uVar56 != uVar64) goto code_r0x00377230;
        }
        else {
          auVar91 = ZEXT464(_UNK_005e48a0);
          auVar87 = ZEXT1664((undefined1  [16])0x0);
          uVar67 = 0;
          iVar88 = 0;
          iVar94 = 0;
          iVar93 = 0;
          iVar90 = 0;
          iVar92 = 0;
          iVar89 = 0;
          iVar96 = 0;
          iVar95 = 0;
          do {
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_2 + uVar67);
            auVar52 = vpmovzxwd_avx(auVar11);
            lVar59 = uVar67 * 4;
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_9 + uVar67 * 4) + uVar62 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_9 + 8 + uVar67 * 4) + uVar62 * 2),2);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x10 + uVar67 * 4) +
                                                 uVar62 * 2),4);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x18 + uVar67 * 4) +
                                                 uVar62 * 2),6);
            auVar52 = vpmaddwd_avx(auVar52,auVar46);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x20 + uVar67 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x28 + uVar67 * 4) + uVar62 * 2),2);
            iVar97 = auVar52._0_4_ + auVar91._0_4_;
            iVar34 = auVar52._4_4_ + auVar91._4_4_;
            iVar38 = auVar52._8_4_ + auVar91._8_4_;
            iVar44 = auVar52._12_4_ + auVar91._12_4_;
            auVar91 = ZEXT1664(CONCAT412(iVar44,CONCAT48(iVar38,CONCAT44(iVar34,iVar97))));
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_2 + 8 + uVar67);
            auVar52 = vpmovzxwd_avx(auVar12);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x30 + uVar67 * 4) +
                                                 uVar62 * 2),4);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x38 + uVar67 * 4) +
                                                 uVar62 * 2),6);
            auVar52 = vpmaddwd_avx(auVar52,auVar46);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x40 + uVar67 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x48 + uVar67 * 4) + uVar62 * 2),2);
            iVar18 = auVar52._0_4_ + auVar87._0_4_;
            iVar35 = auVar52._4_4_ + auVar87._4_4_;
            iVar39 = auVar52._8_4_ + auVar87._8_4_;
            iVar45 = auVar52._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar45,CONCAT48(iVar39,CONCAT44(iVar35,iVar18))));
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_2 + 0x10 + uVar67);
            auVar52 = vpmovzxwd_avx(auVar13);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x50 + uVar67 * 4) +
                                                 uVar62 * 2),4);
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x58 + uVar67 * 4) +
                                                 uVar62 * 2),6);
            auVar52 = vpmaddwd_avx(auVar52,auVar46);
            auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x60 + uVar67 * 4) + uVar62 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x68 + uVar67 * 4) + uVar62 * 2),2);
            lVar2 = uVar67 * 4;
            iVar88 = auVar52._0_4_ + iVar88;
            iVar94 = auVar52._4_4_ + iVar94;
            iVar93 = auVar52._8_4_ + iVar93;
            iVar90 = auVar52._12_4_ + iVar90;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_2 + 0x18 + uVar67);
            auVar52 = vpmovzxwd_avx(auVar14);
            uVar67 = uVar67 + 0x20;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x70 + lVar2) + uVar62 * 2),4)
            ;
            auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x78 + lVar59) + uVar62 * 2),6
                                 );
            auVar46 = vpmaddwd_avx(auVar52,auVar46);
            iVar92 = auVar46._0_4_ + iVar92;
            iVar89 = auVar46._4_4_ + iVar89;
            iVar96 = auVar46._8_4_ + iVar96;
            iVar95 = auVar46._12_4_ + iVar95;
          } while (uVar61 != uVar67);
          auVar30._0_4_ = iVar92 + iVar88 + iVar18 + iVar97;
          auVar30._4_4_ = iVar89 + iVar94 + iVar35 + iVar34;
          auVar30._8_4_ = iVar96 + iVar93 + iVar39 + iVar38;
          auVar30._12_4_ = iVar95 + iVar90 + iVar45 + iVar44;
          auVar46 = vpshufd_avx(auVar30,0xee);
          auVar31._0_4_ = auVar30._0_4_ + auVar46._0_4_;
          auVar31._4_4_ = auVar30._4_4_ + auVar46._4_4_;
          auVar31._8_4_ = auVar30._8_4_ + auVar46._8_4_;
          auVar31._12_4_ = auVar30._12_4_ + auVar46._12_4_;
          auVar46 = vpshufd_avx(auVar31,0x55);
          uVar68 = auVar31._0_4_ + auVar46._0_4_;
          uVar67 = (ulong)uVar68;
          if (uVar63 != uVar64) {
            uVar77 = uVar75;
            if ((param_4 & 0xc) == 0) goto code_r0x00377230;
            goto code_r0x0037719f;
          }
        }
        uVar68 = (uint)uVar67;
        if ((0x7ffffff < uVar68) && (uVar67 = 0x7ffffff, (int)uVar68 < 0)) {
          uVar67 = 0;
        }
      }
      iVar69 = (iVar69 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0) +
               (1 << ((byte)(0x1d - (char)iVar16) & 0x1f));
      uVar68 = *(int *)(param_1 + 0x9da4) * iVar71 + iVar69;
      uVar66 = iVar76 * *(int *)(param_1 + 0x9db0) + iVar69;
      uVar65 = *(int *)(param_1 + 0x9dac) * iVar76 + iVar71 * *(int *)(param_1 + 0x9da8) + iVar69;
      if (0x3fffffff < (uVar65 | uVar68 | uVar66)) {
        uVar68 = ~((int)uVar68 >> 0x1f) & uVar68;
        if (0x3ffffffe < (int)uVar68) {
          uVar68 = 0x3fffffff;
        }
        uVar65 = ~((int)uVar65 >> 0x1f) & uVar65;
        if (0x3ffffffe < (int)uVar65) {
          uVar65 = 0x3fffffff;
        }
        uVar66 = ~((int)uVar66 >> 0x1f) & uVar66;
        if (0x3ffffffe < (int)uVar66) {
          uVar66 = 0x3fffffff;
        }
      }
      if (iVar16 == 8) {
        *(char *)(*param_10 + uVar62) = (char)(uVar65 >> 0x16);
        *(char *)(param_10[1] + uVar62) = (char)(uVar66 >> 0x16);
        *(char *)(param_10[2] + uVar62) = (char)(uVar68 >> 0x16);
        if (bVar79 && bVar78) {
          *(char *)(param_10[3] + uVar62) = (char)(uVar67 >> 0x13);
        }
      }
      else {
        *(short *)(*param_10 + uVar62 * 2) = (short)((int)uVar65 >> (uVar55 & 0x1f));
        *(short *)(param_10[1] + uVar62 * 2) = (short)(uVar66 >> (uVar55 & 0x1f));
        *(short *)(param_10[2] + uVar62 * 2) = (short)((int)uVar68 >> (uVar55 & 0x1f));
        if (bVar79 && bVar78) {
          *(short *)(param_10[3] + uVar62 * 2) = (short)((uint)uVar67 >> (0x1bU - iVar16 & 0x1f));
        }
      }
      uVar62 = uVar62 + 1;
    } while (uVar62 != param_11);
  }
  if (iVar16 == 8) {
    return;
  }
  lVar59 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  auVar54 = _UNK_005e2040;
  if (lVar59 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x302);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar17 = (code *)invalidInstructionException();
    (*pcVar17)();
  }
  if ((*(byte *)(lVar59 + 0x10) & 1) == 0 || (int)param_11 < 1) {
    return;
  }
  uVar67 = *param_10;
  uVar60 = param_10[1];
  uVar61 = param_10[2];
  if (bVar79 && bVar78) {
    uVar62 = param_10[3];
    uVar75 = (ulong)param_11;
    if (param_11 < 4) {
      uVar73 = 0;
    }
    else {
      uVar77 = uVar60 + uVar75 * 2;
      uVar72 = uVar67 + uVar75 * 2;
      uVar70 = uVar61 + uVar75 * 2;
      uVar1 = uVar62 + uVar75 * 2;
      uVar73 = 0;
      uVar74 = 0;
      if (((((uVar77 <= uVar67 || uVar72 <= uVar60) && (uVar70 <= uVar67 || uVar72 <= uVar61)) &&
           (uVar1 <= uVar67 || uVar72 <= uVar62)) &&
          ((uVar73 = uVar74, uVar70 <= uVar60 || uVar77 <= uVar61 &&
           (uVar1 <= uVar60 || uVar77 <= uVar62)))) && (uVar1 <= uVar61 || uVar70 <= uVar62)) {
        if (param_11 < 0x10) {
          uVar77 = 0;
        }
        else {
          uVar77 = 0;
          uVar73 = (ulong)(param_11 & 0x7ffffff0);
          do {
            auVar53 = vpshufb_avx2(*(undefined1 (*) [32])(uVar67 + uVar77),auVar54);
            *(undefined1 (*) [32])(uVar67 + uVar77) = auVar53;
            auVar53 = vpshufb_avx2(*(undefined1 (*) [32])(uVar60 + uVar77),auVar54);
            *(undefined1 (*) [32])(uVar60 + uVar77) = auVar53;
            auVar53 = vpshufb_avx2(*(undefined1 (*) [32])(uVar61 + uVar77),auVar54);
            *(undefined1 (*) [32])(uVar61 + uVar77) = auVar53;
            auVar53 = vpshufb_avx2(*(undefined1 (*) [32])(uVar62 + uVar77),auVar54);
            *(undefined1 (*) [32])(uVar62 + uVar77) = auVar53;
            uVar77 = uVar77 + 0x20;
          } while ((param_11 >> 4) << 5 != uVar77);
          if ((param_11 & 0x7ffffff0) == param_11) {
            return;
          }
          uVar77 = uVar73;
          if ((param_11 & 0xc) == 0) goto code_r0x00377460;
        }
        auVar46 = _UNK_005b09f0;
        uVar73 = (ulong)(param_11 & 0x7ffffffc);
        do {
          auVar83._8_8_ = 0;
          auVar83._0_8_ = *(ulong *)(uVar67 + uVar77 * 2);
          auVar52 = vpshufb_avx(auVar83,auVar46);
          *(long *)(uVar67 + uVar77 * 2) = auVar52._0_8_;
          auVar84._8_8_ = 0;
          auVar84._0_8_ = *(ulong *)(uVar60 + uVar77 * 2);
          auVar52 = vpshufb_avx(auVar84,auVar46);
          *(long *)(uVar60 + uVar77 * 2) = auVar52._0_8_;
          auVar85._8_8_ = 0;
          auVar85._0_8_ = *(ulong *)(uVar61 + uVar77 * 2);
          auVar52 = vpshufb_avx(auVar85,auVar46);
          *(long *)(uVar61 + uVar77 * 2) = auVar52._0_8_;
          auVar86._8_8_ = 0;
          auVar86._0_8_ = *(ulong *)(uVar62 + uVar77 * 2);
          auVar52 = vpshufb_avx(auVar86,auVar46);
          *(long *)(uVar62 + uVar77 * 2) = auVar52._0_8_;
          uVar77 = uVar77 + 4;
        } while (uVar73 != uVar77);
        if ((param_11 & 0x7ffffffc) == param_11) {
          return;
        }
      }
    }
code_r0x00377460:
    do {
      uVar5 = swap_bytes(*(undefined2 *)(uVar67 + uVar73 * 2));
      *(undefined2 *)(uVar67 + uVar73 * 2) = uVar5;
      uVar5 = swap_bytes(*(undefined2 *)(uVar60 + uVar73 * 2));
      *(undefined2 *)(uVar60 + uVar73 * 2) = uVar5;
      uVar5 = swap_bytes(*(undefined2 *)(uVar61 + uVar73 * 2));
      *(undefined2 *)(uVar61 + uVar73 * 2) = uVar5;
      uVar5 = swap_bytes(*(undefined2 *)(uVar62 + uVar73 * 2));
      *(undefined2 *)(uVar62 + uVar73 * 2) = uVar5;
      uVar73 = uVar73 + 1;
    } while (uVar75 != uVar73);
    return;
  }
  uVar62 = (ulong)param_11;
  if (param_11 < 4) {
    uVar70 = 0;
  }
  else {
    uVar75 = uVar60 + uVar62 * 2;
    uVar77 = uVar67 + uVar62 * 2;
    uVar72 = uVar61 + uVar62 * 2;
    uVar70 = 0;
    if (((uVar75 <= uVar67 || uVar77 <= uVar60) && (uVar72 <= uVar67 || uVar77 <= uVar61)) &&
       (uVar72 <= uVar60 || uVar75 <= uVar61)) {
      if (param_11 < 0x10) {
        uVar75 = 0;
      }
      else {
        uVar75 = 0;
        uVar70 = (ulong)(param_11 & 0x7ffffff0);
        do {
          auVar53 = vpshufb_avx2(*(undefined1 (*) [32])(uVar67 + uVar75),auVar54);
          *(undefined1 (*) [32])(uVar67 + uVar75) = auVar53;
          auVar53 = vpshufb_avx2(*(undefined1 (*) [32])(uVar60 + uVar75),auVar54);
          *(undefined1 (*) [32])(uVar60 + uVar75) = auVar53;
          auVar53 = vpshufb_avx2(*(undefined1 (*) [32])(uVar61 + uVar75),auVar54);
          *(undefined1 (*) [32])(uVar61 + uVar75) = auVar53;
          uVar75 = uVar75 + 0x20;
        } while ((param_11 >> 4) << 5 != uVar75);
        if ((param_11 & 0x7ffffff0) == param_11) {
          return;
        }
        uVar75 = uVar70;
        if ((param_11 & 0xc) == 0) goto code_r0x00377410;
      }
      auVar46 = _UNK_005b09f0;
      uVar70 = (ulong)(param_11 & 0x7ffffffc);
      do {
        auVar80._8_8_ = 0;
        auVar80._0_8_ = *(ulong *)(uVar67 + uVar75 * 2);
        auVar52 = vpshufb_avx(auVar80,auVar46);
        *(long *)(uVar67 + uVar75 * 2) = auVar52._0_8_;
        auVar81._8_8_ = 0;
        auVar81._0_8_ = *(ulong *)(uVar60 + uVar75 * 2);
        auVar52 = vpshufb_avx(auVar81,auVar46);
        *(long *)(uVar60 + uVar75 * 2) = auVar52._0_8_;
        auVar82._8_8_ = 0;
        auVar82._0_8_ = *(ulong *)(uVar61 + uVar75 * 2);
        auVar52 = vpshufb_avx(auVar82,auVar46);
        *(long *)(uVar61 + uVar75 * 2) = auVar52._0_8_;
        uVar75 = uVar75 + 4;
      } while (uVar70 != uVar75);
      if ((param_11 & 0x7ffffffc) == param_11) {
        return;
      }
    }
  }
code_r0x00377410:
  do {
    uVar5 = swap_bytes(*(undefined2 *)(uVar67 + uVar70 * 2));
    *(undefined2 *)(uVar67 + uVar70 * 2) = uVar5;
    uVar5 = swap_bytes(*(undefined2 *)(uVar60 + uVar70 * 2));
    *(undefined2 *)(uVar60 + uVar70 * 2) = uVar5;
    uVar5 = swap_bytes(*(undefined2 *)(uVar61 + uVar70 * 2));
    *(undefined2 *)(uVar61 + uVar70 * 2) = uVar5;
    uVar70 = uVar70 + 1;
  } while (uVar62 != uVar70);
  return;
}

