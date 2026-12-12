/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_id3v2_parse_priv_dict(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_438;
  undefined1 auStack_430 [1024];
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      iVar2 = (*(code *)PTR_strcmp_0058b4c0)(*param_2,&UNK_0058f7b5);
      if (iVar2 == 0) {
        lVar3 = av_asprintf(&UNK_00593a24,param_2[2]);
        if (lVar3 == 0) {
          return -0xc;
        }
        av_bprint_init(auStack_430,*(int *)(param_2 + 4) + 1,0xffffffff);
        if (*(int *)(param_2 + 4) != 0) {
          uVar4 = 0;
          do {
            while (cVar1 = *(char *)(param_2[3] + uVar4),
                  cVar1 != '\\' && 0xa0 < (byte)(cVar1 + 0x81U)) {
              av_bprint_chars(auStack_430,(int)cVar1,1);
              uVar4 = uVar4 + 1;
              if (*(uint *)(param_2 + 4) <= uVar4) goto code_r0x00188afe;
            }
            av_bprintf(auStack_430,&UNK_0059bbf7);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(param_2 + 4));
        }
code_r0x00188afe:
        iVar2 = av_bprint_finalize(auStack_430,&uStack_438);
        if (iVar2 < 0) {
          av_free(lVar3);
          return iVar2;
        }
        iVar2 = av_dict_set(param_1,lVar3,uStack_438,0x1c);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      param_2 = (undefined8 *)param_2[1];
    } while (param_2 != (undefined8 *)0x0);
  }
  return 0;
}

