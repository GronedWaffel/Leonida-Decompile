/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void fill_buffer(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  
  uVar5 = *(ulong *)(param_1 + 0x20);
  uVar1 = *(ulong *)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0x10);
  iVar7 = 0x8000;
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar7 = *(int *)(param_1 + 0x5c);
  }
  uVar9 = uVar5;
  if ((long)iVar11 < (long)((uVar5 - uVar1) + (long)iVar7)) {
    uVar9 = uVar1;
  }
  if (*(int *)(param_1 + 0x54) == -0x23) {
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  pcVar8 = *(code **)(param_1 + 0x30);
  if ((pcVar8 == (code *)0x0) && (uVar5 <= *(ulong *)(param_1 + 0x18))) {
    *(undefined4 *)(param_1 + 0x50) = 1;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    return;
  }
  uVar10 = uVar1;
  if ((*(code **)(param_1 + 0x78) != (code *)0x0) && (uVar9 == uVar1)) {
    uVar2 = *(ulong *)(param_1 + 0x70);
    if (uVar2 < uVar5) {
      uVar4 = (**(code **)(param_1 + 0x78))
                        (*(undefined8 *)(param_1 + 0x68),uVar2,(int)uVar5 - (int)uVar2);
      *(undefined8 *)(param_1 + 0x68) = uVar4;
      uVar10 = *(ulong *)(param_1 + 8);
      pcVar8 = *(code **)(param_1 + 0x30);
    }
    *(ulong *)(param_1 + 0x70) = uVar10;
  }
  uVar3 = 0xffffffea;
  if (pcVar8 != (code *)0x0) {
    iVar7 = *(int *)(param_1 + 0x108);
    iVar11 = ((int)uVar1 - (int)uVar9) + iVar11;
    if ((((iVar7 != 0) && (iVar7 < *(int *)(param_1 + 0x10))) && (iVar7 <= iVar11)) &&
       ((iVar11 = iVar7, uVar9 == uVar10 && (*(ulong *)(param_1 + 0x18) != uVar9)))) {
      iVar11 = set_buf_size();
      if (iVar11 < 0) {
        av_log(param_1,0x18,&UNK_005980cb);
      }
      uVar9 = *(ulong *)(param_1 + 8);
      uVar3 = 0xffffffea;
      pcVar8 = *(code **)(param_1 + 0x30);
      *(ulong *)(param_1 + 0x70) = uVar9;
      if (pcVar8 == (code *)0x0) goto code_r0x0017c90e;
      iVar11 = *(int *)(param_1 + 0x108);
    }
    uVar3 = (*pcVar8)(*(undefined8 *)(param_1 + 0x28),uVar9,iVar11);
    if (uVar3 == 0xdfb9b0bb) {
      *(undefined4 *)(param_1 + 0x50) = 1;
      return;
    }
    if (-1 < (int)uVar3) {
      uVar5 = (ulong)uVar3;
      *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + uVar5;
      *(ulong *)(param_1 + 0x18) = uVar9;
      *(ulong *)(param_1 + 0x20) = uVar9 + uVar5;
      lVar6 = uVar5 + *(long *)(param_1 + 0xf0);
      *(long *)(param_1 + 0xf0) = lVar6;
      *(long *)(param_1 + 0xc0) = lVar6;
      return;
    }
  }
code_r0x0017c90e:
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(uint *)(param_1 + 0x54) = uVar3;
  return;
}

