/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_dict_get_string(int *param_1,long *param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  char cStack_43d;
  char cStack_43c;
  char cStack_43b;
  char cStack_43a;
  undefined1 uStack_439;
  long *plStack_438;
  undefined1 auStack_430 [1024];
  
  uVar1 = 0xffffffea;
  uStack_439 = 0;
  if (((((param_3 != '\0') && (param_2 != (long *)0x0)) && (param_4 != '\0')) &&
      ((param_3 != '\\' && (param_4 != param_3)))) && (param_4 != '\\')) {
    cStack_43d = param_4;
    cStack_43c = param_3;
    cStack_43b = param_4;
    cStack_43a = param_3;
    plStack_438 = param_2;
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      lVar2 = av_strdup(&UNK_00593546);
      *plStack_438 = lVar2;
      uVar1 = 0xfffffff4;
      if (lVar2 != 0) {
        uVar1 = 0;
      }
    }
    else {
      av_bprint_init(auStack_430,0x40,0xffffffff);
      if ((0 < *param_1) && (puVar3 = *(undefined8 **)(param_1 + 2), puVar3 != (undefined8 *)0x0)) {
        while( true ) {
          av_bprint_escape(auStack_430,*puVar3,&cStack_43b,1,0);
          av_bprint_append_data(auStack_430,&cStack_43c,1);
          av_bprint_escape(auStack_430,puVar3[1],&cStack_43b,1);
          iVar4 = (int)((ulong)((long)puVar3 - *(long *)(param_1 + 2)) >> 4) + 1;
          if ((*param_1 <= iVar4) || (*(long *)(param_1 + 2) == 0)) break;
          puVar3 = (undefined8 *)(*(long *)(param_1 + 2) + (long)iVar4 * 0x10);
          av_bprint_append_data(auStack_430,&cStack_43d,1);
        }
      }
      uVar1 = av_bprint_finalize(auStack_430,plStack_438);
    }
  }
  return uVar1;
}

