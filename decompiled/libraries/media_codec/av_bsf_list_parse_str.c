/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_bsf_list_parse_str(char *param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  long *plStack_70;
  long *plStack_68;
  char *pcStack_60;
  long lStack_58;
  long lStack_50;
  undefined1 auStack_48 [16];
  
  pcStack_60 = param_1;
  if (param_1 != (char *)0x0) {
    plStack_68 = param_2;
    plStack_70 = (long *)av_mallocz(0x10);
    if (plStack_70 == (long *)0x0) {
      iVar5 = -0xc;
    }
    else {
      do {
        uVar8 = av_get_token(&pcStack_60,&UNK_005972f6);
        plVar3 = plStack_70;
        lVar9 = av_strtok(uVar8,&UNK_005a29d7,&lStack_50);
        lVar11 = lStack_50;
        if (lVar9 == 0) {
          iVar5 = -0x16;
code_r0x001cbb75:
          av_free(uVar8);
          if (plStack_70 == (long *)0x0) {
            return iVar5;
          }
          goto code_r0x001cbb8c;
        }
        lVar9 = av_bsf_get_by_name(lVar9);
        if (lVar9 == 0) {
          iVar5 = -0x465342f8;
          goto code_r0x001cbb75;
        }
        iVar5 = av_bsf_alloc(lVar9,&lStack_58);
        lVar4 = lStack_58;
        if (iVar5 < 0) goto code_r0x001cbb75;
        if ((lVar11 != 0) && (*(long *)(lVar9 + 0x10) != 0)) {
          puVar10 = (ulong *)av_opt_next(*(undefined8 *)(lStack_58 + 0x10),0);
          auStack_48._0_12_ = ZEXT812(0);
          auStack_48._12_4_ = 0;
          if (puVar10 != (ulong *)0x0) {
            auStack_48._8_8_ = 0;
            auStack_48._0_8_ = *puVar10;
          }
          iVar5 = av_opt_set_from_string
                            (*(undefined8 *)(lVar4 + 0x10),lVar11,auStack_48,&UNK_005a29d7,
                             &UNK_0059dd57);
          if (-1 < iVar5) goto code_r0x001cbac5;
code_r0x001cbb57:
          av_bsf_free(&lStack_58);
          goto code_r0x001cbb75;
        }
code_r0x001cbac5:
        iVar5 = av_dynarray_add_nofree(plVar3,plVar3 + 1,lVar4);
        if (iVar5 < 0) goto code_r0x001cbb57;
        av_free(uVar8);
      } while ((*pcStack_60 != '\0') &&
              (pcVar1 = pcStack_60 + 1, pcVar2 = pcStack_60 + 1, pcStack_60 = pcVar1,
              *pcVar2 != '\0'));
      if ((int)plStack_70[1] == 1) {
        *plStack_68 = *(long *)*plStack_70;
        av_freep();
        *(undefined4 *)(plStack_70 + 1) = 0;
      }
      else {
        iVar5 = av_bsf_alloc(list_bsf,plStack_68);
        if (iVar5 < 0) {
          if (plStack_70 == (long *)0x0) {
            return iVar5;
          }
code_r0x001cbb8c:
          if (0 < (int)plStack_70[1]) {
            lVar11 = 0;
            lVar9 = 0;
            do {
              av_bsf_free(*plStack_70 + lVar11);
              lVar9 = lVar9 + 1;
              lVar11 = lVar11 + 8;
            } while (lVar9 < (int)plStack_70[1]);
          }
          av_free(*plStack_70);
          av_freep(&plStack_70);
          return iVar5;
        }
        lVar11 = *(long *)(*plStack_68 + 0x10);
        *(long *)(lVar11 + 8) = *plStack_70;
        *(int *)(lVar11 + 0x10) = (int)plStack_70[1];
      }
      av_freep(&plStack_70);
      iVar5 = 0;
    }
    return iVar5;
  }
  if (list_bsf._40_8_ == 0) {
    return -0x2d;
  }
  puVar6 = (undefined8 *)av_mallocz(0x48);
  if (puVar6 == (undefined8 *)0x0) {
    return -0xc;
  }
  *puVar6 = bsf_class;
  puVar6[1] = list_bsf;
  uVar8 = avcodec_parameters_alloc();
  puVar6[3] = uVar8;
  lVar11 = avcodec_parameters_alloc();
  puVar6[4] = lVar11;
  if ((puVar6[3] != 0) && (lVar11 != 0)) {
    if (list_bsf._24_4_ != 0) {
      puVar7 = (undefined8 *)av_mallocz();
      puVar6[2] = puVar7;
      if (puVar7 == (undefined8 *)0x0) goto code_r0x001cb791;
      if (list_bsf._16_8_ != 0) {
        *puVar7 = list_bsf._16_8_;
        av_opt_set_defaults(puVar7);
      }
    }
    lVar11 = av_packet_alloc();
    puVar6[7] = lVar11;
    if (lVar11 != 0) {
      *param_2 = (long)puVar6;
      return 0;
    }
  }
code_r0x001cb791:
  av_bsf_free(&stack0xffffffffffffffd8);
  return -0xc;
}

