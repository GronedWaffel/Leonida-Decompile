/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_get_pix_fmt(undefined *param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_48 [32];
  
  iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_1,&UNK_005979f4);
  if (iVar2 == 0) {
    puVar5 = &UNK_005ab2d0;
  }
  else {
    iVar2 = (*(code *)PTR_strcmp_0058b4c0)(param_1,&UNK_005aa028);
    puVar5 = &UNK_0059f98a;
    if (iVar2 != 0) {
      puVar5 = param_1;
    }
  }
  puVar1 = PTR_strcmp_0058b4c0;
  puVar6 = av_pix_fmt_descriptors;
  lVar3 = 0;
  do {
    iVar2 = (*(code *)puVar1)(*(undefined8 *)puVar6,puVar5);
    if ((iVar2 == 0) ||
       (iVar2 = av_match_name(puVar5,*(undefined8 *)((long)puVar6 + 0x68)), iVar2 != 0)) {
      if ((int)lVar3 != 1) {
        uVar4 = -lVar3;
        goto code_r0x004d1255;
      }
      break;
    }
    lVar3 = lVar3 + -1;
    puVar6 = (undefined1 *)((long)puVar6 + 0x70);
  } while (lVar3 != -0x10e);
  uVar4 = 0;
  (*(code *)PTR_snprintf_0058b398)(auStack_48,0x20,&UNK_0058f99e,puVar5,&UNK_005a8d92);
  puVar6 = av_pix_fmt_descriptors;
  do {
    iVar2 = (*(code *)puVar1)(*(undefined8 *)puVar6,auStack_48);
    if ((iVar2 == 0) ||
       (iVar2 = av_match_name(auStack_48,*(undefined8 *)((long)puVar6 + 0x68)), iVar2 != 0))
    goto code_r0x004d1255;
    uVar4 = uVar4 + 1;
    puVar6 = (undefined1 *)((long)puVar6 + 0x70);
  } while (uVar4 != 0x10e);
  uVar4 = 0xffffffff;
code_r0x004d1255:
  return uVar4 & 0xffffffff;
}

