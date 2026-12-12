/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 av_parse_color(undefined4 *param_1,char *param_2,int param_3,undefined8 param_4)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  undefined *puVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [64];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  char *pcStack_d0;
  undefined8 uStack_c8;
  char *pcStack_c0;
  undefined1 auStack_b8 [136];
  undefined1 extraout_var [56];
  
  if (*param_2 == '#') {
    bVar1 = false;
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    if (*param_2 == '0') {
      bVar1 = param_2[1] != 'x';
      uVar7 = (uint)(param_2[1] == 'x') * 2;
    }
    else {
      bVar1 = true;
    }
  }
  uStack_c8 = param_4;
  if (param_3 < 0) {
    param_3 = (*(code *)PTR_strlen_0058b450)(param_2);
  }
  uVar12 = (param_3 - uVar7) + 1;
  uVar3 = 0x80;
  if (uVar12 < 0x80) {
    uVar3 = uVar12;
  }
  av_strlcpy(auStack_b8,param_2 + uVar7,uVar3);
  puVar8 = (undefined1 *)(*(code *)PTR_strchr_0058b3c8)(auStack_b8,0x40);
  if (puVar8 == (undefined1 *)0x0) {
    pcStack_d0 = (char *)0x0;
  }
  else {
    pcStack_d0 = puVar8 + 1;
    *puVar8 = 0;
  }
  pcVar2 = pcStack_d0;
  iVar4 = (*(code *)PTR_strlen_0058b450)(auStack_b8);
  *(undefined1 *)((long)param_1 + 3) = 0xff;
  iVar5 = av_strcasecmp(auStack_b8,&UNK_0058f0a4);
  if ((iVar5 == 0) || (iVar5 = av_strcasecmp(auStack_b8,&UNK_005ac27f), iVar5 == 0)) {
    uVar6 = av_get_random_seed();
    auVar15._4_4_ = uVar6;
    auVar15._0_4_ = uVar6;
    auVar15._8_4_ = uVar6;
    auVar15._12_4_ = uVar6;
    auVar15 = vpshufb_avx(auVar15,_UNK_005b1050);
    *param_1 = auVar15._0_4_;
code_r0x004d043c:
    if (pcVar2 == (char *)0x0) {
      return 0;
    }
    if ((*pcVar2 == '0') && (pcVar2[1] == 'x')) {
      uVar11 = (*(code *)PTR_strtoul_0058b608)(pcVar2,&pcStack_d0,0x10);
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar11;
      auVar15 = vpunpckldq_avx(auVar16,_UNK_005b0700);
      auVar18 = vsubpd_avx(auVar15,_UNK_005b0050);
      auVar15 = vshufpd_avx(auVar18,auVar18,1);
      dVar14 = auVar15._0_8_ + auVar18._0_8_;
    }
    else {
      auVar17._0_8_ = (double)(*(code *)PTR_strtod_0058b5c0)(pcVar2,&pcStack_d0);
      auVar17._8_56_ = extraout_var;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = _UNK_005e42f8;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = _UNK_005e4330;
      auVar15 = vcmpsd_avx(auVar19,auVar17._0_16_,1);
      auVar18._8_8_ = 0;
      auVar18._0_8_ = auVar17._0_8_ * _UNK_005e4748;
      auVar15 = vblendvpd_avx(auVar18,auVar20,auVar15);
      auVar18 = vcmpsd_avx(auVar17._0_16_,ZEXT816(0) << 0x40,1);
      auVar15 = vblendvpd_avx(auVar15,auVar20,auVar18);
      dVar14 = auVar15._0_8_;
    }
    if ((((pcStack_d0 != pcVar2) && (*pcStack_d0 == '\0')) && (dVar14 <= _UNK_005e4748)) &&
       (0.0 <= dVar14)) {
      *(char *)((long)param_1 + 3) = (char)(int)dVar14;
      return 0;
    }
    av_log(uStack_c8,0x10,&UNK_005a1e27,pcVar2,param_2);
  }
  else {
    if ((bVar1) &&
       (lVar9 = (*(code *)PTR_strspn_0058b620)(auStack_b8,&UNK_00598a56), lVar9 != iVar4)) {
      lVar9 = (*(code *)PTR_bsearch_0058b768)(auStack_b8,color_table,0x8c,0x10,color_table_compare);
      if (lVar9 != 0) {
        *(undefined1 *)((long)param_1 + 2) = *(undefined1 *)(lVar9 + 10);
        *(undefined2 *)param_1 = *(undefined2 *)(lVar9 + 8);
        goto code_r0x004d043c;
      }
      puVar13 = &UNK_0058cb12;
    }
    else {
      uVar10 = (*(code *)PTR_strtoul_0058b608)(auStack_b8,&pcStack_c0,0x10);
      uVar7 = (uint)uVar10;
      if (*pcStack_c0 == '\0') {
        if (iVar4 != 6) {
          if (iVar4 != 8) goto code_r0x004d03fc;
          *(char *)((long)param_1 + 3) = (char)uVar10;
          uVar7 = (uint)((ulong)uVar10 >> 8) & 0xffffff;
        }
        *(char *)param_1 = (char)(uVar7 >> 0x10);
        *(char *)((long)param_1 + 1) = (char)(uVar7 >> 8);
        *(char *)((long)param_1 + 2) = (char)uVar7;
        goto code_r0x004d043c;
      }
code_r0x004d03fc:
      puVar13 = &UNK_00591fa7;
    }
    av_log(uStack_c8,0x10,puVar13,auStack_b8);
  }
  return 0xffffffea;
}

