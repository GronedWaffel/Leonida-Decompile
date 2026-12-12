/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ffurl_write2(long param_1,long param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    return 0xfffffffb;
  }
  if (*(int *)(param_1 + 0x24) == 0 || param_3 <= *(int *)(param_1 + 0x24)) {
    if (param_3 < 1) {
      uVar3 = 0;
    }
    else {
      iVar9 = 5;
      lVar7 = 0;
      uVar3 = 0;
      lVar5 = param_2;
      iVar6 = param_3;
      do {
        do {
          if ((*(code **)(param_1 + 0x38) != (code *)0x0) &&
             (iVar2 = (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40)), iVar2 != 0)) {
            return 0xabb6a7bb;
          }
          uVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x30))(param_1,lVar5,iVar6);
          iVar2 = (int)uVar4;
        } while (iVar2 == -4);
        if ((*(byte *)(param_1 + 0x20) & 8) != 0) {
          return uVar4;
        }
        if (iVar2 == -0x23) {
          if (iVar9 == 0) {
            lVar5 = lVar7;
            if (((*(long *)(param_1 + 0x48) != 0) && (lVar5 = av_gettime_relative(), lVar7 != 0)) &&
               (bVar1 = *(long *)(param_1 + 0x48) + lVar7 < lVar5, lVar5 = lVar7, bVar1))
            goto code_r0x0018648e;
            av_usleep(1000);
            uVar4 = 0;
            iVar9 = 0;
            lVar7 = lVar5;
          }
          else {
            iVar9 = iVar9 + -1;
            uVar4 = 0;
          }
        }
        else {
          if (iVar2 == -0x20464f45) {
            if ((int)uVar3 == 0) {
              return 0xdfb9b0bb;
            }
            return uVar3;
          }
          if (iVar2 < 0) {
            return uVar4;
          }
        }
        iVar6 = 2;
        if (2 < iVar9) {
          iVar6 = iVar9;
        }
        if ((int)uVar4 != 0) {
          lVar7 = 0;
          iVar9 = iVar6;
        }
        uVar8 = (int)uVar3 + (int)uVar4;
        uVar3 = (ulong)uVar8;
        lVar5 = param_2 + uVar3;
        iVar6 = param_3 - uVar8;
      } while (iVar6 != 0 && (int)uVar8 <= param_3);
    }
  }
  else {
code_r0x0018648e:
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}

