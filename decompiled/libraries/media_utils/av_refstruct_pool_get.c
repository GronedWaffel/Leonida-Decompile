/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * av_refstruct_pool_get(ulong *param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  
  puVar4 = (undefined8 *)param_1[9];
  if (puVar4 == (undefined8 *)0x0) {
    uVar2 = *param_1;
    pcVar6 = pool_reset_entry;
    if (param_1[3] == 0) {
      pcVar6 = (code *)0x0;
    }
    if (uVar2 < 0xffffffffffffffc0) {
      uVar1 = *(uint *)((long)param_1 + 0x34);
      puVar4 = (undefined8 *)av_malloc(uVar2 + 0x40);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 1;
        puVar4[1] = param_1;
        puVar4[2] = pcVar6;
        puVar5 = puVar4 + 8;
        if ((uVar1 & 1) == 0) {
          (*(code *)PTR_memset_0058b470)(puVar5,0,uVar2);
        }
        puVar4[3] = pool_return_entry;
        if (((code *)param_1[2] == (code *)0x0) ||
           (iVar3 = (*(code *)param_1[2])(param_1[1],puVar5), -1 < iVar3)) goto code_r0x004d2118;
        uVar1 = (uint)param_1[7];
        if ((uVar1 & 0x10000) != 0) {
          (*(code *)param_1[3])(param_1[1],puVar5);
          uVar1 = (uint)param_1[7];
        }
        if ((uVar1 & 0x20000) != 0) {
          (*(code *)param_1[4])(param_1[1],puVar5);
        }
        av_free(puVar4);
      }
    }
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = puVar4 + 8;
    param_1[9] = puVar4[1];
    puVar4[1] = param_1;
    *puVar4 = 1;
code_r0x004d2118:
    LOCK();
    param_1[8] = param_1[8] + 1;
    UNLOCK();
    if ((*(byte *)((long)param_1 + 0x3a) & 4) != 0) {
      puVar4 = (undefined8 *)(*(code *)PTR_memset_0058b470)(puVar5,0,*param_1);
      return puVar4;
    }
  }
  return puVar5;
}

