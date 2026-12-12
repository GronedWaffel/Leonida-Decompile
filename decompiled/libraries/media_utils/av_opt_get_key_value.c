/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_opt_get_key_value
          (long *param_1,undefined8 param_2,undefined8 param_3,uint param_4,long *param_5,
          long *param_6)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lStack_58;
  uint uStack_4c;
  long *plStack_48;
  long *plStack_40;
  undefined8 uStack_38;
  
  lVar5 = *param_1;
  lStack_58 = lVar5;
  uStack_4c = param_4;
  plStack_48 = param_5;
  plStack_40 = param_6;
  uStack_38 = param_3;
  lVar2 = (*(code *)PTR_strspn_0058b620)(lVar5,&UNK_0059d3ad);
  lVar2 = lVar2 + lVar5;
  for (lVar5 = 0;
      ((bVar1 = *(byte *)(lVar2 + lVar5),
       (int)(char)bVar1 - 0x30U < 10 || ((int)(char)bVar1 | 0x20U) - 0x61 < 0x1a ||
       (bVar1 - 0x2d < 3)) || (bVar1 == 0x5f)); lVar5 = lVar5 + 1) {
  }
  lVar3 = (*(code *)PTR_strspn_0058b620)(lVar2 + lVar5,&UNK_0059d3ad);
  if (((*(char *)(lVar3 + lVar2 + lVar5) == '\0') ||
      (lVar4 = (*(code *)PTR_strchr_0058b3c8)(param_2), lVar4 == 0)) ||
     (lVar4 = av_malloc(lVar5 + 1), lVar4 == 0)) {
    if ((uStack_4c & 1) == 0) {
      return 0xffffffea;
    }
    lVar4 = 0;
  }
  else {
    (*(code *)PTR_memcpy_0058b460)(lVar4,lVar2,lVar5);
    *(undefined1 *)(lVar4 + lVar5) = 0;
    lStack_58 = lVar5 + 1 + lVar3 + lVar2;
  }
  lVar5 = av_get_token(&lStack_58,uStack_38);
  if (lVar5 == 0) {
    av_free(lVar4);
    uVar6 = 0xfffffff4;
  }
  else {
    *param_1 = lStack_58;
    *plStack_48 = lVar4;
    *plStack_40 = lVar5;
    uVar6 = 0;
  }
  return uVar6;
}

