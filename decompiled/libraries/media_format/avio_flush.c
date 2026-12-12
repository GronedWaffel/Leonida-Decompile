/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x0017c521) */
/* WARNING: Removing unreachable block (ram,0x0017c52a) */
/* WARNING: Removing unreachable block (ram,0x0017c543) */

ulong avio_flush(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  bool bVar13;
  long lStack_38;
  
  if ((*(int *)(param_1 + 0x58) == 0) ||
     (lVar11 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0xb8), -1 < lVar11)) {
    uVar4 = *(ulong *)(param_1 + 0x18);
    uVar6 = *(ulong *)(param_1 + 8);
    uVar7 = *(ulong *)(param_1 + 0xb8);
    if (*(ulong *)(param_1 + 0xb8) < uVar4) {
      uVar7 = uVar4;
    }
    *(ulong *)(param_1 + 0xb8) = uVar7;
    if (*(int *)(param_1 + 0x58) == 0) {
      *(ulong *)(param_1 + 0xb8) = uVar6;
      *(ulong *)(param_1 + 0x18) = uVar6;
      goto code_r0x0017c280;
    }
    uVar8 = uVar7 - uVar6;
    if (uVar7 < uVar6 || uVar8 == 0) {
      *(ulong *)(param_1 + 0xb8) = uVar6;
      *(ulong *)(param_1 + 0x18) = uVar6;
      iVar9 = *(int *)(param_1 + 0x58);
    }
    else {
      iVar9 = (int)uVar8;
      if (*(int *)(param_1 + 0x54) == 0) {
        if (*(code **)(param_1 + 0xa8) == (code *)0x0) {
          if (*(code **)(param_1 + 0x38) != (code *)0x0) {
            iVar2 = (**(code **)(param_1 + 0x38))
                              (*(undefined8 *)(param_1 + 0x28),uVar6,uVar8 & 0xffffffff);
            goto joined_r0x0017c379;
          }
        }
        else {
          iVar2 = (**(code **)(param_1 + 0xa8))
                            (*(undefined8 *)(param_1 + 0x28),uVar6,uVar8 & 0xffffffff,
                             *(undefined4 *)(param_1 + 0xdc),*(undefined8 *)(param_1 + 0xe0));
joined_r0x0017c379:
          if (iVar2 < 0) {
            *(int *)(param_1 + 0x54) = iVar2;
            goto code_r0x0017c292;
          }
        }
        lVar11 = *(long *)(param_1 + 0xf8) + (long)iVar9;
        *(long *)(param_1 + 0xf8) = lVar11;
        *(long *)(param_1 + 200) = lVar11;
        lVar11 = (long)iVar9 + *(long *)(param_1 + 0x48);
        if (*(long *)(param_1 + 0x110) < lVar11) {
          *(long *)(param_1 + 0x110) = lVar11;
        }
      }
code_r0x0017c292:
      if (*(int *)(param_1 + 0xdc) - 1U < 2) {
        *(undefined4 *)(param_1 + 0xdc) = 3;
      }
      uVar4 = 0x8000000000000000;
      *(undefined8 *)(param_1 + 0xe0) = 0x8000000000000000;
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
      *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (long)iVar9;
      if (*(code **)(param_1 + 0x78) == (code *)0x0) {
        uVar6 = *(ulong *)(param_1 + 8);
        *(ulong *)(param_1 + 0xb8) = uVar6;
        *(ulong *)(param_1 + 0x18) = uVar6;
        iVar9 = *(int *)(param_1 + 0x58);
      }
      else {
        uVar4 = (**(code **)(param_1 + 0x78))
                          (*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                           *(int *)(param_1 + 0xb8) - (int)*(undefined8 *)(param_1 + 0x70));
        *(ulong *)(param_1 + 0x68) = uVar4;
        uVar6 = *(ulong *)(param_1 + 8);
        *(ulong *)(param_1 + 0x70) = uVar6;
        *(ulong *)(param_1 + 0xb8) = uVar6;
        *(ulong *)(param_1 + 0x18) = uVar6;
        iVar9 = *(int *)(param_1 + 0x58);
      }
    }
    if (iVar9 != 0) {
      return uVar4;
    }
code_r0x0017c280:
    *(ulong *)(param_1 + 0x20) = uVar6;
    return uVar4;
  }
  uVar4 = flush_buffer();
  iVar9 = (int)lVar11;
  if (iVar9 == 0) {
    return uVar4;
  }
  lVar11 = (long)iVar9;
  if (param_1 == 0) {
    return 0xffffffffffffffea;
  }
  iVar9 = (int)*(undefined8 *)(param_1 + 0x20) - (int)*(long *)(param_1 + 8);
  lVar10 = (long)iVar9;
  lVar12 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    lVar12 = lVar10;
  }
  lVar12 = *(long *)(param_1 + 0x48) - lVar12;
  uVar4 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 8)) + lVar12;
  if (lVar11 == 0) {
    return uVar4;
  }
  if ((long)(uVar4 ^ 0x7fffffffffffffff) < lVar11) {
    return 0xffffffffffffffea;
  }
  uVar4 = lVar11 + uVar4;
  if ((long)uVar4 < 0) {
    return 0xffffffffffffffea;
  }
  iVar2 = *(int *)(param_1 + 0xd8);
  if ((*(code **)(param_1 + 0xd0) != (code *)0x0) &&
     (iVar3 = (**(code **)(param_1 + 0xd0))(*(undefined8 *)(param_1 + 0x28)), iVar2 < iVar3)) {
    iVar2 = iVar3;
  }
  lVar11 = uVar4 - lVar12;
  uVar6 = *(ulong *)(param_1 + 0x18);
  if (*(ulong *)(param_1 + 0x18) < *(ulong *)(param_1 + 0xb8)) {
    uVar6 = *(ulong *)(param_1 + 0xb8);
  }
  *(ulong *)(param_1 + 0xb8) = uVar6;
  bVar13 = *(int *)(param_1 + 0x94) == 0;
  if (((bVar13) || (*(long *)(param_1 + 0x40) == 0)) && (-1 < lVar11)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      lVar10 = uVar6 - *(long *)(param_1 + 8);
    }
    if (lVar11 <= lVar10) {
code_r0x0017c755:
      *(long *)(param_1 + 0x18) = lVar11 + *(long *)(param_1 + 8);
      goto code_r0x0017c7b4;
    }
  }
  if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0x58);
code_r0x0017c565:
    if ((iVar3 != 0) || (lVar11 < 0)) goto code_r0x0017c5cd;
code_r0x0017c56e:
    if ((bVar13) || (pcVar5 = *(code **)(param_1 + 0x40), pcVar5 == (code *)0x0)) {
      lVar11 = *(long *)(param_1 + 0x48);
      while (lVar11 < (long)uVar4) {
        if (*(int *)(param_1 + 0x50) != 0) {
          return 0xffffffffdfb9b0bb;
        }
        fill_buffer(param_1);
        lVar11 = *(long *)(param_1 + 0x48);
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        return 0xffffffffdfb9b0bb;
      }
      *(ulong *)(param_1 + 0x18) = (uVar4 - lVar11) + *(long *)(param_1 + 0x20);
      goto code_r0x0017c7b4;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x58);
    if (lVar11 <= iVar2 + iVar9) goto code_r0x0017c565;
code_r0x0017c5cd:
    bVar13 = iVar3 == 0;
    if ((bVar13) && (lVar11 < 0)) {
      lVar10 = (long)(iVar9 >> 1);
      if (lVar10 <= -lVar11) goto code_r0x0017c771;
      pcVar5 = *(code **)(param_1 + 0x40);
      if (uVar4 != 0 && pcVar5 != (code *)0x0) {
        if (lVar12 < lVar10) {
          lVar10 = lVar12;
        }
        lVar12 = lVar12 - lVar10;
        uVar6 = (*pcVar5)(*(undefined8 *)(param_1 + 0x28),lVar12,0);
        do {
          if ((long)uVar6 < 0) {
            return uVar6;
          }
          *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 8);
          *(long *)(param_1 + 0x48) = lVar12;
          *(undefined4 *)(param_1 + 0x50) = 0;
          fill_buffer(param_1);
          iVar2 = (int)*(undefined8 *)(param_1 + 0x20) - (int)*(undefined8 *)(param_1 + 8);
          lVar12 = *(long *)(param_1 + 0x48);
          iVar9 = *(int *)(param_1 + 0xd8);
          lStack_38 = (long)iVar2;
          lVar11 = 0;
          if (*(int *)(param_1 + 0x58) == 0) {
            lVar11 = lStack_38;
          }
          if ((*(code **)(param_1 + 0xd0) != (code *)0x0) &&
             (iVar3 = (**(code **)(param_1 + 0xd0))(*(undefined8 *)(param_1 + 0x28)), iVar9 < iVar3)
             ) {
            iVar9 = iVar3;
          }
          lVar12 = lVar12 - lVar11;
          lVar11 = uVar4 - lVar12;
          uVar6 = *(ulong *)(param_1 + 0x18);
          if (*(ulong *)(param_1 + 0x18) < *(ulong *)(param_1 + 0xb8)) {
            uVar6 = *(ulong *)(param_1 + 0xb8);
          }
          *(ulong *)(param_1 + 0xb8) = uVar6;
          bVar13 = *(int *)(param_1 + 0x94) == 0;
          if (((bVar13) || (*(long *)(param_1 + 0x40) == 0)) && (-1 < lVar11)) {
            if (*(int *)(param_1 + 0x58) != 0) {
              lStack_38 = uVar6 - *(long *)(param_1 + 8);
            }
            if (lVar11 <= lStack_38) goto code_r0x0017c755;
          }
          if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
            iVar3 = *(int *)(param_1 + 0x58);
code_r0x0017c6fe:
            if ((iVar3 == 0) && (-1 < lVar11)) goto code_r0x0017c56e;
          }
          else {
            iVar3 = *(int *)(param_1 + 0x58);
            if (lVar11 <= iVar9 + iVar2) goto code_r0x0017c6fe;
          }
          bVar13 = iVar3 == 0;
          if ((!bVar13) || (-1 < lVar11)) goto code_r0x0017c75f;
          lVar10 = (long)(iVar2 >> 1);
          if (lVar10 <= -lVar11) goto code_r0x0017c771;
          if (*(code **)(param_1 + 0x40) == (code *)0x0) {
            return 0xffffffffffffffe0;
          }
          if (lVar12 < lVar10) {
            lVar10 = lVar12;
          }
          lVar12 = lVar12 - lVar10;
          uVar6 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x28),lVar12,0);
        } while( true );
      }
    }
    else {
code_r0x0017c75f:
      if (!bVar13) {
        flush_buffer(param_1);
      }
code_r0x0017c771:
      pcVar5 = *(code **)(param_1 + 0x40);
    }
    if (pcVar5 == (code *)0x0) {
      return 0xffffffffffffffe0;
    }
  }
  uVar6 = (*pcVar5)(*(undefined8 *)(param_1 + 0x28),uVar4,0);
  if ((long)uVar6 < 0) {
    return uVar6;
  }
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  if (*(int *)(param_1 + 0x58) == 0) {
    *(undefined8 *)(param_1 + 0x20) = uVar1;
  }
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(ulong *)(param_1 + 0x48) = uVar4;
code_r0x0017c7b4:
  *(undefined4 *)(param_1 + 0x50) = 0;
  return uVar4;
}

