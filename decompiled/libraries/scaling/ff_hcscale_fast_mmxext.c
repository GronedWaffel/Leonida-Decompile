/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_hcscale_fast_mmxext
               (long param_1,long param_2,long param_3,int param_4,long param_5,long param_6,
               int param_7,int param_8)

{
  undefined4 *puVar1;
  code *pcVar2;
  long lVar3;
  undefined8 extraout_RDX;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  lVar6 = (long)param_8;
  puVar1 = *(undefined4 **)(param_1 + 0xe20);
  param_4 = param_4 + -1;
  lVar7 = (long)param_7 + -1;
  pcVar2 = *(code **)(param_1 + 0xe58);
  lVar3 = param_5;
  lVar4 = param_2;
  auVar8 = (*pcVar2)(param_2,*puVar1,*(undefined8 *)(param_1 + 0xe00),param_5);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar4 = lVar4 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar4,*puVar1,auVar8._8_8_,lVar3);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar4 = lVar4 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar4,*puVar1,auVar8._8_8_,lVar3);
  (*pcVar2)(lVar4 + auVar8._0_8_,*puVar1,auVar8._8_8_,
            lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_));
  lVar3 = param_6;
  lVar4 = param_3;
  auVar8 = (*pcVar2)(param_3,*puVar1,extraout_RDX,param_6);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar4 = lVar4 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar4,*puVar1,auVar8._8_8_,lVar3);
  lVar3 = lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_);
  lVar4 = lVar4 + auVar8._0_8_;
  auVar8 = (*pcVar2)(lVar4,*puVar1,auVar8._8_8_,lVar3);
  (*pcVar2)(lVar4 + auVar8._0_8_,*puVar1,auVar8._8_8_,
            lVar3 + (ulong)*(uint *)((long)puVar1 + auVar8._0_8_));
  lVar3 = (long)param_4;
  if (lVar7 <= lVar3 * lVar6 >> 0x10) {
    lVar4 = lVar3 * 2;
    lVar3 = (lVar3 + -1) * lVar6;
    do {
      lVar5 = lVar3 >> 0x10;
      *(ushort *)(param_2 + lVar4) = (ushort)*(byte *)(param_5 + lVar7) << 7;
      *(ushort *)(param_3 + lVar4) = (ushort)*(byte *)(param_6 + lVar7) << 7;
      lVar4 = lVar4 + -2;
      lVar3 = lVar3 - lVar6;
    } while (lVar7 <= lVar5);
  }
  return;
}

