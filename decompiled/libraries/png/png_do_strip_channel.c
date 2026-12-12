/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_do_strip_channel(long param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  long lVar8;
  
  lVar4 = *(long *)(param_1 + 8);
  puVar2 = param_2 + lVar4;
  if (*(char *)(param_1 + 0x12) == '\x04') {
    if (*(char *)(param_1 + 0x11) == '\x10') {
      lVar8 = 2;
      puVar5 = param_2;
      if (param_3 == 0) {
        lVar8 = 8;
        puVar5 = param_2 + 6;
      }
      uVar6 = 0x30;
      if (lVar8 < lVar4) {
        puVar7 = param_2 + lVar8;
        do {
          *puVar5 = *puVar7;
          puVar5[1] = puVar7[1];
          puVar5[2] = puVar7[2];
          puVar5[3] = puVar7[3];
          puVar5[4] = puVar7[4];
          puVar1 = puVar7 + 5;
          puVar7 = puVar7 + 8;
          puVar5[5] = *puVar1;
          puVar5 = puVar5 + 6;
        } while (puVar7 < puVar2);
      }
    }
    else {
      if (*(char *)(param_1 + 0x11) != '\b') {
        return;
      }
      uVar6 = 0x18;
      lVar8 = (ulong)(param_3 == 0) * 3 + 1;
      puVar5 = param_2 + (ulong)(param_3 == 0) * 3;
      if (lVar8 < lVar4) {
        puVar7 = param_2 + lVar8;
        do {
          *puVar5 = *puVar7;
          puVar5[1] = puVar7[1];
          puVar1 = puVar7 + 2;
          puVar7 = puVar7 + 4;
          puVar5[2] = *puVar1;
          puVar5 = puVar5 + 3;
        } while (puVar7 < puVar2);
      }
    }
    *(undefined1 *)(param_1 + 0x13) = uVar6;
    *(undefined1 *)(param_1 + 0x12) = 3;
    if (*(char *)(param_1 + 0x10) == '\x06') {
      *(undefined1 *)(param_1 + 0x10) = 2;
    }
  }
  else {
    if (*(char *)(param_1 + 0x12) != '\x02') {
      return;
    }
    cVar3 = *(char *)(param_1 + 0x11);
    if (cVar3 == '\x10') {
      puVar5 = param_2 + 2;
      puVar7 = param_2 + 4;
      if (param_3 != 0) {
        puVar7 = puVar5;
        puVar5 = param_2;
      }
      for (; puVar7 < puVar2; puVar7 = puVar7 + 4) {
        *puVar5 = *puVar7;
        puVar5[1] = puVar7[1];
        puVar5 = puVar5 + 2;
      }
    }
    else {
      if (cVar3 != '\b') {
        return;
      }
      puVar5 = param_2 + 1;
      puVar7 = param_2 + 2;
      if (param_3 != 0) {
        puVar7 = puVar5;
        puVar5 = param_2;
      }
      for (; puVar7 < puVar2; puVar7 = puVar7 + 2) {
        *puVar5 = *puVar7;
        puVar5 = puVar5 + 1;
      }
    }
    *(char *)(param_1 + 0x13) = cVar3;
    *(undefined1 *)(param_1 + 0x12) = 1;
    if (*(char *)(param_1 + 0x10) == '\x04') {
      *(undefined1 *)(param_1 + 0x10) = 0;
    }
  }
  *(long *)(param_1 + 8) = (long)puVar5 - (long)param_2;
  return;
}

