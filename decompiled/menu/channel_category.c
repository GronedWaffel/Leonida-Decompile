/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 channel_category(uint param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  bool bVar16;
  char acStack_58 [48];
  
  if (param_1 < 0x40) {
    iVar3 = ui_helper_a66af(acStack_58,param_1 << 5,0x20);
    bVar16 = iVar3 != 0;
    pcVar9 = acStack_58 + (ulong)bVar16 * 0x20;
  }
  else {
    pcVar9 = acStack_58;
    bVar16 = false;
  }
  *pcVar9 = '\0';
  lVar4 = ui_helper_a6741(param_2,0x28,acStack_58);
  if (lVar4 == param_2) {
    if (bVar16) {
      uVar5 = lookup_translation(0xddec5 /* "Other" */);
    }
    else {
      uVar5 = 0xdbcb2 /* "..." */;
    }
    func_0x0005e10c(param_2,param_2 + 0x28,uVar5);
  }
  pcVar9 = (char *)0x104f30;
  iVar3 = 1;
  uVar8 = 0x7fff;
  iVar6 = 0;
  do {
    cVar1 = *pcVar9;
    pcVar10 = pcVar9;
    if (cVar1 != ' ') {
      if (cVar1 == '|') {
        iVar3 = iVar3 + 1;
      }
      else {
        if (cVar1 == '\0') {
          iVar3 = 0;
          if (iVar6 < 0xd) {
            iVar3 = iVar6;
          }
          return *(undefined4 *)((long)iVar3 * 4 + 0x105020);
        }
        pcVar10 = pcVar9 + -2;
        uVar14 = 0;
        do {
          uVar11 = uVar14;
          pcVar12 = pcVar10 + 2;
          pcVar10 = pcVar10 + 1;
          if (*pcVar12 < '!') break;
          uVar14 = uVar11 + 1;
        } while (*pcVar12 != '|');
        pcVar12 = acStack_58;
        for (uVar13 = 0; (acStack_58[uVar13] != '\0' && (uVar13 < uVar8)); uVar13 = uVar13 + 1) {
          uVar14 = uVar11;
          for (uVar15 = 0; uVar2 = (uint)uVar13, iVar7 = iVar3, uVar11 != uVar15;
              uVar15 = uVar15 + 1) {
            if ((byte)(pcVar12[uVar15] | 0x20U) != pcVar9[uVar15]) {
              uVar2 = uVar8;
              iVar7 = iVar6;
              if (uVar14 == 0) {
                uVar2 = (uint)uVar13;
                iVar7 = iVar3;
              }
              break;
            }
            uVar14 = uVar14 - 1;
          }
          uVar8 = uVar2;
          pcVar12 = pcVar12 + 1;
          iVar6 = iVar7;
        }
      }
    }
    pcVar9 = pcVar10 + 1;
  } while( true );
}

