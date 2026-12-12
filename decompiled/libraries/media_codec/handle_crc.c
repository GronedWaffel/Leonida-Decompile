/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint handle_crc(long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined8 uVar7;
  
  uVar4 = 0;
  if ((*(int *)(param_1 + 4) != 0) && (uVar7 = 0, (*(byte *)(param_1 + 0x80c8) & 1) != 0)) {
    lVar1 = *(long *)(param_1 + 0x468);
    uVar5 = av_crc_get_table(1);
    uVar2 = av_crc(uVar5,0xffff,lVar1 + -2,2,param_5,param_6,uVar7);
    uVar2 = av_crc(uVar5,uVar2,lVar1 + 2,(long)(param_2 >> 3));
    bVar6 = (byte)param_2 & 7;
    swap_bytes(((uint)(*(int *)(param_1 + 0x8118) << 0x10) >> bVar6) +
               (0xff00U >> bVar6 & (uint)*(byte *)(lVar1 + 2 + (long)(param_2 >> 3))) * 0x1000000);
    iVar3 = av_crc(uVar5,uVar2,&stack0xffffffffffffffcc,3);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      av_log(*(undefined8 *)(param_1 + 0x80d0),0x10,&UNK_005976ad,iVar3);
      uVar4 = (*(int *)(param_1 + 0x80c8) << 0x1c) >> 0x1f & 0xbebbb1b7;
    }
  }
  return uVar4;
}

