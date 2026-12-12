/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_channel_from_string(char *param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  char *pcStack_30;
  
  pcStack_30 = param_1;
  iVar2 = (*(code *)PTR_strncmp_0058b5b8)(param_1,&UNK_005a5756,4);
  puVar1 = PTR_strcmp_0058b4c0;
  if (iVar2 == 0) {
    uVar3 = (*(code *)PTR_strtol_0058b6f0)(param_1 + 4,0,0);
    uVar4 = 0xffffffff;
    if (uVar3 < 0x400) {
      uVar4 = (ulong)(uVar3 | 0x400);
    }
  }
  else {
    puVar5 = channel_names;
    uVar4 = 0;
    do {
      if (((0x1fffe0001ffc0000U >> (uVar4 & 0x3f) & 1) == 0) &&
         (iVar2 = (*(code *)puVar1)(param_1,*(undefined8 *)puVar5), iVar2 == 0))
      goto code_r0x004b9e14;
      uVar4 = uVar4 + 1;
      puVar5 = (undefined1 *)((long)puVar5 + 0x10);
    } while (uVar4 != 0x3f);
    iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_1,&UNK_005a404b);
    if (iVar2 == 0) {
      uVar4 = 0x300;
    }
    else {
      iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_1,&UNK_005a8c08);
      if (iVar2 == 0) {
        uVar4 = 0x200;
      }
      else if ((((*param_1 != 'U') || (param_1[1] != 'S')) || (param_1[2] != 'R')) ||
              ((uVar4 = (*(code *)PTR_strtol_0058b6f0)(param_1 + 3,&pcStack_30,0), (int)uVar4 < 0 ||
               (*pcStack_30 != '\0')))) {
        uVar4 = 0xffffffff;
      }
    }
  }
code_r0x004b9e14:
  return uVar4 & 0xffffffff;
}

