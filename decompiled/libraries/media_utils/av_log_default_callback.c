/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_log_default_callback(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_1830;
  undefined4 uStack_182c;
  char acStack_1828 [1024];
  byte *apbStack_1428 [128];
  byte *pbStack_1028;
  byte *pbStack_c28;
  byte *apbStack_828 [128];
  byte *pbStack_428;
  
  uVar7 = param_2 & 0xff;
  if ((int)param_2 < 0) {
    uVar7 = param_2;
  }
  if (av_log_level < (int)uVar7) {
    return;
  }
  format_line(param_1,uVar7,param_3,param_4,apbStack_1428,&av_log_default_callback_print_prefix,
              &uStack_1830);
  (*(code *)PTR_snprintf_0058b398)
            (acStack_1828,0x400,&UNK_005a5799,apbStack_1428[0],pbStack_1028,pbStack_c28,
             apbStack_828[0]);
  iVar3 = av_log_default_callback_is_atty;
  if (av_log_default_callback_is_atty == 0) {
    iVar3 = isatty(2);
    iVar3 = ((iVar3 != 0) - 1) + (uint)(iVar3 != 0);
  }
  av_log_default_callback_is_atty = iVar3;
  if ((((av_log_default_callback_print_prefix == 0) || ((av_log_flags & 1) == 0)) ||
      (iVar5 = (*(code *)PTR_strcmp_0058b4c0)(acStack_1828,av_log_default_callback_prev), iVar5 != 0
      )) || ((acStack_1828[0] == '\0' ||
             (lVar6 = (*(code *)PTR_strlen_0058b450)(acStack_1828), acStack_1828[lVar6 + -1] == '\r'
             )))) {
    if (0 < av_log_default_callback_count) {
      (*(code *)PTR_fprintf_0058b498)(*(undefined8 *)PTR___stderrp_0058b740,&UNK_0059b1ed);
      av_log_default_callback_count = 0;
    }
    (*(code *)PTR_strcpy_0058b5d8)(av_log_default_callback_prev,acStack_1828);
    bVar1 = *pbStack_428;
    pbVar2 = pbStack_428;
    while (bVar1 != 0) {
      if (bVar1 < 8 || (byte)(bVar1 - 0xe) < 0x12) {
        *pbVar2 = 0x3f;
      }
      bVar1 = pbVar2[1];
      pbVar2 = pbVar2 + 1;
    }
    colored_fputs(7,0,pbStack_428);
    bVar1 = *apbStack_1428[0];
    pbVar2 = apbStack_1428[0];
    while (bVar1 != 0) {
      if (bVar1 < 8 || (byte)(bVar1 - 0xe) < 0x12) {
        *pbVar2 = 0x3f;
      }
      bVar1 = pbVar2[1];
      pbVar2 = pbVar2 + 1;
    }
    colored_fputs(uStack_1830,0,apbStack_1428[0]);
    bVar1 = *pbStack_1028;
    pbVar2 = pbStack_1028;
    while (bVar1 != 0) {
      if (bVar1 < 8 || (byte)(bVar1 - 0xe) < 0x12) {
        *pbVar2 = 0x3f;
      }
      bVar1 = pbVar2[1];
      pbVar2 = pbVar2 + 1;
    }
    uVar8 = ~((int)param_2 >> 0x1f) & param_2 >> 8 & 0xff;
    colored_fputs(uStack_182c,0,pbStack_1028);
    bVar1 = *pbStack_c28;
    pbVar2 = pbStack_c28;
    while (bVar1 != 0) {
      if (bVar1 < 8 || (byte)(bVar1 - 0xe) < 0x12) {
        *pbVar2 = 0x3f;
      }
      bVar1 = pbVar2[1];
      pbVar2 = pbVar2 + 1;
    }
    uVar4 = ~((int)uVar7 >> 0x1f) & (int)uVar7 >> 3;
    uVar7 = 7;
    if ((int)uVar4 < 7) {
      uVar7 = uVar4;
    }
    colored_fputs(uVar7,uVar8,pbStack_c28);
    bVar1 = *apbStack_828[0];
    pbVar2 = apbStack_828[0];
    while (bVar1 != 0) {
      if (bVar1 < 8 || (byte)(bVar1 - 0xe) < 0x12) {
        *pbVar2 = 0x3f;
      }
      bVar1 = pbVar2[1];
      pbVar2 = pbVar2 + 1;
    }
    colored_fputs(uVar7,uVar8,apbStack_828[0]);
  }
  else {
    av_log_default_callback_count = av_log_default_callback_count + 1;
    if (iVar3 == 1) {
      (*(code *)PTR_fprintf_0058b498)(*(undefined8 *)PTR___stderrp_0058b740,&UNK_00596863);
    }
  }
  av_bprint_finalize(apbStack_828,0);
  return;
}

