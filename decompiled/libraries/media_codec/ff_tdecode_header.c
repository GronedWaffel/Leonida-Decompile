/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_tdecode_header(long *param_1,uint *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  ushort *puVar4;
  undefined4 uVar5;
  
  lVar3 = param_1[1];
  puVar4 = (ushort *)*param_1;
  if ((int)lVar3 - (int)puVar4 < 8) {
    return 0xbebbb1b7;
  }
  puVar1 = puVar4 + 1;
  *param_1 = (long)puVar1;
  uVar2 = *puVar4;
  *param_2 = (uint)uVar2;
  if (uVar2 == 0x4d4d) {
    *param_2 = 0;
    if (lVar3 - (long)puVar1 < 2) {
      *param_1 = lVar3;
      return 0xbebbb1b7;
    }
    *param_1 = (long)(puVar4 + 2);
    if (puVar4[1] != 0x2a00) {
      return 0xbebbb1b7;
    }
    if (3 < lVar3 - (long)(puVar4 + 2)) {
      *param_1 = (long)(puVar4 + 4);
      uVar5 = swap_bytes(*(undefined4 *)(puVar4 + 2));
      *param_3 = uVar5;
      return 0;
    }
  }
  else {
    if (uVar2 != 0x4949) {
      return 0xbebbb1b7;
    }
    *param_2 = 1;
    if (lVar3 - (long)puVar1 < 2) {
      *param_1 = lVar3;
      return 0xbebbb1b7;
    }
    *param_1 = (long)(puVar4 + 2);
    if (puVar4[1] != 0x2a) {
      return 0xbebbb1b7;
    }
    if (3 < lVar3 - (long)(puVar4 + 2)) {
      *param_1 = (long)(puVar4 + 4);
      *param_3 = *(undefined4 *)(puVar4 + 2);
      return 0;
    }
  }
  *param_1 = lVar3;
  *param_3 = 0;
  return 0;
}

