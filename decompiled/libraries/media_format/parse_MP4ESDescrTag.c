/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong parse_MP4ESDescrTag(long param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_2c;
  
  uStack_2c = 0;
  uVar3 = 0xbebbb1b7;
  if (*(int *)(param_1 + 0x130) < *(int *)(param_1 + 0x134)) {
    lVar1 = param_1 + 8;
    ff_mp4_parse_es_descr(lVar1,&uStack_2c);
    iVar2 = *(int *)(param_1 + 0x130);
    *(int *)(param_1 + 0x130) = iVar2 + 1;
    *(long *)(param_1 + 0x128) = *(long *)(param_1 + 0x120) + (long)iVar2 * 0x48;
    *(undefined4 *)(*(long *)(param_1 + 0x120) + (long)iVar2 * 0x48) = uStack_2c;
    uVar4 = avio_seek(lVar1,0,1);
    param_3 = param_3 + (param_2 - (int)uVar4);
    uVar3 = parse_mp4_descr(param_1,uVar4,param_3,4);
    if (-1 < (int)uVar3) {
      uVar3 = uVar3 & 0xffffffff;
      uVar5 = avio_seek(lVar1,0,1);
      param_3 = param_3 + ((int)uVar4 - (int)uVar5);
      if (0 < param_3) {
        uVar3 = parse_mp4_descr(param_1,uVar5,param_3,6);
      }
      *(undefined8 *)(param_1 + 0x128) = 0;
    }
  }
  return uVar3;
}

