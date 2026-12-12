/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_itut_t35_parse_buffer(uint *param_1,byte *param_2,uint param_3,ulong param_4)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  ulong in_RAX;
  undefined8 uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  
  if ((param_2 == (byte *)0x0) ||
     (in_RAX = (ulong)(param_3 & 0x80000000), (param_3 & 0x80000000) != 0)) {
    av_log(0,0,&UNK_0058c017,&UNK_0059519e,&UNK_005af754,0x8d,in_RAX);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar3 = param_3 & 0x7fffffff;
  iVar8 = (int)param_2;
  if ((param_4 & 1) == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    bVar1 = *param_2;
    uVar5 = (uint)bVar1;
    if (bVar1 == 0xff) {
      if ((int)param_3 < 2) {
        return 0xbebbb1b7;
      }
      return 0;
    }
    param_2 = param_2 + 1;
    if (bVar1 != 0x26) {
code_r0x002f7fdd:
      iVar7 = iVar8 + uVar3;
      iVar9 = (int)param_2;
      if (uVar5 == 0xb4) {
        if (iVar7 - iVar9 < 3) {
          return 0xbebbb1b7;
        }
        uVar12 = 0;
        if (*(short *)(param_2 + 1) != 0x50) {
          return 0;
        }
        pbVar6 = param_2 + 3;
        uVar10 = 0x5000;
      }
      else {
        if (uVar5 != 0xb5) {
          return 0;
        }
        if (iVar7 - iVar9 < 2) {
          return 0xbebbb1b7;
        }
        uVar11 = swap_bytes(*(undefined2 *)param_2);
        iVar9 = iVar9 + 2;
        if (uVar11 < 0x3c) {
          if (uVar11 == 0x31) {
            if (iVar7 - iVar9 < 4) {
              return 0xbebbb1b7;
            }
            uVar12 = swap_bytes(*(undefined4 *)(param_2 + 2));
            pbVar6 = param_2 + 6;
            uVar10 = 0x31;
            if (uVar12 != 0x47413934) {
              if (uVar12 != 0x44544731) {
                return 0;
              }
              if (iVar7 - (int)pbVar6 < 2) {
                return 0xbebbb1b7;
              }
              if ((param_2[6] & 0x40) == 0) {
                return 0;
              }
              pbVar6 = param_2 + 7;
              uVar12 = 0x44544731;
              uVar10 = 0x31;
            }
          }
          else {
            if (uVar11 != 0x3b) {
              return 0;
            }
            if (iVar7 - iVar9 < 4) {
              return 0xbebbb1b7;
            }
            if (*(int *)(param_2 + 2) != 0x80000) {
              return 0;
            }
            pbVar6 = param_2 + 6;
            uVar12 = 0x800;
            uVar10 = 0x3b;
          }
        }
        else if (uVar11 == 0x3c) {
          if (iVar7 - iVar9 < 3) {
            return 0xbebbb1b7;
          }
          if (*(short *)(param_2 + 2) != 0x100) {
            return 0;
          }
          if (param_2[4] != 4) {
            return 0;
          }
          pbVar6 = param_2 + 5;
          uVar12 = 1;
          uVar10 = 0x3c;
        }
        else if (uVar11 == 0x90) {
          if (iVar7 - iVar9 < 2) {
            return 0xbebbb1b7;
          }
          if (*(short *)(param_2 + 2) != 0x100) {
            return 0;
          }
          pbVar6 = param_2 + 4;
          uVar12 = 1;
          uVar10 = 0x90;
        }
        else {
          if (uVar11 != 0x5890) {
            return 0;
          }
          if (iVar7 - iVar9 < 1) {
            return 0xbebbb1b7;
          }
          if (param_2[2] != 1) {
            return 0;
          }
          pbVar6 = param_2 + 3;
          uVar12 = 1;
          uVar10 = 0x5890;
        }
      }
      goto code_r0x002f809a;
    }
  }
  else {
    uVar5 = *param_1;
    if (uVar5 != 0x26) goto code_r0x002f7fdd;
  }
  uVar4 = 0xbebbb1b7;
  if (1 < (int)((iVar8 + uVar3) - (int)param_2)) {
    if (*(short *)param_2 != 0x400) {
      return 0;
    }
    if ((1 < (int)((iVar8 + uVar3) - ((int)param_2 + 2))) &&
       (uVar4 = 0, *(short *)(param_2 + 2) == 0x500)) {
      pbVar6 = param_2 + 4;
      uVar12 = 5;
      uVar10 = 4;
code_r0x002f809a:
      iVar8 = (iVar8 + uVar3) - (int)pbVar6;
      if (iVar8 != 0) {
        *(byte **)(param_1 + 4) = pbVar6;
        *(long *)(param_1 + 6) = (long)iVar8;
        *param_1 = uVar5;
        param_1[1] = uVar10;
        param_1[2] = uVar12;
        return 1;
      }
      return 0xbebbb1b7;
    }
  }
  return uVar4;
}

