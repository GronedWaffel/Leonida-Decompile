/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

bool ui_helper_a6466(uint param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_108 [204];
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  uStack_34 = param_1 >> 0x18;
  uStack_38 = param_1;
  for (uVar6 = 0; uVar6 != 2; uVar6 = uVar6 + 1) {
    uVar4 = (ulong)uStack_34;
    if (uVar6 != 0) {
      uVar4 = 0;
    }
    while (iVar3 = (int)uVar4, iVar3 < 0xff) {
      if ((iVar3 != 0x3d) && (*(long *)(uVar4 * 0x10 + 0xbe400) != 0)) {
        uStack_3c = page_size(uVar4);
        uStack_3c = ~((int)uStack_3c >> 0x1f) & uStack_3c;
        for (uVar5 = 0; uStack_3c != uVar5; uVar5 = uVar5 + 1) {
          iVar1 = populate_row(uVar4,uVar5,param_2,auStack_108);
          if ((iVar1 != 0) && (iVar1 = ui_helper_a6582(param_2), iVar1 != 0)) {
            uVar2 = ui_helper_a65d0(uVar4,param_2);
            if ((uVar6 != 0 || (uVar2 ^ uStack_38) == 0) && (((uVar2 ^ uStack_38) & 0xffffff) == 0))
            goto LAB_000a6567;
          }
        }
      }
      uVar4 = (ulong)(iVar3 + 1);
      if (uVar6 == 0) {
        uVar4 = 0xff;
      }
    }
  }
LAB_000a6567:
  return uVar6 < 2;
}

