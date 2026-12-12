/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 has_codec_parameters(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  lVar3 = *(long *)(param_1 + 0xf8);
  uVar4 = 1;
  iVar1 = *(int *)(lVar3 + 0xc);
  iVar2 = *(int *)(lVar3 + 0x18);
  if (iVar2 == 0) {
    if (iVar1 == 2) {
      return uVar4;
    }
    if (param_2 == (undefined8 *)0x0) {
      return 0;
    }
    puVar5 = &UNK_005af0ba;
  }
  else {
    if (iVar1 == 0) {
      if (*(int *)(lVar3 + 0x70) != 0) {
        if ((*(int *)(*(long *)(param_1 + 0x138) + 0x3c) < 0) || (*(int *)(lVar3 + 0x88) != -1)) {
          if ((*(uint *)(*(long *)(param_1 + 0x10) + 4) & 0xfffffffe) != 0x44) {
            return uVar4;
          }
          if (*(int *)(param_1 + 0x48) != 0) {
            return uVar4;
          }
          if (*(int *)(*(long *)(param_1 + 0x10) + 0x50) != 0) {
            return uVar4;
          }
          if (*(int *)(param_1 + 0x340) != 0) {
            return uVar4;
          }
          if (param_2 == (undefined8 *)0x0) {
            return 0;
          }
          puVar5 = &UNK_0059ff7c;
        }
        else {
          if (param_2 == (undefined8 *)0x0) {
            return 0;
          }
          puVar5 = &UNK_005927da;
        }
        goto code_r0x001830b6;
      }
    }
    else {
      if (iVar1 != 3) {
        if (iVar1 != 1) {
          return uVar4;
        }
        if ((*(int *)(lVar3 + 0x178) == 0) &&
           (((iVar2 - 0x15000U < 2 || (iVar2 == 0x15043)) || (iVar2 == 0x1502a)))) {
          if (param_2 == (undefined8 *)0x0) {
            return 0;
          }
          puVar5 = &UNK_00599047;
        }
        else {
          iVar1 = *(int *)(*(long *)(param_1 + 0x138) + 0x3c);
          if ((iVar1 < 0) || (*(int *)(lVar3 + 0x15c) != -1)) {
            if (*(int *)(lVar3 + 0x158) == 0) {
              if (param_2 == (undefined8 *)0x0) {
                return 0;
              }
              puVar5 = &UNK_005adcfa;
            }
            else if (*(int *)(lVar3 + 0x164) == 0) {
              if (param_2 == (undefined8 *)0x0) {
                return 0;
              }
              puVar5 = &UNK_005916e6;
            }
            else {
              if (iVar1 < 0) {
                return uVar4;
              }
              if (iVar2 != 0x15004) {
                return uVar4;
              }
              if (*(int *)(param_1 + 0x188) != 0) {
                return uVar4;
              }
              if (param_2 == (undefined8 *)0x0) {
                return 0;
              }
              puVar5 = &UNK_005ab7f0;
            }
          }
          else {
            if (param_2 == (undefined8 *)0x0) {
              return 0;
            }
            puVar5 = &UNK_0059905e;
          }
        }
        goto code_r0x001830b6;
      }
      if (iVar2 != 0x17006) {
        return uVar4;
      }
      if (*(int *)(lVar3 + 0x70) != 0) {
        return uVar4;
      }
    }
    if (param_2 == (undefined8 *)0x0) {
      return 0;
    }
    puVar5 = &UNK_005aa57e;
  }
code_r0x001830b6:
  *param_2 = puVar5;
  return 0;
}

