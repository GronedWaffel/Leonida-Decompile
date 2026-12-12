/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 parse_mp4_descr(undefined8 *param_1,int param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 in_RAX;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iStack_34;
  
  iStack_34 = (int)((ulong)in_RAX >> 0x20);
  puVar1 = param_1 + 1;
  uVar2 = ff_mp4_read_descr(*param_1,puVar1,&iStack_34);
  uVar6 = (ulong)uVar2;
  lVar4 = avio_seek(puVar1,0,1);
  param_3 = (param_2 - (int)lVar4) + param_3;
  if ((param_3 < 0) || ((int)uVar2 < 1 || param_3 < (int)uVar2)) {
    av_log(*param_1,0x10,&UNK_005af147,iStack_34,uVar6,param_3);
    return 0xbebbb1b7;
  }
  iVar5 = *(int *)(param_1 + 0x27);
  *(int *)(param_1 + 0x27) = iVar5 + 1;
  if (iVar5 < 4) {
    iVar5 = iStack_34;
    if ((param_4 == 0) || (iVar5 = param_4, iStack_34 == param_4)) {
      uVar3 = 0;
      switch(iVar5) {
      case 1:
        uVar3 = parse_MP4ODescrTag(param_1,lVar4,uVar6);
        break;
      case 2:
        uVar3 = parse_MP4IODescrTag(param_1,lVar4,uVar6);
        break;
      case 3:
        uVar3 = parse_MP4ESDescrTag(param_1,lVar4,uVar6);
        break;
      case 4:
        uVar3 = parse_MP4DecConfigDescrTag(param_1,uVar6);
        break;
      case 6:
        uVar3 = parse_MP4SLDescrTag(param_1);
      }
      goto code_r0x0018e13f;
    }
    av_log(*param_1,0x10,&UNK_0058f802,iStack_34,param_4);
  }
  else {
    av_log(*param_1,0x10,&UNK_005a5f3e);
  }
  uVar3 = 0xbebbb1b7;
code_r0x0018e13f:
  *(int *)(param_1 + 0x27) = *(int *)(param_1 + 0x27) + -1;
  avio_seek(puVar1,lVar4 + uVar6,0);
  return uVar3;
}

