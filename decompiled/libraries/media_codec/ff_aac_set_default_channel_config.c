/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_aac_set_default_channel_config(long param_1,long param_2,long param_3,int *param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (((int)param_5 < 1) || (0xe < param_5 || param_5 - 8 < 3)) {
    av_log(param_2,0x10,&UNK_005a4a63,param_5);
    uVar3 = 0xbebbb1b7;
  }
  else {
    cVar1 = ff_tags_per_config[param_5];
    *param_4 = (int)cVar1;
    (*(code *)PTR_memcpy_0058b460)
              (param_3,&_compoundliteral_18 + (ulong)param_5 * 6,(long)cVar1 * 3);
    uVar3 = 0;
    if (((param_5 == 7) && (*(int *)(param_2 + 0x204) < 1)) &&
       ((*(undefined1 *)(param_3 + 8) = 3, param_1 == 0 ||
        (iVar2 = *(int *)(param_1 + 0x8e5c), *(int *)(param_1 + 0x8e5c) = iVar2 + 1, iVar2 == 0))))
    {
      av_log(param_2,0x20,&UNK_005a83cd,1);
      uVar3 = 0;
    }
  }
  return uVar3;
}

