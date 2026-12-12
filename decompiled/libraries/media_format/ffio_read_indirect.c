/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ffio_read_indirect(long param_1,long param_2,uint param_3,long *param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  
  uVar2 = (ulong)(int)param_3;
  if (((long)uVar2 <= *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18)) &&
     (*(int *)(param_1 + 0x58) == 0)) {
    *param_4 = *(long *)(param_1 + 0x18);
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + uVar2;
    return uVar2;
  }
  *param_4 = param_2;
  uVar4 = param_3;
  if (0 < (int)param_3) {
    lVar3 = *(long *)(param_1 + 0x18);
    uVar2 = (ulong)param_3;
    do {
      uVar4 = (uint)uVar2;
      uVar7 = *(long *)(param_1 + 0x20) - lVar3;
      if ((long)uVar2 <= (long)uVar7) {
        uVar7 = uVar2;
      }
      iVar6 = (int)uVar7;
      if ((iVar6 == 0) || (*(int *)(param_1 + 0x58) != 0)) {
        if (((*(int *)(param_1 + 0x94) == 0) && ((int)uVar4 <= *(int *)(param_1 + 0x10))) ||
           ((*(long *)(param_1 + 0x78) != 0 || (*(code **)(param_1 + 0x30) == (code *)0x0)))) {
          fill_buffer(param_1);
          lVar3 = *(long *)(param_1 + 0x18);
          if (*(int *)(param_1 + 0x20) == (int)lVar3) break;
        }
        else {
          if (*(int *)(param_1 + 0x54) == -0x23) {
            *(undefined8 *)(param_1 + 0x50) = 0;
          }
          uVar1 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x28),param_2,uVar2);
          if (uVar1 == 0xdfb9b0bb) {
            *(undefined4 *)(param_1 + 0x50) = 1;
            break;
          }
          if ((int)uVar1 < 0) {
            *(undefined4 *)(param_1 + 0x50) = 1;
            *(uint *)(param_1 + 0x54) = uVar1;
            break;
          }
          uVar7 = (ulong)uVar1;
          uVar2 = (ulong)(uVar4 - uVar1);
          *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + uVar7;
          param_2 = param_2 + uVar7;
          lVar3 = uVar7 + *(long *)(param_1 + 0xf0);
          *(long *)(param_1 + 0xf0) = lVar3;
          *(long *)(param_1 + 0xc0) = lVar3;
          lVar3 = *(long *)(param_1 + 8);
          *(long *)(param_1 + 0x18) = lVar3;
          *(long *)(param_1 + 0x20) = lVar3;
        }
      }
      else {
        lVar5 = (long)iVar6;
        (*(code *)PTR_memcpy_0058b460)(param_2,lVar3,lVar5);
        param_2 = param_2 + lVar5;
        lVar3 = lVar5 + *(long *)(param_1 + 0x18);
        uVar2 = (ulong)(uVar4 - iVar6);
        *(long *)(param_1 + 0x18) = lVar3;
      }
      uVar4 = (uint)uVar2;
    } while (0 < (int)uVar4);
    if (param_3 != uVar4) goto code_r0x0017cbce;
  }
  if (*(uint *)(param_1 + 0x54) != 0) {
    return (ulong)*(uint *)(param_1 + 0x54);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    fill_buffer(param_1);
    if (*(int *)(param_1 + 0x50) != 0) {
      return 0xdfb9b0bb;
    }
  }
code_r0x0017cbce:
  return (ulong)(param_3 - uVar4);
}

