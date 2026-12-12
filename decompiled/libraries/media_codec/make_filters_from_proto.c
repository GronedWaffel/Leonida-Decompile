/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void make_filters_from_proto(long param_1,long param_2,uint param_3)

{
  float fVar1;
  double dVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  double dStack_58;
  ulong uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  
  puVar3 = PTR_sincos_0058b818;
  param_1 = param_1 + 4;
  uVar4 = 0;
  uStack_48 = _UNK_005e43e0;
  uStack_40 = _UNK_005e43e0;
  do {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar4;
    auVar6 = vpunpckldq_avx(auVar6,_UNK_005b0700);
    lVar5 = 0;
    auVar6 = vsubpd_avx(auVar6,_UNK_005b0050);
    dVar2 = (auVar6._0_8_ + auVar6._8_8_ + _UNK_005e43c8) * _UNK_005e4630;
    do {
      fVar1 = *(float *)(param_2 + lVar5 * 4);
      (*(code *)puVar3)(((double)((int)lVar5 + -6) * dVar2) / (double)(int)param_3,&uStack_50,
                        &dStack_58);
      *(float *)(param_1 + -4 + lVar5 * 8) = (float)((double)fVar1 * dStack_58);
      *(float *)(param_1 + lVar5 * 8) =
           (float)((double)(uStack_50 ^ uStack_48) * (double)*(float *)(param_2 + lVar5 * 4));
      lVar5 = lVar5 + 1;
    } while (lVar5 != 7);
    param_1 = param_1 + 0x40;
    uVar4 = uVar4 + 1;
  } while (uVar4 != param_3);
  return;
}

