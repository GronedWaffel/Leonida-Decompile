/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ffurl_read2(long param_1,long param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lStack_38;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    return 0xfffffffb;
  }
  iVar6 = 5;
  lStack_38 = 0;
  lVar5 = param_2;
  iVar4 = param_3;
  do {
    do {
      if ((*(code **)(param_1 + 0x38) != (code *)0x0) &&
         (iVar1 = (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40)), iVar1 != 0)) {
        return 0xabb6a7bb;
      }
      uVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x28))(param_1,lVar5,iVar4);
      iVar1 = (int)uVar2;
    } while (iVar1 == -4);
    if ((*(byte *)(param_1 + 0x20) & 8) != 0) {
      return uVar2;
    }
    if (iVar1 == -0x23) {
      if (iVar6 == 0) {
        lVar5 = lStack_38;
        if (((*(long *)(param_1 + 0x48) != 0) &&
            (lVar3 = av_gettime_relative(), lVar5 = lVar3, lStack_38 != 0)) &&
           (lVar5 = lStack_38, *(long *)(param_1 + 0x48) + lStack_38 < lVar3)) {
          return 0xfffffffb;
        }
        lStack_38 = lVar5;
        av_usleep(1000);
        uVar2 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = iVar6 + -1;
        uVar2 = 0;
      }
    }
    else {
      if (iVar1 == -0x20464f45) {
        return uVar2;
      }
      if (iVar1 < 0) {
        return uVar2;
      }
    }
    lVar5 = (uVar2 & 0xffffffff) + param_2;
    iVar4 = param_3 - (int)uVar2;
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  } while( true );
}

