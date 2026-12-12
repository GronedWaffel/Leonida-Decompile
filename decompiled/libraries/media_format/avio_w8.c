/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avio_w8(long param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  puVar1 = *(undefined1 **)(param_1 + 0x18);
  *(undefined1 **)(param_1 + 0x18) = puVar1 + 1;
  *puVar1 = param_2;
  if (*(ulong *)(param_1 + 0x18) < *(ulong *)(param_1 + 0x20)) {
    return;
  }
  uVar9 = *(ulong *)(param_1 + 8);
  uVar7 = *(ulong *)(param_1 + 0xb8);
  if (*(ulong *)(param_1 + 0xb8) < *(ulong *)(param_1 + 0x18)) {
    uVar7 = *(ulong *)(param_1 + 0x18);
  }
  *(ulong *)(param_1 + 0xb8) = uVar7;
  if (*(int *)(param_1 + 0x58) == 0) {
    *(ulong *)(param_1 + 0xb8) = uVar9;
    *(ulong *)(param_1 + 0x18) = uVar9;
    goto code_r0x0017c280;
  }
  uVar8 = uVar7 - uVar9;
  if (uVar7 < uVar9 || uVar8 == 0) {
    *(ulong *)(param_1 + 0xb8) = uVar9;
    *(ulong *)(param_1 + 0x18) = uVar9;
    iVar6 = *(int *)(param_1 + 0x58);
  }
  else {
    iVar6 = (int)uVar8;
    if (*(int *)(param_1 + 0x54) == 0) {
      pcVar2 = *(code **)(param_1 + 0xa8);
      if (pcVar2 == (code *)0x0) {
        if (*(code **)(param_1 + 0x38) != (code *)0x0) {
          iVar3 = (**(code **)(param_1 + 0x38))
                            (*(undefined8 *)(param_1 + 0x28),uVar9,uVar8 & 0xffffffff);
          goto joined_r0x0017c379;
        }
      }
      else {
        iVar3 = (*pcVar2)(*(undefined8 *)(param_1 + 0x28),uVar9,uVar8 & 0xffffffff,
                          *(undefined4 *)(param_1 + 0xdc),*(undefined8 *)(param_1 + 0xe0),pcVar2,
                          *(ulong *)(param_1 + 0x18));
joined_r0x0017c379:
        if (iVar3 < 0) {
          *(int *)(param_1 + 0x54) = iVar3;
          goto code_r0x0017c292;
        }
      }
      lVar5 = *(long *)(param_1 + 0xf8) + (long)iVar6;
      *(long *)(param_1 + 0xf8) = lVar5;
      *(long *)(param_1 + 200) = lVar5;
      lVar5 = (long)iVar6 + *(long *)(param_1 + 0x48);
      if (*(long *)(param_1 + 0x110) < lVar5) {
        *(long *)(param_1 + 0x110) = lVar5;
      }
    }
code_r0x0017c292:
    if (*(int *)(param_1 + 0xdc) - 1U < 2) {
      *(undefined4 *)(param_1 + 0xdc) = 3;
    }
    *(undefined8 *)(param_1 + 0xe0) = 0x8000000000000000;
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (long)iVar6;
    if (*(code **)(param_1 + 0x78) == (code *)0x0) {
      uVar9 = *(ulong *)(param_1 + 8);
      *(ulong *)(param_1 + 0xb8) = uVar9;
      *(ulong *)(param_1 + 0x18) = uVar9;
      iVar6 = *(int *)(param_1 + 0x58);
    }
    else {
      uVar4 = (**(code **)(param_1 + 0x78))
                        (*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),
                         *(int *)(param_1 + 0xb8) - (int)*(undefined8 *)(param_1 + 0x70));
      *(undefined8 *)(param_1 + 0x68) = uVar4;
      uVar9 = *(ulong *)(param_1 + 8);
      *(ulong *)(param_1 + 0x70) = uVar9;
      *(ulong *)(param_1 + 0xb8) = uVar9;
      *(ulong *)(param_1 + 0x18) = uVar9;
      iVar6 = *(int *)(param_1 + 0x58);
    }
  }
  if (iVar6 != 0) {
    return;
  }
code_r0x0017c280:
  *(ulong *)(param_1 + 0x20) = uVar9;
  return;
}

