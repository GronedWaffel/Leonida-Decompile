/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf16be_to_a(long param_1,long param_2,uint param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  ulong uVar3;
  undefined2 uVar4;
  undefined1 auVar5 [16];
  
  fVar2 = _UNK_005e4d98;
  if (0 < (int)param_3) {
    uVar3 = 0;
    auVar5._0_12_ = ZEXT812(0);
    auVar5._12_4_ = 0;
    do {
      uVar4 = swap_bytes(*(undefined2 *)(*(long *)(param_2 + 0x18) + uVar3 * 2));
      auVar1 = vcvtph2ps_f16c(ZEXT416((uint)CONCAT62((int6)((ulong)*(long *)(param_2 + 0x18) >> 0x10
                                                           ),uVar4)));
      auVar1 = vmaxss_avx(ZEXT416((uint)(auVar1._0_4_ * fVar2)),auVar5);
      auVar1 = vminss_avx(ZEXT416((uint)fVar2),auVar1);
      *(short *)(param_1 + uVar3 * 2) = (short)(long)ROUND(auVar1._0_4_);
      uVar3 = uVar3 + 1;
    } while (param_3 != uVar3);
  }
  return;
}

