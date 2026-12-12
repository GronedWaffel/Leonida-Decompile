/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ffurl_connect(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  if (param_2 == (undefined8 *)0x0) {
    param_2 = &uStack_28;
  }
  lVar4 = av_dict_get(*param_2,&UNK_00594ba0,0,0);
  if ((lVar4 != 0) &&
     ((*(long *)(param_1 + 0x50) == 0 ||
      (iVar2 = (*(code *)PTR_strcmp_0058b4c0)(*(long *)(param_1 + 0x50),*(undefined8 *)(lVar4 + 8)),
      iVar2 != 0)))) {
    av_log(0,0,&UNK_0058c017,&UNK_005aa606,&UNK_00595d8b,0xdf);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar4 = av_dict_get(*param_2,&UNK_005a4948,0,0);
  if ((lVar4 != 0) &&
     ((*(long *)(param_1 + 0x58) == 0 ||
      (iVar2 = (*(code *)PTR_strcmp_0058b4c0)(*(long *)(param_1 + 0x58),*(undefined8 *)(lVar4 + 8)),
      iVar2 != 0)))) {
    av_log(0,0,&UNK_0058c017,&UNK_0058e405,&UNK_00595d8b,0xe1);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((*(long *)(param_1 + 0x50) == 0) ||
     (iVar2 = av_match_list(**(undefined8 **)(param_1 + 8),*(long *)(param_1 + 0x50),0x2c),
     0 < iVar2)) {
    if ((*(long *)(param_1 + 0x58) == 0) ||
       (iVar2 = av_match_list(**(undefined8 **)(param_1 + 8),*(long *)(param_1 + 0x58),0x2c),
       iVar2 < 1)) {
      lVar4 = *(long *)(param_1 + 0x50);
      if (lVar4 == 0) {
        if (*(long *)(*(long *)(param_1 + 8) + 0xb8) == 0) {
          av_log(param_1,0x30,&UNK_0059bb59);
          lVar4 = *(long *)(param_1 + 0x50);
        }
        else {
          av_log(param_1,0x30,&UNK_005a259e);
          lVar4 = av_strdup(*(undefined8 *)(*(long *)(param_1 + 8) + 0xb8));
          *(long *)(param_1 + 0x50) = lVar4;
          if (lVar4 == 0) {
            return 0xfffffff4;
          }
        }
      }
      uVar5 = av_dict_set(param_2,&UNK_00594ba0,lVar4,0);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      uVar5 = av_dict_set(param_2,&UNK_005a4948,*(undefined8 *)(param_1 + 0x58),0);
      if ((int)uVar5 < 0) {
        if (param_2 != &uStack_28) {
          return uVar5;
        }
        av_dict_free(&uStack_28);
        return uVar5;
      }
      pcVar1 = *(code **)(*(long *)(param_1 + 8) + 0x10);
      if (pcVar1 == (code *)0x0) {
        uVar3 = (**(code **)(*(long *)(param_1 + 8) + 8))
                          (param_1,*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20));
      }
      else {
        uVar3 = (*pcVar1)(param_1,*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20),
                          param_2);
      }
      av_dict_set(param_2,&UNK_00594ba0,0,0);
      av_dict_set(param_2,&UNK_005a4948,0,0);
      if (uVar3 != 0) {
        return (ulong)uVar3;
      }
      *(undefined4 *)(param_1 + 0x30) = 1;
      if (((*(byte *)(param_1 + 0x20) & 2) == 0) &&
         (iVar2 = (*(code *)PTR_strcmp_0058b4c0)(**(undefined8 **)(param_1 + 8),&UNK_005aca82),
         iVar2 != 0)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        return 0;
      }
      pcVar1 = *(code **)(*(long *)(param_1 + 8) + 0x38);
      if ((pcVar1 != (code *)0x0) && (lVar4 = (*pcVar1)(param_1,0,0), -1 < lVar4)) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x28) = 1;
      return 0;
    }
    puVar6 = *(undefined8 **)(param_1 + 8);
    uVar8 = *(undefined8 *)(param_1 + 0x58);
    puVar7 = &UNK_005927f3;
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 8);
    uVar8 = *(undefined8 *)(param_1 + 0x50);
    puVar7 = &UNK_005a38b3;
  }
  av_log(param_1,0x10,puVar7,*puVar6,uVar8);
  return 0xffffffea;
}

