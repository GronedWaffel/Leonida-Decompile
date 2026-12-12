/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf16le_to_a(long param_1,long param_2,uint param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  fVar2 = _UNK_005e4d98;
  if (0 < (int)param_3) {
    uVar3 = 0;
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    do {
      auVar1 = vpinsrw_avx(ZEXT416((uint)fVar2),
                           (uint)*(ushort *)(*(long *)(param_2 + 0x18) + uVar3 * 2),0);
      auVar1 = vcvtph2ps_f16c(auVar1);
      auVar1 = vmaxss_avx(ZEXT416((uint)(auVar1._0_4_ * fVar2)),auVar4);
      auVar1 = vminss_avx(ZEXT416((uint)fVar2),auVar1);
      *(short *)(param_1 + uVar3 * 2) = (short)(long)ROUND(auVar1._0_4_);
      uVar3 = uVar3 + 1;
    } while (param_3 != uVar3);
  }
  return;
}

