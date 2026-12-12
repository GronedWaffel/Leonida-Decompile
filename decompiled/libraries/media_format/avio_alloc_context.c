/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avio_alloc_context(long param_1,int param_2,int param_3,undefined8 param_4,long param_5,
                       undefined8 param_6,long param_7)

{
  undefined1 (*pauVar1) [32];
  int iVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  pauVar1 = (undefined1 (*) [32])av_malloc(0x118);
  if (pauVar1 != (undefined1 (*) [32])0x0) {
    bVar3 = param_3 != 0;
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    iVar2 = 0;
    if (bVar3) {
      iVar2 = param_2;
    }
    *(undefined1 (*) [32])(pauVar1[7] + 0x18) = ZEXT1632(auVar4);
    *pauVar1 = ZEXT1632(auVar4);
    auVar5 = ZEXT1632(auVar4);
    pauVar1[5] = auVar5;
    pauVar1[1] = auVar5;
    pauVar1[2] = auVar5;
    pauVar1[4] = auVar5;
    auVar5 = ZEXT1632(auVar4);
    pauVar1[6] = auVar5;
    pauVar1[7] = auVar5;
    pauVar1[3] = auVar5;
    *(long *)(*pauVar1 + 8) = param_1;
    *(int *)(*pauVar1 + 0x10) = param_2;
    *(int *)(pauVar1[8] + 8) = param_2;
    *(long *)(*pauVar1 + 0x18) = param_1;
    *(long *)(pauVar1[5] + 0x18) = param_1;
    *(undefined8 *)(pauVar1[1] + 8) = param_4;
    *(long *)pauVar1[1] = iVar2 + param_1;
    *(uint *)(pauVar1[2] + 0x18) = (uint)bVar3;
    *(undefined8 *)(pauVar1[1] + 0x18) = param_6;
    *(long *)(pauVar1[1] + 0x10) = param_5;
    *(long *)pauVar1[2] = param_7;
    *(undefined1 (*) [16])(pauVar1[2] + 8) = ZEXT416(0) << 0x20;
    *(uint *)(pauVar1[4] + 0x10) = (uint)(param_7 != 0);
    *(undefined4 *)(pauVar1[6] + 0x18) = 0x8000;
    if (!bVar3 && param_5 == 0) {
      *(long *)(pauVar1[2] + 8) = (long)param_2;
      *(long *)pauVar1[1] = param_1 + param_2;
    }
    *(undefined8 *)(pauVar1[5] + 8) = 0;
    *(undefined4 *)(pauVar1[5] + 0x10) = 0;
    *(undefined1 (*) [16])pauVar1[4] = ZEXT416(0) << 0x20;
    *(undefined4 *)(pauVar1[6] + 0x1c) = 3;
    *(undefined8 *)pauVar1[7] = 0x8000000000000000;
    *(undefined8 *)(pauVar1[6] + 0x10) = 0;
  }
  return;
}

