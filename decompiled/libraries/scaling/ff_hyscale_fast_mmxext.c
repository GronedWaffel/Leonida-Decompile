/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_hyscale_fast_mmxext
               (long param_1,long param_2,int param_3,long param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  short *psVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  puVar1 = *(undefined4 **)(param_1 + 0xe18);
  param_3 = param_3 + -1;
  pcVar2 = *(code **)(param_1 + 0xe50);
  lVar3 = param_4;
  lVar6 = param_2;
  auVar8 = (*pcVar2)(param_2,*puVar1,*(undefined8 *)(param_1 + 0xdf8),param_4);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar6 = lVar6 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar6,*puVar1,auVar8._8_8_,lVar3);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar6 = lVar6 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar6,*puVar1,auVar8._8_8_,lVar3);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar6 = lVar6 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar6,*puVar1,auVar8._8_8_,lVar3);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar6 = lVar6 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar6,*puVar1,auVar8._8_8_,lVar3);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar6 = lVar6 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar6,*puVar1,auVar8._8_8_,lVar3);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar6 = lVar6 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar6,*puVar1,auVar8._8_8_,lVar3);
  (*pcVar2)(lVar6 + auVar8._0_8_,*puVar1,auVar8._8_8_,
            lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_));
  lVar4 = (long)param_3;
  lVar3 = (long)param_6;
  lVar6 = (long)param_5 + -1;
  if (lVar6 <= lVar4 * lVar3 >> 0x10) {
    psVar5 = (short *)(lVar4 * 2 + param_2);
    lVar4 = (lVar4 + -1) * lVar3;
    do {
      lVar7 = lVar4 >> 0x10;
      *psVar5 = (ushort)*(byte *)(param_4 + lVar6) << 7;
      psVar5 = psVar5 + -1;
      lVar4 = lVar4 - lVar3;
    } while (lVar6 <= lVar7);
  }
  return;
}

