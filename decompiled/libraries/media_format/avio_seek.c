/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong avio_seek(long param_1,ulong param_2,uint param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  long lStack_38;
  
  if (param_1 == 0) {
    return 0xffffffffffffffea;
  }
  if ((param_3 & 0x10000) != 0) {
    if (*(code **)(param_1 + 0x40) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0017c541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x28),param_2,0x10000);
      return uVar5;
    }
    return 0xffffffffffffffb2;
  }
  iVar6 = (int)*(undefined8 *)(param_1 + 0x20) - (int)*(long *)(param_1 + 8);
  lVar8 = (long)iVar6;
  lVar9 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    lVar9 = lVar8;
  }
  lVar9 = *(long *)(param_1 + 0x48) - lVar9;
  if (1 < (param_3 & 0xfffdffff)) {
    return 0xffffffffffffffea;
  }
  if ((param_3 & 0xfffdffff) == 1) {
    uVar5 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 8)) + lVar9;
    if (param_2 == 0) {
      return uVar5;
    }
    if ((long)(uVar5 ^ 0x7fffffffffffffff) < (long)param_2) {
      return 0xffffffffffffffea;
    }
    param_2 = param_2 + uVar5;
  }
  if ((long)param_2 < 0) {
    return 0xffffffffffffffea;
  }
  iVar7 = *(int *)(param_1 + 0xd8);
  if ((*(code **)(param_1 + 0xd0) != (code *)0x0) &&
     (iVar2 = (**(code **)(param_1 + 0xd0))(*(undefined8 *)(param_1 + 0x28)), iVar7 < iVar2)) {
    iVar7 = iVar2;
  }
  lVar3 = param_2 - lVar9;
  uVar5 = *(ulong *)(param_1 + 0x18);
  if (*(ulong *)(param_1 + 0x18) < *(ulong *)(param_1 + 0xb8)) {
    uVar5 = *(ulong *)(param_1 + 0xb8);
  }
  *(ulong *)(param_1 + 0xb8) = uVar5;
  bVar10 = *(int *)(param_1 + 0x94) == 0;
  if (((bVar10) || (*(long *)(param_1 + 0x40) == 0)) && (-1 < lVar3)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      lVar8 = uVar5 - *(long *)(param_1 + 8);
    }
    if (lVar3 <= lVar8) {
code_r0x0017c755:
      *(long *)(param_1 + 0x18) = lVar3 + *(long *)(param_1 + 8);
      goto code_r0x0017c7b4;
    }
  }
  if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
    iVar2 = *(int *)(param_1 + 0x58);
code_r0x0017c565:
    if ((iVar2 != 0) || (lVar3 < 0)) goto code_r0x0017c5cd;
code_r0x0017c56e:
    if ((bVar10) || (pcVar4 = *(code **)(param_1 + 0x40), pcVar4 == (code *)0x0)) {
      lVar9 = *(long *)(param_1 + 0x48);
      while (lVar9 < (long)param_2) {
        if (*(int *)(param_1 + 0x50) != 0) {
          return 0xffffffffdfb9b0bb;
        }
        fill_buffer(param_1);
        lVar9 = *(long *)(param_1 + 0x48);
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        return 0xffffffffdfb9b0bb;
      }
      *(ulong *)(param_1 + 0x18) = (param_2 - lVar9) + *(long *)(param_1 + 0x20);
      goto code_r0x0017c7b4;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x58);
    if (lVar3 <= iVar7 + iVar6) goto code_r0x0017c565;
code_r0x0017c5cd:
    bVar10 = iVar2 == 0;
    if ((bVar10) && (lVar3 < 0)) {
      lVar8 = (long)(iVar6 >> 1);
      if (lVar8 <= -lVar3) goto code_r0x0017c771;
      pcVar4 = *(code **)(param_1 + 0x40);
      if (param_2 != 0 && pcVar4 != (code *)0x0) {
        if (lVar9 < lVar8) {
          lVar8 = lVar9;
        }
        lVar9 = lVar9 - lVar8;
        uVar5 = (*pcVar4)(*(undefined8 *)(param_1 + 0x28),lVar9,0);
        do {
          if ((long)uVar5 < 0) {
            return uVar5;
          }
          *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 8);
          *(long *)(param_1 + 0x48) = lVar9;
          *(undefined4 *)(param_1 + 0x50) = 0;
          fill_buffer(param_1);
          iVar7 = (int)*(undefined8 *)(param_1 + 0x20) - (int)*(undefined8 *)(param_1 + 8);
          lVar9 = *(long *)(param_1 + 0x48);
          iVar6 = *(int *)(param_1 + 0xd8);
          lStack_38 = (long)iVar7;
          lVar8 = 0;
          if (*(int *)(param_1 + 0x58) == 0) {
            lVar8 = lStack_38;
          }
          if ((*(code **)(param_1 + 0xd0) != (code *)0x0) &&
             (iVar2 = (**(code **)(param_1 + 0xd0))(*(undefined8 *)(param_1 + 0x28)), iVar6 < iVar2)
             ) {
            iVar6 = iVar2;
          }
          lVar9 = lVar9 - lVar8;
          lVar3 = param_2 - lVar9;
          uVar5 = *(ulong *)(param_1 + 0x18);
          if (*(ulong *)(param_1 + 0x18) < *(ulong *)(param_1 + 0xb8)) {
            uVar5 = *(ulong *)(param_1 + 0xb8);
          }
          *(ulong *)(param_1 + 0xb8) = uVar5;
          bVar10 = *(int *)(param_1 + 0x94) == 0;
          if (((bVar10) || (*(long *)(param_1 + 0x40) == 0)) && (-1 < lVar3)) {
            if (*(int *)(param_1 + 0x58) != 0) {
              lStack_38 = uVar5 - *(long *)(param_1 + 8);
            }
            if (lVar3 <= lStack_38) goto code_r0x0017c755;
          }
          if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
            iVar2 = *(int *)(param_1 + 0x58);
code_r0x0017c6fe:
            if ((iVar2 == 0) && (-1 < lVar3)) goto code_r0x0017c56e;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x58);
            if (lVar3 <= iVar6 + iVar7) goto code_r0x0017c6fe;
          }
          bVar10 = iVar2 == 0;
          if ((!bVar10) || (-1 < lVar3)) goto code_r0x0017c75f;
          lVar8 = (long)(iVar7 >> 1);
          if (lVar8 <= -lVar3) goto code_r0x0017c771;
          if (*(code **)(param_1 + 0x40) == (code *)0x0) {
            return 0xffffffffffffffe0;
          }
          if (lVar9 < lVar8) {
            lVar8 = lVar9;
          }
          lVar9 = lVar9 - lVar8;
          uVar5 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x28),lVar9,0);
        } while( true );
      }
    }
    else {
code_r0x0017c75f:
      if (!bVar10) {
        flush_buffer(param_1);
      }
code_r0x0017c771:
      pcVar4 = *(code **)(param_1 + 0x40);
    }
    if (pcVar4 == (code *)0x0) {
      return 0xffffffffffffffe0;
    }
  }
  uVar5 = (*pcVar4)(*(undefined8 *)(param_1 + 0x28),param_2,0);
  if ((long)uVar5 < 0) {
    return uVar5;
  }
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x58) == 0) {
    *(undefined8 *)(param_1 + 0x20) = uVar1;
  }
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(ulong *)(param_1 + 0x48) = param_2;
code_r0x0017c7b4:
  *(undefined4 *)(param_1 + 0x50) = 0;
  return param_2;
}

