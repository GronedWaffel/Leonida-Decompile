/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_lfg_init_from_data(long param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  uVar3 = 0xffffffea;
  if (param_3 < 0x2000000) {
    *(undefined4 *)(param_1 + 0x100) = 0;
    uVar3 = av_crc_get_table(3);
    uVar2 = 1;
    lVar6 = 0;
    uVar7 = param_3;
    uVar4 = 0;
    do {
      lVar1 = lVar6 + 1;
      uVar5 = uVar7 >> 6;
      uVar2 = av_crc(uVar3,uVar2,(ulong)uVar4 + param_2,uVar5 - uVar4);
      uVar7 = uVar7 + param_3;
      *(undefined4 *)(param_1 + lVar6 * 4) = uVar2;
      lVar6 = lVar1;
      uVar4 = uVar5;
    } while (lVar1 != 0x40);
    uVar3 = 0;
  }
  return uVar3;
}

