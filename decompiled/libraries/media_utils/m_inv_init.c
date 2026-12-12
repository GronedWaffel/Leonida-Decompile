/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
m_inv_init(long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,int param_5,
          undefined8 param_6,float *param_7)

{
  float fVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 uStack_24;
  
  uStack_24 = 1;
  uVar5 = param_5 >> 1;
  fVar1 = *param_7;
  *(double *)(param_1 + 0x90) = (double)fVar1;
  *(float *)(param_1 + 0x8c) = fVar1;
  uVar2 = ff_tx_init_subtx(param_1,0,param_3 & 0x5bfffffffffffffe | 0x2400000000000001,&uStack_24,
                           uVar5,param_6,param_7);
  if ((int)uVar2 == 0) {
    lVar3 = av_malloc((long)param_5 << 2);
    *(long *)(param_1 + 8) = lVar3;
    if (lVar3 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      (*(code *)PTR_memcpy_0058b460)
                (lVar3,*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),(long)(int)uVar5 * 4);
      if (0 < (int)uVar5) {
        uVar4 = 0;
        do {
          *(int *)(lVar3 + ((long)*(int *)(lVar3 + uVar4 * 4) + (long)(int)uVar5) * 4) = (int)uVar4;
          uVar4 = uVar4 + 1;
        } while (uVar5 != uVar4);
      }
      uVar2 = ff_tx_mdct_gen_exp_float(param_1,lVar3);
    }
  }
  return uVar2;
}

