/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft2_ns_float_c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  uVar1 = *param_3;
  auVar3._8_8_ = uVar1;
  auVar3._0_8_ = uVar1;
  uVar2 = param_3[1];
  auVar4._8_8_ = uVar2;
  auVar4._0_8_ = uVar2;
  auVar3 = vsubps_avx(auVar3,auVar4);
  *param_2 = CONCAT44((float)((ulong)uVar1 >> 0x20) + (float)((ulong)uVar2 >> 0x20),
                      (float)uVar1 + (float)uVar2);
  param_2[1] = auVar3._8_8_;
  return;
}

