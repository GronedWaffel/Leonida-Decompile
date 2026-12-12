/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int parse_MP4ODescrTag(long param_1,int param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  
  iVar2 = 0;
  if (1 < param_3) {
    lVar1 = param_1 + 8;
    uVar3 = avio_rb16(lVar1);
    if ((uVar3 & 0x20) == 0) {
      uVar4 = avio_seek(lVar1,0,1);
      iVar6 = param_3 + (param_2 - (int)uVar4);
      while ((iVar2 = 0, 0 < iVar6 && (iVar2 = parse_mp4_descr(param_1,uVar4,iVar6,0), -1 < iVar2)))
      {
        uVar5 = avio_seek(lVar1,0,1);
        iVar6 = iVar6 + ((int)uVar4 - (int)uVar5);
        uVar4 = uVar5;
      }
    }
  }
  return iVar2;
}

