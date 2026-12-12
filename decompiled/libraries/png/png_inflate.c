/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int png_inflate(long param_1,int param_2,char *param_3,int *param_4,long param_5,ulong *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_448 [1032];
  int *piStack_40;
  ulong *puStack_38;
  
  if (*(int *)(param_1 + 0xd0) != param_2) {
    *(undefined **)(param_1 + 0x108) = &UNK_0059daff;
    return -2;
  }
  uVar5 = *param_6;
  iVar2 = *param_4;
  *(char **)(param_1 + 0xd8) = param_3;
  if (param_5 == 0) {
    *(int *)(param_1 + 0xe0) = iVar2;
    *(undefined1 **)(param_1 + 0xf0) = auStack_448;
    uVar4 = 0x400;
  }
  else {
    *(long *)(param_1 + 0xf0) = param_5;
    *(int *)(param_1 + 0xe0) = iVar2;
    uVar4 = 0xffffffff;
  }
  uVar7 = uVar5 & 0xffffffff;
  if (uVar4 <= uVar5) {
    uVar7 = uVar4;
  }
  lVar6 = uVar5 - uVar7;
  *(int *)(param_1 + 0xf8) = (int)uVar7;
  uVar3 = (uint)(lVar6 == 0);
  piStack_40 = param_4;
  puStack_38 = param_6;
  if ((*(char *)(param_1 + 0x208) != '\0') && (iVar2 != 0)) {
    if (*param_3 < '\0') {
code_r0x0016c6ed:
      iVar2 = -3;
      *(undefined **)(param_1 + 0x108) = &UNK_005a5d5a;
      goto joined_r0x0016c69d;
    }
    *(undefined1 *)(param_1 + 0x208) = 0;
  }
  while (iVar2 = inflate((undefined8 *)(param_1 + 0xd8),uVar3 << 2), iVar2 == 0) {
    uVar5 = 0xffffffff;
    if (param_5 == 0) {
      uVar5 = 0x400;
      *(undefined1 **)(param_1 + 0xf0) = auStack_448;
    }
    uVar7 = lVar6 + (ulong)*(uint *)(param_1 + 0xf8);
    uVar4 = uVar7 & 0xffffffff;
    if (uVar5 <= uVar7) {
      uVar4 = uVar5;
    }
    lVar6 = uVar7 - uVar4;
    *(int *)(param_1 + 0xf8) = (int)uVar4;
    uVar3 = (uint)(lVar6 == 0);
    if ((*(char *)(param_1 + 0x208) != '\0') && (*(int *)(param_1 + 0xe0) != 0)) {
      if (**(char **)(param_1 + 0xd8) < '\0') goto code_r0x0016c6ed;
      *(undefined1 *)(param_1 + 0x208) = 0;
    }
  }
joined_r0x0016c69d:
  if (param_5 == 0) {
    *(undefined8 *)(param_1 + 0xf0) = 0;
  }
  iVar1 = *(int *)(param_1 + 0xe0);
  lVar6 = lVar6 + (ulong)*(uint *)(param_1 + 0xf8);
  if (lVar6 != 0) {
    *puStack_38 = *puStack_38 - lVar6;
  }
  if (iVar1 != 0) {
    *piStack_40 = *piStack_40 - iVar1;
  }
  png_zstream_error(param_1,iVar2);
  return iVar2;
}

