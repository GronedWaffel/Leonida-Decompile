/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void av_opt_set_defaults2(long *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  double dVar5;
  ulong uVar6;
  byte bVar7;
  long lVar8;
  uint uVar9;
  undefined *puVar10;
  long lVar11;
  double *pdVar12;
  long *plVar13;
  undefined8 uStack_40;
  double dStack_38;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  dStack_38 = ROUND(_UNK_005e42f8);
  plVar13 = (long *)0x0;
code_r0x004cc6e0:
  while( true ) {
    do {
      if (*param_1 == 0 || plVar13 != (long *)0x0) {
        if (plVar13 == (long *)0x0) {
          return;
        }
        if (plVar13[8] == 0) {
          return;
        }
        plVar13 = plVar13 + 8;
      }
      else {
        plVar13 = *(long **)(*param_1 + 0x10);
        if (plVar13 == (long *)0x0) {
          return;
        }
        if (*plVar13 == 0) {
          return;
        }
      }
    } while ((char)*(uint *)(plVar13 + 6) < '\0' || (*(uint *)(plVar13 + 6) & param_2) != param_3);
    pdVar12 = (double *)((long)(int)plVar13[2] + (long)param_1);
    if ((*(uint *)((long)plVar13 + 0x14) & 0x10000) == 0) break;
    plVar2 = (long *)plVar13[3];
    if (plVar2 != (long *)0x0) {
      bVar1 = *(byte *)(plVar2 + 2);
      bVar7 = 0x2c;
      if ((((bVar1 != 0) && (bVar7 = bVar1, bVar1 == 0x5c)) || (0xf5 < (byte)(bVar7 - 0x3a))) ||
         (0xe5 < (byte)((bVar7 & 0xdf) + 0xa5))) {
        av_log(0,0,&UNK_0058c017,&UNK_005989e3,&UNK_0059e62b,0x703);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      if (*plVar2 != 0) {
        opt_set_array(param_1,param_1,plVar13,*plVar2,pdVar12);
      }
    }
  }
  uVar9 = *(uint *)((long)plVar13 + 0x14) - 1;
  switch(uVar9) {
  case 0:
  case 1:
  case 2:
  case 9:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x11:
  case 0x13:
    if (uVar9 < 0x14) {
      lVar11 = plVar13[3];
      switch(uVar9) {
      case 0:
      case 1:
      case 0xc:
      case 0xd:
      case 0x11:
      case 0x13:
        *(int *)pdVar12 = (int)(float)lVar11 * dStack_38._0_4_;
        break;
      case 2:
      case 9:
      case 0xf:
        *pdVar12 = (double)(lVar11 * (long)dStack_38);
        break;
      case 3:
        *pdVar12 = (double)lVar11;
        break;
      case 4:
        *(float *)pdVar12 = (float)lVar11;
        break;
      case 6:
      case 0xe:
        *(float *)pdVar12 = (float)lVar11;
        *(float *)((long)pdVar12 + 4) = 1.4013e-45;
      }
    }
    goto code_r0x004cc6e0;
  case 3:
  case 4:
    dVar5 = (double)plVar13[3];
    lVar11 = 1;
    uVar6 = 1;
    goto code_r0x004cc9f8;
  case 5:
    lVar11 = plVar13[3];
    av_freep();
    if (lVar11 != 0) {
      dVar5 = (double)av_strdup();
      *pdVar12 = dVar5;
    }
    goto code_r0x004cc6e0;
  case 6:
    uVar6 = av_d2q(plVar13[3],0x7fffffff);
    lVar11 = (long)(int)uVar6;
    uVar6 = uVar6 >> 0x20;
    dVar5 = _UNK_005e42f8;
code_r0x004cc9f8:
    write_number(dVar5,param_1,plVar13,pdVar12,uVar6,lVar11,1);
    goto code_r0x004cc6e0;
  case 7:
    set_string_binary();
    goto code_r0x004cc6e0;
  case 8:
    uStack_40 = 0.0;
    if ((plVar13[3] != 0) &&
       (iVar4 = av_dict_parse_string(&uStack_40,plVar13[3],&UNK_005a29d7,&UNK_0059dd57,0), iVar4 < 0
       )) {
      av_dict_free();
      goto code_r0x004cc6e0;
    }
    av_dict_free();
    break;
  case 10:
    goto code_r0x004cc6e0;
  case 0xb:
    lVar11 = plVar13[3];
    if ((lVar11 == 0) || (iVar4 = (*(code *)PTR_strcmp_0058b4c0)(), iVar4 == 0)) {
      *pdVar12 = 0.0;
      goto code_r0x004cc6e0;
    }
    iVar4 = av_parse_video_size(&uStack_40,(long)&uStack_40 + 4,lVar11);
    if (iVar4 < 0) {
      lVar8 = *plVar13;
      puVar10 = &UNK_005ae908;
      goto code_r0x004cca4b;
    }
    break;
  case 0xe:
    lVar11 = plVar13[3];
    iVar4 = av_parse_video_rate();
    if (iVar4 < 0) {
      av_log(param_1,0x10,&UNK_005ab256,*plVar13,lVar11);
    }
    break;
  case 0x10:
    lVar11 = plVar13[3];
    if (lVar11 != 0) {
      iVar4 = av_parse_color(&uStack_40,lVar11,0xffffffff,param_1);
      if (iVar4 < 0) {
        lVar8 = *plVar13;
        puVar10 = &UNK_0058dca3;
code_r0x004cca4b:
        av_log(param_1,0x10,puVar10,lVar8,lVar11);
      }
      else {
        *(float *)pdVar12 = (float)uStack_40;
      }
    }
    goto code_r0x004cc6e0;
  case 0x12:
    lVar11 = plVar13[3];
    av_channel_layout_uninit();
    if (lVar11 != 0) {
      av_channel_layout_from_string();
    }
    goto code_r0x004cc6e0;
  default:
    av_log(param_1,0x30,&UNK_0058efdf);
    goto code_r0x004cc6e0;
  }
  *pdVar12 = uStack_40;
  goto code_r0x004cc6e0;
}

