/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int opt_set_array(undefined8 param_1,undefined8 param_2,undefined8 *param_3,char *param_4,
                 long *param_5)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  long lStack_70;
  char *pcStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  lVar7 = param_3[3];
  if (lVar7 == 0) {
    uVar5 = 0x2c;
  }
  else {
    uVar5 = 0x2c;
    if ((char)*(uint *)(lVar7 + 0x10) != '\0') {
      uVar5 = *(uint *)(lVar7 + 0x10);
    }
    uVar5 = uVar5 & 0xff;
  }
  pcStack_68 = (char *)0x0;
  lStack_70 = 0;
  uStack_40 = *(undefined8 *)
               (opt_type_desc + (ulong)(*(uint *)((long)param_3 + 0x14) & 0xfffeffff) * 0x10);
  uVar9 = param_1;
  if (param_5 == (long *)0x0) {
    uVar9 = 0;
  }
  uStack_58 = param_1;
  uStack_48 = param_2;
  plStack_38 = param_5;
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    lVar6 = (*(code *)PTR_strlen_0058b450)(param_4);
    pcStack_68 = (char *)av_malloc(lVar6 + 1);
    if (pcStack_68 == (char *)0x0) {
      return -0xc;
    }
  }
  uVar11 = 0;
  pcVar10 = pcStack_68;
  lStack_60 = lVar7;
  uStack_50 = uVar9;
  if (lVar7 == 0) {
code_r0x004cad89:
    uVar9 = uStack_40;
    uVar8 = (uint)uVar11;
    if ((param_4 != (char *)0x0) && (cVar3 = *param_4, cVar3 != '\0')) {
      do {
        if (cVar3 == '\\') {
          pcVar1 = param_4 + 1;
          if (*pcVar1 == '\0') goto code_r0x004cace7;
          param_4 = param_4 + 1;
          cVar3 = *pcVar1;
        }
        else {
          if (cVar3 == '\0') goto code_r0x004cad03;
code_r0x004cace7:
          if (uVar5 == (int)cVar3) goto code_r0x004cad00;
        }
        *pcVar10 = cVar3;
        pcVar10 = pcVar10 + 1;
        cVar3 = param_4[1];
        param_4 = param_4 + 1;
      } while( true );
    }
    goto code_r0x004cad9a;
  }
code_r0x004caba0:
  uVar9 = uStack_40;
  uVar8 = (uint)uVar11;
  if ((param_4 == (char *)0x0) || (cVar3 = *param_4, cVar3 == '\0')) goto code_r0x004cad9a;
  if (uVar8 <= *(int *)(lStack_60 + 0xc) - 1U) {
    do {
      if (cVar3 == '\\') {
        pcVar1 = param_4 + 1;
        if (*pcVar1 == '\0') goto code_r0x004cabf7;
        param_4 = param_4 + 1;
        cVar3 = *pcVar1;
      }
      else {
        if (cVar3 == '\0') goto code_r0x004cac13;
code_r0x004cabf7:
        if (uVar5 == (int)cVar3) goto code_r0x004cac10;
      }
      *pcVar10 = cVar3;
      pcVar10 = pcVar10 + 1;
      cVar3 = param_4[1];
      param_4 = param_4 + 1;
    } while( true );
  }
  av_log(uStack_50,0x10,&UNK_0059f908,*(int *)(lStack_60 + 0xc),*param_3);
  av_freep(&pcStack_68);
  iVar4 = -0x16;
  goto code_r0x004cae7b;
code_r0x004cad00:
  param_4 = param_4 + 1;
code_r0x004cad03:
  *pcVar10 = '\0';
  lVar7 = av_realloc_array(lStack_70,(ulong)(uVar8 + 1),uStack_40);
  if (lVar7 == 0) goto code_r0x004cae12;
  lVar6 = uVar11 * *(long *)(opt_type_desc +
                            (ulong)(*(uint *)((long)param_3 + 0x14) & 0xfffeffff) * 0x10) + lVar7;
  lStack_70 = lVar7;
  (*(code *)PTR_memset_0058b470)(lVar6,0,uVar9);
  pcVar10 = pcStack_68;
  iVar4 = opt_set_elem(uStack_58,uStack_48,param_3,pcStack_68,lVar6);
  uVar11 = (ulong)(uVar8 + 1);
  if (iVar4 < 0) goto code_r0x004cae1b;
  goto code_r0x004cad89;
code_r0x004cac10:
  param_4 = param_4 + 1;
code_r0x004cac13:
  *pcVar10 = '\0';
  lVar7 = av_realloc_array(lStack_70,(ulong)(uVar8 + 1),uStack_40);
  if (lVar7 == 0) goto code_r0x004cae12;
  lVar6 = uVar11 * *(long *)(opt_type_desc +
                            (ulong)(*(uint *)((long)param_3 + 0x14) & 0xfffeffff) * 0x10) + lVar7;
  lStack_70 = lVar7;
  (*(code *)PTR_memset_0058b470)(lVar6,0,uVar9);
  pcVar10 = pcStack_68;
  iVar4 = opt_set_elem(uStack_58,uStack_48,param_3,pcStack_68,lVar6);
  uVar11 = (ulong)(uVar8 + 1);
  if (iVar4 < 0) goto code_r0x004cae1b;
  goto code_r0x004caba0;
code_r0x004cae12:
  iVar4 = -0xc;
  goto code_r0x004cae1b;
code_r0x004cad9a:
  lVar7 = lStack_60;
  uVar8 = (uint)uVar11;
  av_freep(&pcStack_68);
  plVar2 = plStack_38;
  if (plStack_38 != (long *)0x0) {
    opt_free_array(param_3,plStack_38,plStack_38 + 1);
  }
  if ((lVar7 == 0) || (uVar5 = *(uint *)(lVar7 + 8), uVar5 <= uVar8)) {
    if (plVar2 != (long *)0x0) {
      *plVar2 = lStack_70;
      *(uint *)(plVar2 + 1) = uVar8;
      return 0;
    }
    if (uVar8 != 0) {
      uVar12 = 0;
      do {
        uVar5 = *(uint *)((long)param_3 + 0x14) & 0xfffeffff;
        if (uVar5 - 6 < 0xe) {
          switch(uVar5) {
          case 6:
          case 8:
            av_freep();
            break;
          case 9:
            av_dict_free();
            break;
          case 0x13:
            av_channel_layout_uninit
                      (*(long *)(opt_type_desc + (ulong)uVar5 * 0x10) * uVar12 + lStack_70);
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar11 != uVar12);
    }
    av_freep(&lStack_70);
    return 0;
  }
  av_log(uStack_50,0x10,&UNK_005a40f5,uVar5,*param_3);
  iVar4 = -0x16;
code_r0x004cae1b:
  av_freep(&pcStack_68);
  if (uVar8 != 0) {
code_r0x004cae7b:
    uVar11 = 0;
    do {
      uVar5 = *(uint *)((long)param_3 + 0x14) & 0xfffeffff;
      if (uVar5 - 6 < 0xe) {
        switch(uVar5) {
        case 6:
        case 8:
          av_freep();
          break;
        case 9:
          av_dict_free();
          break;
        case 0x13:
          av_channel_layout_uninit
                    (*(long *)(opt_type_desc + (ulong)uVar5 * 0x10) * uVar11 + lStack_70);
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar8 != uVar11);
  }
  av_freep(&lStack_70);
  return iVar4;
}

