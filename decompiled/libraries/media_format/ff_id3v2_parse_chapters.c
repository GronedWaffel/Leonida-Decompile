/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_id3v2_parse_chapters(undefined8 param_1,undefined8 *param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  puVar1 = PTR_strcmp_0058b4c0;
  if (param_2 == (undefined8 *)0x0) {
    return 0;
  }
  iVar5 = 0;
  do {
    iVar2 = (*(code *)puVar1)(*param_2,&UNK_005aca9a);
    if (iVar2 == 0) {
      iVar2 = iVar5 + 1;
      lVar3 = avpriv_new_chapter(param_1,iVar5,0x3e800000001,*(undefined4 *)(param_2 + 3),
                                 *(undefined4 *)((long)param_2 + 0x1c),param_2[2]);
      iVar5 = iVar2;
      if ((lVar3 != 0) && (uVar4 = av_dict_copy(lVar3 + 0x20,param_2[4],0), (int)uVar4 < 0)) {
        return uVar4;
      }
    }
    param_2 = (undefined8 *)param_2[1];
    if (param_2 == (undefined8 *)0x0) {
      return 0;
    }
  } while( true );
}

