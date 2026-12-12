/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong ui_helper_a5659(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  
  iVar1 = _DAT_00185360;
  uVar5 = 0xffffffffffffffff;
  uVar8 = 0;
  piVar7 = (int *)0x12a4fc;
  lVar6 = 0x12dc70;
  uVar4 = 0;
  do {
    if ((long)_DAT_0012a344 <= (long)uVar8) {
      uVar5 = (ulong)uVar4;
      if (-1 < (int)param_1) {
        uVar5 = 0xffffffff;
      }
      return uVar5;
    }
    if ((piVar7[-2] != 0) && (*piVar7 == iVar1)) {
      iVar2 = ui_helper_a59f3(uVar8 & 0xffffffff);
      if (((int)uVar5 < 0) ||
         ((iVar3 = ui_helper_a59f3(uVar5 & 0xffffffff), iVar2 != iVar3 ||
          (iVar2 = func_0x0000002c(lVar6,(uVar5 & 0xffffffff) * 0x60 + 0x12dc70,(long)iVar2),
          iVar2 != 0)))) {
        if (uVar4 == param_1) {
          return (ulong)(-(int)uVar8 - 2);
        }
        uVar4 = uVar4 + 1;
      }
      if (uVar4 == param_1) {
        return uVar8 & 0xffffffff;
      }
      uVar4 = uVar4 + 1;
      uVar5 = uVar8 & 0xffffffff;
    }
    uVar8 = uVar8 + 1;
    piVar7 = piVar7 + 0xc;
    lVar6 = lVar6 + 0x60;
  } while( true );
}

