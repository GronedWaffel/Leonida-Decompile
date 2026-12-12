/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

ulong av_channel_layout_from_string(undefined1 (*param_1) [16],long param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 auVar4 [32];
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  undefined4 *puVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  undefined *puVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auStack_88 [32];
  char *pcStack_68;
  undefined1 (*pauStack_60) [16];
  int iStack_58;
  int iStack_54;
  undefined *puStack_50;
  undefined *puStack_48;
  long lStack_40;
  char *pcStack_38;
  
  puVar14 = PTR_strcmp_0058b4c0;
  iStack_58 = 0;
  lVar13 = 8;
  do {
    iVar5 = (*(code *)puVar14)(param_2,*(undefined8 *)(channel_names + lVar13 + 1000));
    if (iVar5 == 0) {
      *(undefined8 *)param_1[1] = *(undefined8 *)(channel_layout_map + lVar13 + 0x10);
      uVar3 = *(undefined8 *)(channel_layout_map + lVar13 + 8);
      *(undefined8 *)*param_1 = *(undefined8 *)(channel_layout_map + lVar13);
      *(undefined8 *)(*param_1 + 8) = uVar3;
      return 0;
    }
    lVar13 = lVar13 + 0x20;
  } while (lVar13 != 0x548);
  auVar18._0_12_ = ZEXT812(0);
  auVar18._12_4_ = 0;
  *(undefined8 *)param_1[1] = 0;
  *param_1 = auVar18;
  iVar5 = (*(code *)PTR_strncmp_0058b5b8)(param_2,&UNK_005a6bf5,10);
  auVar4 = auStack_88;
  if (iVar5 != 0) {
    pcStack_68 = (char *)av_strdup(param_2);
    if (pcStack_68 == (char *)0x0) {
      return 0xfffffff4;
    }
    pcStack_38 = pcStack_68;
    iVar5 = av_sscanf(param_2,&UNK_005ac1f0,&iStack_58,pcStack_68);
    iStack_54 = 0;
    lStack_40 = 0;
    auStack_88 = ZEXT1232(ZEXT812(0));
    if (*pcStack_68 == '\0') {
      uVar6 = 0xffffffea;
    }
    else {
      pauStack_60 = param_1;
      do {
        uVar6 = av_opt_get_key_value
                          (&pcStack_68,&UNK_0059c4f3,&UNK_005900d6,1,&puStack_50,&puStack_48);
        if ((int)uVar6 < 0) {
code_r0x004ba20f:
          param_1 = pauStack_60;
          av_freep(&lStack_40);
          goto code_r0x004ba236;
        }
        if (*pcStack_68 != '\0') {
          pcStack_68 = pcStack_68 + 1;
        }
        if (puStack_50 == (undefined *)0x0) {
          puStack_50 = puStack_48;
          puStack_48 = (undefined *)0x0;
        }
        puVar14 = puStack_48;
        if (puStack_48 == (undefined *)0x0) {
          puVar14 = &UNK_00593546;
        }
        av_strlcpy(auStack_88 + 4,puVar14,0x10);
        uVar7 = av_channel_from_string(puStack_50);
        auStack_88._0_4_ = uVar7;
        av_free(puStack_50);
        av_free(puStack_48);
        if (auStack_88._0_4_ == -1) {
          uVar6 = 0xffffffea;
          goto code_r0x004ba20f;
        }
        av_dynarray2_add(&lStack_40,&iStack_54,0x20,auStack_88);
        param_1 = pauStack_60;
        if (lStack_40 == 0) {
          uVar6 = 0xfffffff4;
          goto code_r0x004ba236;
        }
      } while (*pcStack_68 != '\0');
      if (iStack_54 == 0) {
        uVar6 = 0xffffffea;
      }
      else {
        uVar6 = 0;
        *(undefined4 *)*pauStack_60 = 2;
        *(long *)(*pauStack_60 + 8) = lStack_40;
        *(int *)(*pauStack_60 + 4) = iStack_54;
        iVar8 = av_channel_layout_retype(pauStack_60,0,2);
        if (iVar8 != 0) {
          av_log(0,0,&UNK_0058c017,&UNK_00599d9d,&UNK_005a404f,0x136);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
    }
code_r0x004ba236:
    av_freep(&pcStack_38);
    puVar14 = PTR___error_0058b3b8;
    if ((int)uVar6 < 0 && uVar6 != 0xffffffea) {
      return (ulong)uVar6;
    }
    if ((int)uVar6 < 0) {
      puVar10 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
      *puVar10 = 0;
      lVar13 = (*(code *)PTR_strtoull_0058b610)(param_2,auStack_88,0);
      piVar11 = (int *)(*(code *)puVar14)();
      if (((*piVar11 == 0) && (*(char *)auStack_88._0_8_ == '\0')) &&
         (lVar12 = (*(code *)PTR_strchr_0058b3c8)(param_2,0x2d), lVar13 != 0 && lVar12 == 0)) {
        *(undefined4 *)*param_1 = 1;
        *(int *)(*param_1 + 4) = (int)POPCOUNT(lVar13);
        *(long *)(*param_1 + 8) = lVar13;
      }
      else {
        puVar10 = (undefined4 *)(*(code *)puVar14)();
        *puVar10 = 0;
        iVar5 = (*(code *)PTR_strtol_0058b6f0)(param_2,auStack_88,10);
        piVar11 = (int *)(*(code *)puVar14)();
        if (((*piVar11 == 0) && (*(char *)auStack_88._0_8_ == 'c')) &&
           ((0 < iVar5 && *(char *)(auStack_88._0_8_ + 1) == '\0' &&
            (av_channel_layout_default(param_1,iVar5), *(int *)*param_1 == 1)))) {
          return 0;
        }
        piVar11 = (int *)(*(code *)PTR___error_0058b3b8)();
        if (*piVar11 != 0) {
          return 0xffffffea;
        }
        if ((*(char *)auStack_88._0_8_ == 'C') && (*(char *)(auStack_88._0_8_ + 1) == '\0')) {
          if (iVar5 < 1) {
            return 0xffffffea;
          }
        }
        else {
          iVar8 = (*(code *)PTR_strcmp_0058b4c0)(auStack_88._0_8_,&UNK_005a7b2e);
          if (iVar8 != 0 || iVar5 < 1) {
            return 0xffffffea;
          }
        }
        *(undefined4 *)*param_1 = 0;
        *(int *)(*param_1 + 4) = iVar5;
      }
      return 0;
    }
    lVar13 = (*(code *)PTR_strchr_0058b3c8)(param_2,0x29);
    if (iVar5 != 2) {
      return 0;
    }
    if ((lVar13 != 0 && iStack_58 == *(int *)(*param_1 + 4)) && (*(char *)(lVar13 + 1) == '\0')) {
      return 0;
    }
    if (*(int *)*param_1 == 2) {
      av_freep(*param_1 + 8);
    }
    auVar19._0_12_ = ZEXT812(0);
    auVar19._12_4_ = 0;
    *(undefined8 *)param_1[1] = 0;
    *param_1 = auVar19;
    return 0xffffffea;
  }
  auStack_88._12_4_ = 0;
  auStack_88._0_12_ = ZEXT812(0);
  auVar18 = auStack_88._0_16_;
  auStack_88._24_8_ = auVar4._24_8_;
  auStack_88._0_16_ = auVar4._0_16_;
  auStack_88._16_8_ = 0;
  auStack_88 = CONCAT1616(auStack_88._16_16_,auVar18);
  uVar6 = (*(code *)PTR_strtol_0058b6f0)(param_2 + 10,&pcStack_68,0);
  if ((int)uVar6 < 0) {
    return 0xffffffea;
  }
  uVar15 = uVar6 + 1;
  if (((uint)(0x7fffffff / (ulong)uVar15) <= uVar6) ||
     ((*pcStack_68 != '+' && (*pcStack_68 != '\0')))) {
    return 0xffffffea;
  }
  *(undefined4 *)*param_1 = 3;
  *(uint *)(*param_1 + 4) = uVar15 * uVar15;
  if (*pcStack_68 == '\0') {
    return 0;
  }
  uVar9 = av_channel_layout_from_string(auStack_88,pcStack_68 + 1,0x7fffffff % (ulong)uVar15);
  if ((int)uVar9 < 0) {
    return uVar9;
  }
  uVar6 = *(uint *)(*param_1 + 4);
  if ((int)auStack_88._4_4_ < (int)(uVar6 ^ 0x7fffffff)) {
    if (auStack_88._0_4_ == 1) {
      *(undefined8 *)(*param_1 + 8) = auStack_88._8_8_;
      iVar5 = auStack_88._4_4_;
    }
    else {
      *(undefined4 *)*param_1 = 2;
      lVar13 = av_calloc((long)(int)(uVar6 + auStack_88._4_4_),0x20,uVar6 + auStack_88._4_4_);
      *(long *)(*param_1 + 8) = lVar13;
      if (lVar13 == 0) {
        uVar9 = 0xfffffff4;
        iVar5 = auStack_88._0_4_;
        goto joined_r0x004ba3f5;
      }
      uVar6 = *(uint *)(*param_1 + 4);
      plVar1 = (long *)(*param_1 + 8);
      if (0 < (long)(int)uVar6) {
        iVar5 = 0x400;
        lVar13 = 0;
        do {
          *(int *)(*plVar1 + lVar13) = iVar5;
          iVar5 = iVar5 + 1;
          lVar13 = lVar13 + 0x20;
        } while ((long)(int)uVar6 << 5 != lVar13);
      }
      iVar5 = auStack_88._4_4_;
      if (0 < (int)auStack_88._4_4_) {
        uVar9 = 0;
        do {
          uVar6 = 0xffffffff;
          if (auStack_88._0_4_ == 3) {
            uVar15 = iVar5 - (int)POPCOUNT(auStack_88._8_8_);
            if (uVar9 < uVar15) {
              uVar6 = (int)uVar9 + 0x400;
              goto code_r0x004ba4f8;
            }
            uVar16 = (ulong)((int)uVar9 - uVar15);
code_r0x004ba4d7:
            uVar17 = 0;
            do {
              if ((((ulong)auStack_88._8_8_ >> (uVar17 & 0x3f) & 1) != 0) &&
                 (iVar8 = (int)uVar16, uVar16 = (ulong)(iVar8 - 1), iVar8 == 0)) {
                uVar6 = (uint)uVar17;
                goto code_r0x004ba4f8;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 != 0x40);
          }
          else if (auStack_88._0_4_ == 2) {
            uVar6 = *(uint *)(auStack_88._8_8_ + uVar9 * 0x20);
code_r0x004ba4f8:
            if ((uVar6 & 0xfffffc00) == 0x400) {
              if (*(int *)*param_1 == 2) {
                av_freep(plVar1);
              }
              auVar20._0_12_ = ZEXT812(0);
              auVar20._12_4_ = 0;
              uVar9 = 0xffffffea;
              *(undefined8 *)param_1[1] = 0;
              *param_1 = auVar20;
              iVar5 = auStack_88._0_4_;
              goto joined_r0x004ba3f5;
            }
          }
          else if (auStack_88._0_4_ == 1) {
            uVar16 = uVar9 & 0xffffffff;
            goto code_r0x004ba4d7;
          }
          lVar13 = ((long)*(int *)(*param_1 + 4) + uVar9) * 0x20;
          *(uint *)(*(long *)(*param_1 + 8) + lVar13) = uVar6;
          if ((auStack_88._0_4_ == 2) && (*(char *)(auStack_88._8_8_ + 4 + uVar9 * 0x20) != '\0')) {
            av_strlcpy(*plVar1 + 4 + lVar13,auStack_88._8_8_ + 4 + uVar9 * 0x20,0x10);
            iVar5 = auStack_88._4_4_;
          }
          uVar9 = uVar9 + 1;
        } while ((long)uVar9 < (long)iVar5);
        uVar6 = *(uint *)(*param_1 + 4);
      }
    }
    *(uint *)(*param_1 + 4) = uVar6 + iVar5;
    if (auStack_88._0_4_ != 2) {
      return 0;
    }
    uVar9 = 0;
  }
  else {
    uVar9 = 0xffffffea;
    iVar5 = auStack_88._0_4_;
joined_r0x004ba3f5:
    if (iVar5 != 2) {
      return uVar9;
    }
  }
  av_freep(auStack_88 + 8);
  return uVar9;
}

