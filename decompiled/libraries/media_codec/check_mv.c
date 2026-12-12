/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool check_mv(long param_1,long param_2,long param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  cVar1 = *(char *)(param_1 + 0x71c0 + param_2);
  cVar2 = *(char *)(param_1 + 0x71c0 + param_3);
  bVar9 = cVar1 != cVar2;
  if (cVar1 != -1 && !bVar9) {
    iVar7 = (int)*(short *)(param_1 + 0x7082 + param_3 * 4);
    iVar6 = (int)*(short *)(param_1 + 0x7082 + param_2 * 4);
    uVar8 = iVar7 - iVar6;
    if (iVar7 < iVar6) {
      uVar8 = iVar6 - iVar7;
    }
    bVar9 = param_4 <= (uVar8 & 0xffff) ||
            ((int)*(short *)(param_1 + 0x7080 + param_2 * 4) -
            (int)*(short *)(param_1 + 0x7080 + param_3 * 4)) - 4U < 0xfffffff9;
  }
  if (*(int *)(param_1 + 0x58b8) == 2) {
    if (bVar9 == false) {
      iVar6 = (int)*(short *)(param_1 + 0x7122 + param_2 * 4);
      iVar7 = (int)*(short *)(param_1 + 0x7122 + param_3 * 4);
      cVar4 = *(char *)(param_1 + 0x71e8 + param_2);
      cVar5 = *(char *)(param_1 + 0x71e8 + param_3);
      uVar8 = iVar7 - iVar6;
      if (iVar7 < iVar6) {
        uVar8 = iVar6 - iVar7;
      }
      if (((cVar4 == cVar5) &&
          (((int)*(short *)(param_1 + 0x7120 + param_2 * 4) -
           (int)*(short *)(param_1 + 0x7120 + param_3 * 4)) + 3U < 7)) &&
         ((uVar8 & 0xffff) < param_4)) {
        return false;
      }
    }
    else {
      cVar5 = *(char *)(param_1 + 0x71e8 + param_3);
      cVar4 = *(char *)(param_1 + 0x71e8 + param_2);
    }
    bVar9 = true;
    if ((cVar1 == cVar5) && (cVar4 == cVar2)) {
      iVar7 = (int)*(short *)(param_1 + 0x7122 + param_3 * 4);
      iVar6 = (int)*(short *)(param_1 + 0x7082 + param_2 * 4);
      uVar8 = iVar7 - iVar6;
      if (iVar7 < iVar6) {
        uVar8 = iVar6 - iVar7;
      }
      iVar7 = (int)*(short *)(param_1 + 0x7082 + param_3 * 4);
      iVar6 = (int)*(short *)(param_1 + 0x7122 + param_2 * 4);
      uVar3 = iVar7 - iVar6;
      if (iVar7 < iVar6) {
        uVar3 = iVar6 - iVar7;
      }
      bVar9 = param_4 <= (uVar3 & 0xffff) ||
              ((((int)*(short *)(param_1 + 0x7120 + param_2 * 4) -
                (int)*(short *)(param_1 + 0x7080 + param_3 * 4)) - 4U < 0xfffffff9 ||
               ((int)*(short *)(param_1 + 0x7080 + param_2 * 4) -
               (int)*(short *)(param_1 + 0x7120 + param_3 * 4)) - 4U < 0xfffffff9) ||
              param_4 <= (uVar8 & 0xffff));
    }
  }
  return bVar9;
}

