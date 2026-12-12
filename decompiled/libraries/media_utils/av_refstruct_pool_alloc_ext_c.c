/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 *
av_refstruct_pool_alloc_ext_c
          (undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,long param_5,
          long param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (undefined8 *)av_malloc(0x98);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *puVar1 = 1;
    puVar1[1] = 0;
    puVar1[2] = refstruct_pool_uninit;
    *(undefined1 (*) [32])(puVar1 + 0xe) = ZEXT1232(ZEXT812(0));
    puVar1[0x12] = 0;
    puVar1[3] = pool_unref;
    puVar1[8] = param_1;
    puVar1[9] = param_3;
    puVar1[10] = param_4;
    puVar1[0xb] = param_5;
    puVar1[0xc] = param_6;
    uVar3 = param_2 & 0xfffeffff;
    if (param_5 != 0) {
      uVar3 = param_2;
    }
    puVar1[0xd] = param_7;
    *(uint *)((long)puVar1 + 0x74) = param_2 & 1;
    uVar2 = uVar3 & 0xfffdffff;
    if (param_6 != 0) {
      uVar2 = uVar3;
    }
    *(uint *)(puVar1 + 0xf) = uVar2;
    if ((uVar2 & 0x40000) != 0) {
      *(undefined4 *)((long)puVar1 + 0x74) = 1;
    }
    puVar1[0x10] = 1;
    puVar1 = puVar1 + 8;
  }
  return puVar1;
}

