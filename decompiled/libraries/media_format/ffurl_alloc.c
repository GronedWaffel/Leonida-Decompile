/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ffurl_alloc(undefined8 *param_1,undefined8 param_2,uint param_3,undefined8 *param_4)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  char *pcVar7;
  char *pcVar8;
  undefined *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  code *pcVar13;
  char *pcStack_58;
  char *pcStack_50;
  undefined8 *puStack_48;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  
  puVar3 = (undefined8 *)url_find_protocol(param_2);
  if (puVar3 == (undefined8 *)0x0) {
    *param_1 = 0;
    return 0xb0adaf08;
  }
  if (((param_3 & 1) == 0) || (puVar3[5] != 0)) {
    if (((param_3 & 2) == 0) || (puVar3[6] != 0)) {
      lVar4 = (*(code *)PTR_strlen_0058b450)(param_2);
      puVar5 = (undefined8 *)av_mallocz(lVar4 + 0x79);
      puStack_38 = puVar5;
      if (puVar5 == (undefined8 *)0x0) {
        *param_1 = 0;
        uVar11 = 0xfffffff4;
      }
      else {
        *puVar5 = url_context_class;
        puVar5[3] = puVar5 + 0xf;
        (*(code *)PTR_strcpy_0058b5d8)(puVar5 + 0xf,param_2);
        puVar5[1] = puVar3;
        *(uint *)(puVar5 + 4) = param_3;
        *(undefined4 *)(puVar5 + 5) = 0;
        *(uint *)((long)puVar5 + 0x2c) = *(uint *)((long)puVar3 + 0x84) >> 1 & 1;
        *(undefined4 *)((long)puVar5 + 0x24) = 0;
        if (*(int *)(puVar3 + 0x10) == 0) goto code_r0x00185fbe;
        plVar6 = (long *)av_mallocz();
        puVar5[2] = plVar6;
        puVar12 = puVar5 + 2;
        if (plVar6 == (long *)0x0) {
          uVar11 = 0xfffffff4;
        }
        else {
          if (puVar3[0xf] == 0) {
code_r0x00185fbe:
            if (param_4 != (undefined8 *)0x0) {
              uVar11 = param_4[1];
              puVar5[7] = *param_4;
              puVar5[8] = uVar11;
            }
            *param_1 = puVar5;
            return 0;
          }
          *plVar6 = puVar3[0xf];
          puStack_48 = puVar12;
          av_opt_set_defaults(plVar6);
          iVar2 = av_strstart(puVar5[3],*puVar3,&pcStack_58);
          pcVar8 = pcStack_58;
          if ((iVar2 == 0) || (*pcStack_58 != ',')) goto code_r0x00185fbe;
          cVar1 = pcStack_58[1];
          iVar2 = (*(code *)PTR_strcmp_0058b4c0)(*puVar3,&UNK_00592815);
          if (iVar2 == 0) {
            pcVar10 = pcVar8 + 2;
            pcVar13 = (code *)PTR_strchr_0058b3c8;
            puStack_40 = param_4;
            do {
              pcVar7 = (char *)(*pcVar13)(pcVar10,(int)cVar1);
              pcStack_50 = pcVar10;
              if (pcVar7 <= pcVar10) {
code_r0x00185f8c:
                pcVar8 = pcStack_58;
                if (pcStack_50 == pcVar7) {
                  uVar11 = (*(code *)PTR_strlen_0058b450)(pcVar7);
                  (*(code *)PTR_memmove_0058b670)(pcStack_58,pcVar7 + 1,uVar11);
                  param_4 = puStack_40;
                  goto code_r0x00185fbe;
                }
                break;
              }
              pcVar10 = (char *)(*pcVar13)(pcVar7 + 1,(int)cVar1);
              pcVar8 = pcStack_50;
              if (pcVar10 == (char *)0x0) goto code_r0x00185f8c;
              *pcVar7 = '\0';
              *pcVar10 = '\0';
              iVar2 = av_opt_set(*puStack_48,pcStack_50,pcVar7 + 1,0);
              pcVar13 = (code *)PTR_strchr_0058b3c8;
              if (iVar2 == -0x54504ff8) {
                av_log(puVar5,0x10,&UNK_005a9518,pcVar8);
                *pcVar7 = cVar1;
                *pcVar10 = cVar1;
                pcVar8 = pcStack_58;
                break;
              }
              *pcVar7 = cVar1;
              *pcVar10 = cVar1;
              pcVar10 = pcVar10 + 1;
              pcVar8 = pcStack_58;
            } while (-1 < iVar2);
          }
          av_log(puVar5,0x10,&UNK_00591705,pcVar8);
          uVar11 = 0xffffffea;
          puVar12 = puStack_48;
        }
        *param_1 = 0;
        av_freep(puVar12);
      }
      av_freep(&puStack_38);
      return uVar11;
    }
    uVar11 = *puVar3;
    puVar9 = &UNK_0059cb16;
  }
  else {
    uVar11 = *puVar3;
    puVar9 = &UNK_0059bb73;
  }
  av_log(0,0x10,puVar9,uVar11);
  return 0xfffffffb;
}

