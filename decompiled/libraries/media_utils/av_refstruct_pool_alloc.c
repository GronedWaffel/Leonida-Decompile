/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * av_refstruct_pool_alloc(undefined8 param_1,uint param_2)

{
  undefined8 *puVar1;
  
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
    *(undefined1 (*) [32])(puVar1 + 9) = ZEXT1232(ZEXT812(0));
    puVar1[0xd] = 0;
    *(uint *)((long)puVar1 + 0x74) = param_2 & 1;
    *(uint *)(puVar1 + 0xf) = param_2 & 0xfffcffff;
    if ((param_2 & 0x40000) != 0) {
      *(undefined4 *)((long)puVar1 + 0x74) = 1;
    }
    puVar1[0x10] = 1;
    puVar1 = puVar1 + 8;
  }
  return puVar1;
}

