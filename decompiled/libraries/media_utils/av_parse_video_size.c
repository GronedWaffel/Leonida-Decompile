/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_parse_video_size(int *param_1,int *param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  char *in_RAX;
  undefined8 uVar4;
  long lVar5;
  char *pcStack_38;
  
  puVar1 = PTR_strcmp_0058b4c0;
  lVar5 = 0xc;
  pcStack_38 = in_RAX;
  do {
    iVar2 = (*(code *)puVar1)(*(undefined8 *)(constants + lVar5 + 0x34),param_3);
    if (iVar2 == 0) {
      iVar2 = *(int *)(constants + lVar5 + 0x3c);
      iVar3 = *(int *)(video_size_abbrs + lVar5);
      if (iVar2 < 1) {
        return 0xffffffea;
      }
      goto code_r0x004d001a;
    }
    lVar5 = lVar5 + 0x10;
  } while (lVar5 != 0x37c);
  iVar2 = (*(code *)PTR_strtol_0058b6f0)(param_3,&pcStack_38,10);
  if (*pcStack_38 != '\0') {
    pcStack_38 = pcStack_38 + 1;
  }
  iVar3 = (*(code *)PTR_strtol_0058b6f0)(pcStack_38,&pcStack_38,10);
  uVar4 = 0xffffffea;
  if ((*pcStack_38 == '\0') && (uVar4 = 0xffffffea, 0 < iVar2)) {
code_r0x004d001a:
    uVar4 = 0xffffffea;
    if (0 < iVar3) {
      uVar4 = 0;
      *param_1 = iVar2;
      *param_2 = iVar3;
    }
  }
  return uVar4;
}

