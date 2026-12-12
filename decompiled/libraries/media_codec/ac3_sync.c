/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined2 ac3_sync(undefined8 param_1,undefined4 *param_2,uint *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long alStack_b8 [2];
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [9];
  char cStack_4f;
  undefined2 uStack_2a;
  
  alStack_b8[0] = (long)&uStack_a0 + 1;
  auStack_98 = ZEXT1232(ZEXT812(0));
  uVar1 = swap_bytes(param_1);
  uVar2 = (uint)((ulong)param_1 >> 0x20);
  uStack_a0 = uVar1;
  if (((uVar2 & 0xff0000) >> 8 | (uint)((ulong)param_1 >> 0x18) & 0xff0000) == 0xb7700) {
    uStack_a0._0_3_ = CONCAT21(0x770b,(char)uVar1);
    uStack_a0._7_1_ = (undefined1)((ulong)uVar1 >> 0x38);
    uStack_a0 = CONCAT26(CONCAT11(uStack_a0._7_1_,(char)((ulong)param_1 >> 0x10)),
                         CONCAT15((char)((ulong)param_1 >> 8),
                                  (int5)CONCAT44(uVar2,CONCAT13((char)((ulong)param_1 >> 0x18),
                                                                (undefined3)uStack_a0))));
  }
  uStack_a8 = 0x3e;
  alStack_b8[1] = 0x3600000000;
  auStack_78 = auStack_98;
  iVar3 = ff_ac3_parse_header(alStack_b8,auStack_58);
  if (-1 < iVar3) {
    *param_3 = (uint)(cStack_4f != '\x01');
    *param_2 = 1;
    return uStack_2a;
  }
  return 0;
}

