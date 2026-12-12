/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long resample_init(double param_1,long param_2,int param_3,int param_4,int param_5,uint param_6,
                  int param_7,int param_8,int param_9,undefined8 param_10,int param_11)

{
  bool bVar1;
  code *pcVar2;
  undefined *puVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar14 [16];
  undefined8 in_XMM15_Qb;
  long lStack_68;
  double dStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  double dStack_48;
  double dStack_40;
  undefined1 auStack_34 [4];
  
  auVar12 = vcmpsd_avx(in_ZMM0._0_16_,ZEXT816(0),4);
  auVar12 = vblendvpd_avx(_UNK_005b1790,in_ZMM0._0_16_,auVar12);
  auVar12._0_8_ = (auVar12._0_8_ * (double)param_3) / (double)param_4;
  auVar12._8_8_ = 0;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = _UNK_005e42f8;
  auVar12 = vminsd_avx(auVar14,auVar12);
  dStack_60 = auVar12._0_8_;
  iVar10 = 1 << (param_6 & 0x1f);
  auVar13._0_8_ = (double)param_5 / dStack_60;
  auVar13._8_8_ = in_XMM15_Qb;
  auVar12 = vroundsd_avx(auVar13,auVar13,10);
  iVar5 = (int)auVar12._0_8_;
  iVar6 = 1;
  if (1 < iVar5) {
    iVar6 = iVar5;
  }
  uVar11 = iVar6 + 1U & 0x7ffffffe;
  if (iVar5 < 2) {
    uVar11 = 1;
  }
  iVar6 = iVar10;
  lStack_68 = param_2;
  iStack_54 = param_3;
  iStack_50 = param_4;
  dStack_48 = param_1;
  dStack_40 = auVar13._0_8_;
  if (param_11 == 0) {
    if (param_2 != 0) goto code_r0x004acbfe;
code_r0x004acc65:
    lStack_68 = av_mallocz(0x80);
    if (lStack_68 == 0) {
      return 0;
    }
    *(int *)(lStack_68 + 0x58) = param_8;
    iVar5 = av_get_bytes_per_sample();
    *(int *)(lStack_68 + 0x5c) = iVar5;
    dVar4 = _UNK_005e4268;
    uVar9 = *(int *)(lStack_68 + 0x58) - 6;
    if (3 < uVar9) {
      av_log(0,0x10,&UNK_005a573b);
      av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005ae84b,0xe8);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined4 *)(lStack_68 + 0x60) = *(undefined4 *)(&UNK_005b1010 + (ulong)uVar9 * 4);
    if (dVar4 < dStack_40) {
      av_log(0,0x10,&UNK_00590eae);
      goto code_r0x004acd6a;
    }
    *(int *)(lStack_68 + 0x38) = iVar10;
    *(int *)(lStack_68 + 0x3c) = param_7;
    *(double *)(lStack_68 + 0x50) = dStack_60;
    *(uint *)(lStack_68 + 0x10) = uVar11;
    uVar11 = uVar11 + 7 & 0xfffffff8;
    *(uint *)(lStack_68 + 0x14) = uVar11;
    lVar8 = av_calloc(uVar11,(long)(iVar5 * (iVar10 + 1)));
    *(long *)(lStack_68 + 8) = lVar8;
    *(int *)(lStack_68 + 0x40) = param_9;
    *(double *)(lStack_68 + 0x48) = dStack_48;
    *(int *)(lStack_68 + 100) = iVar6;
    if ((lVar8 == 0) ||
       (iVar6 = build_filter(dStack_60,lStack_68,lVar8,*(undefined4 *)(lStack_68 + 0x10),
                             *(undefined4 *)(lStack_68 + 0x14),iVar10,
                             1 << (*(byte *)(lStack_68 + 0x60) & 0x1f),param_9),
       puVar3 = PTR_memcpy_0058b460, iVar6 != 0)) goto code_r0x004acd6a;
    (*(code *)PTR_memcpy_0058b460)
              ((long)((*(int *)(lStack_68 + 0x14) * iVar10 + 1) * *(int *)(lStack_68 + 0x5c)) +
               *(long *)(lStack_68 + 8),*(long *)(lStack_68 + 8),
               (long)((*(int *)(lStack_68 + 0x14) + -1) * *(int *)(lStack_68 + 0x5c)));
    (*(code *)puVar3)((long)(*(int *)(lStack_68 + 0x14) * iVar10 * *(int *)(lStack_68 + 0x5c)) +
                      *(long *)(lStack_68 + 8),
                      (long)((*(int *)(lStack_68 + 0x14) + -1) * *(int *)(lStack_68 + 0x5c)) +
                      *(long *)(lStack_68 + 8));
    param_2 = lStack_68;
  }
  else {
    av_reduce(&iStack_4c,auStack_34,(long)param_3,(long)param_4,0x7fffffff);
    if (iStack_4c <= iVar10) {
      iVar6 = iVar10 - iVar10 % iStack_4c;
      iVar10 = iStack_4c;
    }
    if (param_2 == 0) goto code_r0x004acc65;
code_r0x004acbfe:
    if (((((*(int *)(param_2 + 0x38) != iVar10) || (*(int *)(param_2 + 0x3c) != param_7)) ||
         (*(double *)(param_2 + 0x50) != dStack_60)) ||
        ((NAN(*(double *)(param_2 + 0x50)) || NAN(dStack_60) ||
         (*(uint *)(param_2 + 0x10) != uVar11)))) ||
       ((*(int *)(param_2 + 0x58) != param_8 || (*(int *)(param_2 + 0x40) != param_9)))) {
code_r0x004acc47:
      av_freep(param_2 + 8);
      av_freep(&lStack_68);
      goto code_r0x004acc65;
    }
    if ((*(double *)(param_2 + 0x48) != dStack_48) ||
       (NAN(*(double *)(param_2 + 0x48)) || NAN(dStack_48))) goto code_r0x004acc47;
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  iVar6 = av_reduce(param_2 + 0x30,param_2 + 0x1c,(long)iStack_54,(long)iVar10 * (long)iStack_50,
                    0x3fffffff);
  if (iVar6 != 0) {
    iVar6 = *(int *)(lStack_68 + 0x1c);
    iVar5 = *(int *)(lStack_68 + 0x30);
    iVar7 = iVar6;
    if (iVar6 < 0x100000) {
      do {
        iVar7 = iVar6;
        if (0xfffff < iVar5) break;
        iVar7 = iVar6 * 2;
        iVar5 = iVar5 * 2;
        *(int *)(lStack_68 + 0x1c) = iVar7;
        *(int *)(lStack_68 + 0x30) = iVar5;
        bVar1 = iVar6 < 0x80000;
        iVar6 = iVar7;
      } while (bVar1);
    }
    *(int *)(lStack_68 + 0x18) = iVar7;
    *(int *)(lStack_68 + 0x20) = iVar7 / iVar5;
    *(int *)(lStack_68 + 0x24) = iVar7 % iVar5;
    *(int *)(lStack_68 + 0x28) =
         -((*(int *)(lStack_68 + 0x10) + -1) - (*(int *)(lStack_68 + 0x10) + -1 >> 0x1f) >> 1) *
         iVar10;
    *(undefined4 *)(lStack_68 + 0x2c) = 0;
    swri_resample_dsp_init();
    return lStack_68;
  }
code_r0x004acd6a:
  av_freep(lStack_68 + 8);
  av_free(lStack_68);
  return 0;
}

