/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool id3_tags(short *param_1,ulong param_2,char *param_3,char *param_4,undefined8 param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  char cVar7;
  byte bVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  undefined1 uStack_98;
  undefined8 uStack_97;
  undefined6 uStack_8f;
  undefined1 uStack_89;
  undefined1 uStack_88;
  undefined6 uStack_87;
  undefined8 uStack_81;
  short *psStack_78;
  undefined *puStack_70;
  undefined *puStack_68;
  ulong uStack_60;
  long lStack_58;
  char *pcStack_50;
  char *pcStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  *param_4 = '\0';
  *param_3 = '\0';
  if (param_2 < 0xb) {
    cVar7 = '\0';
    goto code_r0x0013f3d4;
  }
  if (((char)param_1[1] == '3' && *param_1 == 0x4449) &&
     (cVar7 = *(char *)((long)param_1 + 3), (byte)(cVar7 - 2U) < 3)) {
    lVar12 = 10;
    uVar10 = (ulong)((*(byte *)(param_1 + 4) & 0x7f) << 7) + 10 +
             (ulong)((*(byte *)((long)param_1 + 7) & 0x7f) << 0xe |
                     (*(byte *)(param_1 + 3) & 0x7f) << 0x15 | *(byte *)((long)param_1 + 9) & 0x7f);
    if (param_2 <= uVar10) {
      uVar10 = param_2;
    }
    lStack_38 = (ulong)(cVar7 != '\x02') * 4 + 6;
    if (((cVar7 != '\x02') && ((*(byte *)((long)param_1 + 5) & 0x40) != 0)) && (0xd < uVar10)) {
      if (cVar7 == '\x03') {
        uVar6 = (ulong)((uint)*(byte *)(param_1 + 6) << 8 |
                       (uint)*(byte *)((long)param_1 + 0xb) << 0x10 |
                       (uint)*(byte *)(param_1 + 5) << 0x18) + 4 +
                (ulong)*(byte *)((long)param_1 + 0xd);
      }
      else {
        auVar2 = vpmovzxbw_avx(ZEXT216(*(ushort *)((long)param_1 + 0xb)));
        auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(param_1 + 5),1);
        auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)((long)param_1 + 0xd),3);
        auVar2 = vpand_avx(auVar2,_UNK_005b0b80);
        auVar2 = vpmovzxbd_avx(auVar2);
        auVar3 = vpsllvd_avx2(auVar2,_UNK_005b0830);
        auVar2 = vpshufd_avx(auVar3,0xee);
        auVar2 = vpor_avx(auVar3,auVar2);
        auVar3 = vpshufd_avx(auVar2,0x55);
        auVar2 = vpor_avx(auVar2,auVar3);
        uVar6 = (ulong)auVar2._0_4_;
      }
      lVar12 = uVar6 + 10;
    }
    uVar6 = lStack_38 + lVar12;
    if (uVar10 < uVar6) goto code_r0x0013f2c1;
    bVar13 = cVar7 != '\x02';
    puStack_70 = &UNK_0059c992 /* "TIT2" */;
    puStack_68 = &UNK_005a3698 /* "TPE1" */;
    if (!bVar13) {
      puStack_70 = &UNK_0059fe6a /* "TT2" */;
    }
    if (!bVar13) {
      puStack_68 = &UNK_005a70af /* "TP1" */;
    }
    lStack_58 = (ulong)bVar13 + 3;
    psStack_78 = param_1;
    uStack_60 = param_2;
    pcStack_50 = param_3;
    pcStack_48 = param_4;
    uStack_40 = param_5;
    do {
      if (*(char *)((long)psStack_78 + lVar12) == '\0') break;
      lVar1 = (long)psStack_78 + lVar12;
      if (cVar7 == '\x02') {
        uVar11 = (ulong)((uint)*(byte *)(lVar1 + 4) << 8 | (uint)*(byte *)(lVar1 + 3) << 0x10);
        bVar8 = *(byte *)(lVar1 + 5);
      }
      else if (cVar7 == '\x03') {
        uVar11 = (ulong)((uint)*(byte *)(lVar1 + 6) << 8 |
                        (uint)*(byte *)(lVar1 + 5) << 0x10 | (uint)*(byte *)(lVar1 + 4) << 0x18);
        bVar8 = *(byte *)(lVar1 + 7);
      }
      else {
        uVar11 = (ulong)((*(byte *)(lVar1 + 6) & 0x7f) << 7 |
                        (*(byte *)(lVar1 + 5) & 0x7f) << 0xe | (*(byte *)(lVar1 + 4) & 0x7f) << 0x15
                        );
        bVar8 = *(byte *)(lVar1 + 7) & 0x7f;
      }
      uVar11 = bVar8 | uVar11;
      if (uVar10 - uVar6 < uVar11) break;
      iVar5 = (*(code *)PTR_memcmp_0058b438)(lVar1,puStack_70,lStack_58);
      pcVar9 = pcStack_50;
      if ((iVar5 == 0) ||
         (iVar5 = (*(code *)PTR_memcmp_0058b438)(lVar1,puStack_68,lStack_58), pcVar9 = pcStack_48,
         iVar5 == 0)) {
        id3_str(pcVar9,uStack_40,lVar1 + lStack_38,uVar11);
      }
      lVar12 = lVar12 + lStack_38 + uVar11;
      uVar6 = lStack_38 + lVar12;
    } while (uVar6 <= uVar10);
    cVar7 = *pcStack_50;
    param_3 = pcStack_50;
    param_2 = uStack_60;
    param_5 = uStack_40;
    param_1 = psStack_78;
    param_4 = pcStack_48;
  }
  else {
code_r0x0013f2c1:
    cVar7 = '\0';
  }
  if (0x7f < param_2 && cVar7 == '\0') {
    if (*(char *)((long)param_1 + (param_2 - 0x7e)) == 'G' &&
        *(short *)((long)param_1 + (param_2 - 0x80)) == 0x4154) {
      uStack_98 = 0;
      uStack_97 = *(undefined8 *)((long)param_1 + (param_2 - 0x7d));
      uVar4 = *(undefined8 *)((long)param_1 + (param_2 - 0x75));
      uStack_81 = *(undefined8 *)((long)param_1 + (param_2 - 0x67));
      uStack_87 = (undefined6)((ulong)*(undefined8 *)((long)param_1 + (param_2 - 0x6f)) >> 0x10);
      uStack_8f = (undefined6)uVar4;
      uStack_89 = (undefined1)((ulong)uVar4 >> 0x30);
      uStack_88 = (undefined1)((ulong)uVar4 >> 0x38);
      id3_str(param_3,param_5,&uStack_98,0x1f);
      for (lVar12 = (*(code *)PTR_strlen_0058b450)(param_3);
          (lVar12 != 0 && (param_3[lVar12 + -1] == ' ')); lVar12 = lVar12 + -1) {
        param_3[lVar12 + -1] = '\0';
      }
      uStack_97 = *(undefined8 *)((long)param_1 + (param_2 - 0x5f));
      uVar4 = *(undefined8 *)((long)param_1 + (param_2 - 0x57));
      uStack_81 = *(undefined8 *)((long)param_1 + (param_2 - 0x49));
      uStack_87 = (undefined6)((ulong)*(undefined8 *)((long)param_1 + (param_2 - 0x51)) >> 0x10);
      uStack_8f = (undefined6)uVar4;
      uStack_89 = (undefined1)((ulong)uVar4 >> 0x30);
      uStack_88 = (undefined1)((ulong)uVar4 >> 0x38);
      id3_str(param_4,param_5,&uStack_98,0x1f);
      for (lVar12 = (*(code *)PTR_strlen_0058b450)(param_4);
          (lVar12 != 0 && (param_4[lVar12 + -1] == ' ')); lVar12 = lVar12 + -1) {
        param_4[lVar12 + -1] = '\0';
      }
      cVar7 = *param_3;
    }
    else {
      cVar7 = '\0';
    }
  }
code_r0x0013f3d4:
  return cVar7 != '\0';
}

