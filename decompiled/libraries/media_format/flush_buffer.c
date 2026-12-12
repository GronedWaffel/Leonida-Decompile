/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void flush_buffer(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = *(ulong *)(param_1 + 8);
  uVar5 = *(ulong *)(param_1 + 0xb8);
  if (*(ulong *)(param_1 + 0xb8) < *(ulong *)(param_1 + 0x18)) {
    uVar5 = *(ulong *)(param_1 + 0x18);
  }
  *(ulong *)(param_1 + 0xb8) = uVar5;
  if (*(int *)(param_1 + 0x58) == 0) {
    *(ulong *)(param_1 + 0xb8) = uVar7;
    *(ulong *)(param_1 + 0x18) = uVar7;
    goto code_r0x0017c280;
  }
  uVar6 = uVar5 - uVar7;
  if (uVar5 < uVar7 || uVar6 == 0) {
    *(ulong *)(param_1 + 0xb8) = uVar7;
    *(ulong *)(param_1 + 0x18) = uVar7;
    iVar4 = *(int *)(param_1 + 0x58);
  }
  else {
    iVar4 = (int)uVar6;
    if (*(int *)(param_1 + 0x54) == 0) {
      if (*(code **)(param_1 + 0xa8) == (code *)0x0) {
        if (*(code **)(param_1 + 0x38) != (code *)0x0) {
          iVar1 = (**(code **)(param_1 + 0x38))
                            (*(undefined8 *)(param_1 + 0x28),uVar7,uVar6 & 0xffffffff);
          goto joined_r0x0017c379;
        }
      }
      else {
        iVar1 = (**(code **)(param_1 + 0xa8))
                          (*(undefined8 *)(param_1 + 0x28),uVar7,uVar6 & 0xffffffff,
                           *(undefined4 *)(param_1 + 0xdc),*(undefined8 *)(param_1 + 0xe0));
joined_r0x0017c379:
        if (iVar1 < 0) {
          *(int *)(param_1 + 0x54) = iVar1;
          goto code_r0x0017c292;
        }
      }
      lVar3 = *(long *)(param_1 + 0xf8) + (long)iVar4;
      *(long *)(param_1 + 0xf8) = lVar3;
      *(long *)(param_1 + 200) = lVar3;
      lVar3 = (long)iVar4 + *(long *)(param_1 + 0x48);
      if (*(long *)(param_1 + 0x110) < lVar3) {
        *(long *)(param_1 + 0x110) = lVar3;
      }
    }
code_r0x0017c292:
    if (*(int *)(param_1 + 0xdc) - 1U < 2) {
      *(undefined4 *)(param_1 + 0xdc) = 3;
    }
    *(undefined8 *)(param_1 + 0xe0) = 0x8000000000000000;
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (long)iVar4;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      uVar7 = *(ulong *)(param_1 + 8);
      *(ulong *)(param_1 + 0xb8) = uVar7;
      *(ulong *)(param_1 + 0x18) = uVar7;
      iVar4 = *(int *)(param_1 + 0x58);
    }
    else {
      uVar2 = (**(code **)(param_1 + 0x78))
                        (*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                         *(int *)(param_1 + 0xb8) - (int)*(undefined8 *)(param_1 + 0x70));
      *(undefined8 *)(param_1 + 0x68) = uVar2;
      uVar7 = *(ulong *)(param_1 + 8);
      *(ulong *)(param_1 + 0x70) = uVar7;
      *(ulong *)(param_1 + 0xb8) = uVar7;
      *(ulong *)(param_1 + 0x18) = uVar7;
      iVar4 = *(int *)(param_1 + 0x58);
    }
  }
  if (iVar4 != 0) {
    return;
  }
code_r0x0017c280:
  *(ulong *)(param_1 + 0x20) = uVar7;
  return;
}

