/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * url_find_protocol(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plStack_140;
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined1 auStack_b8 [136];
  
  lVar4 = (*(code *)PTR_strspn_0058b620)(param_1,&UNK_0058c112);
  if ((*(char *)(param_1 + lVar4) == ':') ||
     ((iVar3 = (*(code *)PTR_strncmp_0058b5b8)(param_1,&UNK_0058c154,8), iVar3 == 0 &&
      (lVar7 = (*(code *)PTR_strchr_0058b3c8)(param_1 + lVar4 + 1,0x3a), lVar7 != 0)))) {
    uVar8 = 0x80;
    if (lVar4 + 1U < 0x80) {
      uVar8 = lVar4 + 1U;
    }
    av_strlcpy(&uStack_138,param_1,uVar8);
  }
  else {
    uStack_134 = 0;
    uStack_138 = 0x656c6966;
  }
  av_strlcpy(auStack_b8,&uStack_138,0x80);
  puVar5 = (undefined1 *)(*(code *)PTR_strchr_0058b3c8)(auStack_b8,0x2b);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
  }
  plVar6 = (long *)ffurl_get_protocols(0,0);
  puVar2 = PTR_strcmp_0058b4c0;
  if (plVar6 != (long *)0x0) {
    puVar9 = (undefined8 *)*plVar6;
    plStack_140 = plVar6;
    if (puVar9 != (undefined8 *)0x0) {
      do {
        plVar6 = plVar6 + 1;
        uVar1 = *puVar9;
        iVar3 = (*(code *)puVar2)(&uStack_138,uVar1);
        if ((iVar3 == 0) ||
           (((*(byte *)((long)puVar9 + 0x84) & 1) != 0 &&
            (iVar3 = (*(code *)puVar2)(auStack_b8,uVar1), iVar3 == 0)))) {
          av_freep(&plStack_140);
          return puVar9;
        }
        puVar9 = (undefined8 *)*plVar6;
      } while (puVar9 != (undefined8 *)0x0);
    }
    av_freep(&plStack_140);
    iVar3 = av_strstart(param_1,&UNK_005ab554,0);
    if (((iVar3 == 0) && (iVar3 = av_strstart(param_1,&UNK_005a8224,0), iVar3 == 0)) &&
       (iVar3 = av_strstart(param_1,&UNK_005980eb,0), iVar3 == 0)) {
      return (undefined8 *)0x0;
    }
    av_log(0,0x18,&UNK_005ab881);
  }
  return (undefined8 *)0x0;
}

