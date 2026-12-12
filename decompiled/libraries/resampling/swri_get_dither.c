/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 swri_get_dither(long param_1,long param_2,uint param_3,uint param_4,int param_5)

{
  float fVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  
  fVar1 = *(float *)(param_1 + 0x104);
  uVar12 = param_3 + 2;
  lVar9 = av_malloc_array((long)(int)uVar12,8);
  dVar8 = _UNK_005e4370;
  dVar7 = _UNK_005e4108;
  auVar6 = _UNK_005b2190;
  auVar5 = _UNK_005b1ab0;
  if (lVar9 == 0) {
    uVar10 = 0xfffffff4;
  }
  else {
    if (-2 < (int)param_3) {
      if (*(int *)(param_1 + 0xf8) == 1) {
        uVar11 = 0;
        do {
          param_4 = param_4 * 0x19660d + 0x3c6ef35f;
          *(double *)(lVar9 + uVar11 * 8) = (double)param_4 / dVar7 + dVar8;
          uVar11 = uVar11 + 1;
        } while (uVar12 != uVar11);
      }
      else {
        if (0x47 < *(int *)(param_1 + 0xf8)) {
          av_log(0,0,&UNK_0058c017,&UNK_00593255,&UNK_00594323,0x2b);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar11 = 0;
        do {
          iVar13 = param_4 * 0x19660d;
          param_4 = param_4 * 0x17385ca9 + 0x47502932;
          auVar3 = vpmovzxdq_avx(ZEXT416(iVar13 + 0x3c6ef35f));
          auVar3 = vpor_avx(auVar3,auVar5);
          auVar3 = vsubpd_avx(auVar3,auVar5);
          auVar3 = vdivpd_avx(auVar3,auVar6);
          auVar4 = vshufpd_avx(auVar3,auVar3,1);
          *(double *)(lVar9 + uVar11 * 8) = auVar3._0_8_ - auVar4._0_8_;
          uVar11 = uVar11 + 1;
        } while (uVar12 != uVar11);
      }
      dVar8 = _UNK_005e40e8;
      dVar7 = _UNK_005e40d8;
      if (0 < (int)param_3) {
        uVar11 = 0;
        do {
          if (*(int *)(param_1 + 0xf8) == 3) {
            dVar14 = ((dVar8 * *(double *)(lVar9 + 8 + uVar11 * 8) - *(double *)(lVar9 + uVar11 * 8)
                      ) - *(double *)(lVar9 + 0x10 + uVar11 * 8)) / dVar7;
          }
          else {
            if (0x47 < *(int *)(param_1 + 0xf8)) {
              av_log(0,0,&UNK_0058c017,&UNK_00593255,&UNK_00594323,0x39);
              (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
              pcVar2 = (code *)invalidInstructionException();
              (*pcVar2)();
            }
            dVar14 = *(double *)(lVar9 + uVar11 * 8);
          }
          if (3 < param_5 - 6U) {
            av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_00594323,0x48);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          dVar14 = dVar14 * (double)fVar1;
          switch(param_5) {
          case 6:
            *(short *)(param_2 + uVar11 * 2) = (short)(int)dVar14;
            break;
          case 7:
            *(int *)(param_2 + uVar11 * 4) = (int)dVar14;
            break;
          case 8:
            *(float *)(param_2 + uVar11 * 4) = (float)dVar14;
            break;
          case 9:
            *(double *)(param_2 + uVar11 * 8) = dVar14;
          }
          uVar11 = uVar11 + 1;
        } while (param_3 != uVar11);
      }
    }
    av_free(lVar9);
    uVar10 = 0;
  }
  return uVar10;
}

