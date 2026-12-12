/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * av_ts_make_time_string2(char *param_1,long param_2,undefined8 param_3)

{
  double dVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  undefined1 auVar7 [64];
  undefined1 extraout_var [56];
  
  if (SBORROW8(0,param_2)) {
    builtin_strncpy(param_1,"NOPTS",6);
    return param_1;
  }
  dVar1 = ((double)(int)param_3 / (double)(int)((ulong)param_3 >> 0x20)) * (double)param_2;
  iVar3 = (*(code *)PTR___fpclassifyd_0058b9c8)();
  dVar6 = _UNK_005e4350;
  if (iVar3 != 0x10) {
    auVar7._0_8_ = (*(code *)PTR_log10_0058b908)((ulong)dVar1 & _UNK_005b00b0);
    auVar7._8_56_ = extraout_var;
    auVar2 = vroundsd_avx(auVar7._0_16_,auVar7._0_16_,9);
    dVar6 = auVar2._0_8_;
  }
  iVar4 = (*(code *)PTR___isfinite_0058b848)();
  iVar3 = (int)(_UNK_005e43b8 - dVar6);
  if (iVar4 == 0) {
    iVar3 = 6;
  }
  if (0.0 <= dVar6) {
    iVar3 = 6;
  }
  iVar4 = (*(code *)PTR_snprintf_0058b398)(dVar1,param_1,0x20,&UNK_0059202a,iVar3);
  iVar3 = 0x1f;
  if (iVar4 < 0x1f) {
    iVar3 = iVar4;
  }
  lVar5 = (long)iVar3;
  do {
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) goto code_r0x004d3770;
    iVar3 = iVar3 + -1;
  } while (param_1[lVar5] == '0');
  if (iVar3 == 0) {
code_r0x004d3770:
    lVar5 = 0;
  }
  else {
    lVar5 = (long)iVar3;
    do {
      if ((param_1[lVar5] == 'f') || (('/' < param_1[lVar5] && (*param_1 < ':'))))
      goto code_r0x004d3776;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    lVar5 = 0;
code_r0x004d3776:
    lVar5 = (long)(int)lVar5;
  }
  param_1[lVar5 + 1] = '\0';
  return param_1;
}

