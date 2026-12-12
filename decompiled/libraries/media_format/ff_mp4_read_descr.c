/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_mp4_read_descr(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = avio_r8(param_2);
  *param_3 = uVar1;
  uVar2 = avio_r8(param_2);
  uVar3 = uVar2 & 0x7f;
  if ((char)uVar2 < '\0') {
    uVar2 = avio_r8(param_2);
    uVar3 = uVar2 & 0x7f | uVar3 << 7;
    if ((char)uVar2 < '\0') {
      uVar2 = avio_r8(param_2);
      uVar3 = uVar2 & 0x7f | uVar3 << 7;
      if ((char)uVar2 < '\0') {
        uVar2 = avio_r8(param_2);
        uVar3 = uVar3 << 7 | uVar2 & 0x7f;
      }
    }
  }
  av_log(param_1,0x38,&UNK_005a0124,*param_3,uVar3);
  return uVar3;
}

