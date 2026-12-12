/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_inflate_read(long param_1,undefined8 param_2,uint *param_3,undefined8 param_4,
                     ulong *param_5,int param_6)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  char cVar6;
  uint uVar7;
  
  if (*(int *)(param_1 + 0xd0) != *(int *)(param_1 + 0x1b0)) {
    *(undefined **)(param_1 + 0x108) = &UNK_0059daff;
    return;
  }
  uVar7 = 0x400;
  *(undefined8 *)(param_1 + 0xf0) = param_4;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  do {
    uVar3 = *(uint *)(param_1 + 0xe0);
    if (uVar3 == 0) {
      uVar1 = *param_3;
      uVar3 = uVar7;
      if (uVar1 <= uVar7) {
        uVar3 = uVar1;
      }
      *param_3 = uVar1 - uVar3;
      if (uVar3 != 0) {
        png_read_data(param_1,param_2,uVar3);
        png_calculate_crc(param_1,param_2,uVar3);
      }
      *(undefined8 *)(param_1 + 0xd8) = param_2;
      *(uint *)(param_1 + 0xe0) = uVar3;
      uVar7 = uVar3;
    }
    uVar5 = (ulong)*(uint *)(param_1 + 0xf8);
    if (*(uint *)(param_1 + 0xf8) == 0) {
      uVar2 = *param_5;
      uVar5 = 0xffffffff;
      if (uVar2 < 0xffffffff) {
        uVar5 = uVar2;
      }
      *param_5 = uVar2 - uVar5;
      *(int *)(param_1 + 0xf8) = (int)uVar5;
    }
    cVar6 = '\0';
    if (*param_3 == 0) {
      cVar6 = (param_6 != 0) * '\x02' + '\x02';
    }
    if ((*(char *)(param_1 + 0x208) != '\0') && (uVar3 != 0)) {
      if (**(char **)(param_1 + 0xd8) < '\0') {
        *(undefined **)(param_1 + 0x108) = &UNK_005a5d5a;
        iVar4 = -3;
        goto code_r0x00168ead;
      }
      *(undefined1 *)(param_1 + 0x208) = 0;
    }
    iVar4 = inflate((undefined8 *)(param_1 + 0xd8),cVar6);
    if (iVar4 != 0) {
      uVar5 = (ulong)*(uint *)(param_1 + 0xf8);
      goto code_r0x00168ead;
    }
  } while ((*param_5 != 0) || (*(int *)(param_1 + 0xf8) != 0));
  uVar5 = 0;
  iVar4 = 0;
code_r0x00168ead:
  *param_5 = *param_5 + (uVar5 & 0xffffffff);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (*(long *)(param_1 + 0x108) != 0) {
    return;
  }
  if (iVar4 + 7U < 10) {
    *(undefined **)(param_1 + 0x108) =
         &UNK_00ef75f0 + *(int *)(&UNK_00ef75f0 + (ulong)(iVar4 + 7U) * 4);
    return;
  }
  *(undefined **)(param_1 + 0x108) = &UNK_00591575;
  return;
}

