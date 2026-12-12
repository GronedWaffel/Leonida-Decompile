/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int parse_MP4IODescrTag(long param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = param_1 + 8;
  avio_rb16(lVar1);
  avio_r8(lVar1);
  avio_r8(lVar1);
  avio_r8(lVar1);
  avio_r8(lVar1);
  avio_r8(lVar1);
  uVar3 = avio_seek(lVar1,0,1);
  param_3 = (param_2 - (int)uVar3) + param_3;
  while ((iVar2 = 0, 0 < param_3 && (iVar2 = parse_mp4_descr(param_1,uVar3,param_3,0), -1 < iVar2)))
  {
    uVar4 = avio_seek(lVar1,0,1);
    param_3 = param_3 + ((int)uVar3 - (int)uVar4);
    uVar3 = uVar4;
  }
  return iVar2;
}

