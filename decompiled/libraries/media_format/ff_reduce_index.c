/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_reduce_index(long param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x30) + (long)param_2 * 8);
  if (*(uint *)(param_1 + 0xf0) / 0x18 <= *(uint *)(lVar2 + 0x148)) {
    if ((int)*(uint *)(lVar2 + 0x148) < 1) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      lVar6 = 0;
      lVar7 = 0;
      do {
        lVar3 = *(long *)(lVar2 + 0x140);
        lVar7 = lVar7 + 2;
        iVar5 = iVar5 + 1;
        *(undefined8 *)(lVar3 + 0x10 + lVar6) = *(undefined8 *)(lVar3 + 0x10 + lVar6 * 2);
        puVar1 = (undefined8 *)(lVar3 + lVar6 * 2);
        uVar4 = puVar1[1];
        *(undefined8 *)(lVar3 + lVar6) = *puVar1;
        ((undefined8 *)(lVar3 + lVar6))[1] = uVar4;
        lVar6 = lVar6 + 0x18;
      } while (lVar7 < *(int *)(lVar2 + 0x148));
    }
    *(int *)(lVar2 + 0x148) = iVar5;
  }
  return;
}

