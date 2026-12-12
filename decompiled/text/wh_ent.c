/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long wh_ent(long param_1,ulong param_2,char *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_71 [9];
  ulong uStack_68;
  char *pcStack_60;
  ulong uStack_58;
  long lStack_50;
  ulong uStack_48;
  char *pcStack_40;
  undefined4 uStack_34;
  
  pcStack_60 = param_3;
  if (param_2 != 0) {
    uVar6 = 0;
    pcStack_40 = param_3;
    do {
      uStack_68 = uVar6 + 1;
      if (*(char *)(param_1 + uVar6) == '&') {
        if (param_2 <= uStack_68) {
code_r0x001303d0:
          *pcStack_40 = '&';
          goto code_r0x001303d8;
        }
        uVar4 = 2;
        uVar11 = uVar6 + 1;
        do {
          if (((ulong)*(byte *)(param_1 + uVar11) < 0x3d) &&
             ((0x1800004100000000U >> ((ulong)*(byte *)(param_1 + uVar11) & 0x3f) & 1) != 0))
          goto code_r0x00130210;
          uVar11 = uVar11 + 1;
        } while ((uVar11 < param_2) && (bVar14 = uVar4 < 0xc, uVar4 = uVar4 + 1, bVar14));
        if (param_2 <= uVar11) goto code_r0x001303d0;
code_r0x00130210:
        if (*(char *)(param_1 + uVar11) != ';') goto code_r0x001303d0;
        uStack_48 = uVar6;
        if (*(char *)(param_1 + uVar6 + 1) == '#') {
          bVar5 = *(byte *)(param_1 + 2 + uVar6) & 0xdf;
          uVar6 = uVar6 + 2 + (ulong)(bVar5 == 0x58);
          if (uVar11 <= uVar6) goto code_r0x001303d0;
          iVar12 = 10;
          if (bVar5 == 0x58) {
            iVar12 = 0x10;
          }
          uVar2 = 0;
          do {
            uVar10 = (int)*(char *)(param_1 + uVar6) - 0x30;
            if ((9 < uVar10) &&
               (uVar9 = (int)*(char *)(param_1 + uVar6) | 0x20, uVar10 = uVar9 - 0x57,
               5 < uVar9 - 0x61)) {
              uVar10 = 0xffffffff;
            }
            if (((int)uVar10 < 0) || (bVar5 != 0x58 && 9 < (int)uVar10)) goto code_r0x001303d0;
            uVar6 = uVar6 + 1;
            uVar2 = uVar2 * iVar12 + uVar10;
          } while (uVar6 < uVar11);
        }
        else if ((uVar11 - 1) + ~uVar6 < 8) {
          lVar7 = ~uVar6 + uVar11;
          uStack_58 = param_2;
          lStack_50 = param_1;
          (*(code *)PTR_memcpy_0058b460)(auStack_71,param_1 + uVar6 + 1,lVar7);
          iVar12 = 0;
          iVar13 = 0xfc;
          auStack_71[lVar7] = 0;
          do {
            while( true ) {
              uVar2 = (uint)(iVar13 + iVar12) >> 1;
              iVar3 = (*(code *)PTR_strcmp_0058b4c0)(auStack_71,WH_ENT + (ulong)uVar2 * 0xc);
              param_2 = uStack_58;
              param_1 = lStack_50;
              if (iVar3 == 0) {
                uVar2 = (uint)*(ushort *)(WH_ENT + (ulong)uVar2 * 0xc + 10);
                goto code_r0x0013038c;
              }
              if (-1 < iVar3) break;
              iVar13 = uVar2 - 1;
              if (iVar13 < iVar12) goto code_r0x00130360;
            }
            iVar12 = uVar2 + 1;
          } while (iVar12 <= iVar13);
code_r0x00130360:
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
        }
code_r0x0013038c:
        if ((uVar2 & 0xffffffe0) == 0x80) {
          uVar2 = (uint)*(ushort *)(&UNK_005f8570 + (ulong)uVar2 * 2);
        }
        if (uVar2 - 0x110000 < 0xffef0001 || (uVar2 & 0x1ff800) == 0xd800) goto code_r0x001303d0;
        uVar1 = (undefined1)uVar2;
        if (uVar2 < 0x80) {
          uStack_34 = CONCAT31(uStack_34._1_3_,uVar1);
          puVar8 = (undefined1 *)((long)&uStack_34 + 1);
        }
        else if (uVar2 < 0x800) {
          puVar8 = (undefined1 *)((long)&uStack_34 + 2);
          uStack_34 = CONCAT22(uStack_34._2_2_,CONCAT11(uVar1,(char)(uVar2 >> 6))) & 0xffff3fff |
                      0x80c0;
        }
        else if (uVar2 < 0x10000) {
          puVar8 = (undefined1 *)((long)&uStack_34 + 3);
          uStack_34 = CONCAT13(uStack_34._3_1_,
                               CONCAT12(uVar1,CONCAT11((char)(uVar2 >> 6),(char)(uVar2 >> 0xc)))) &
                      0xff3f3fff | 0x8080e0;
        }
        else {
          puVar8 = &stack0xffffffffffffffd0;
          auVar15._4_4_ = uVar2;
          auVar15._0_4_ = uVar2;
          auVar15._8_4_ = uVar2;
          auVar15._12_4_ = uVar2;
          auVar15 = vpsrlvd_avx2(auVar15,_UNK_005b03c0);
          auVar15 = vpshufb_avx(auVar15,_UNK_005b0f60);
          auVar15 = vpand_avx(auVar15,_UNK_005b20a0);
          auVar15 = vpor_avx(auVar15,_UNK_005b0240);
          uStack_34 = auVar15._0_4_;
        }
        uVar6 = uVar11 + 1;
        uVar11 = (long)puVar8 - (long)&uStack_34;
        if (uVar6 - uStack_48 < uVar11) {
          *pcStack_40 = '&';
          pcStack_40 = pcStack_40 + 1;
          uVar6 = uStack_68;
        }
        else {
          (*(code *)PTR_memcpy_0058b460)(pcStack_40,&uStack_34,uVar11);
          pcStack_40 = pcStack_40 + uVar11;
        }
      }
      else {
        *pcStack_40 = *(char *)(param_1 + uVar6);
code_r0x001303d8:
        pcStack_40 = pcStack_40 + 1;
        uVar6 = uStack_68;
      }
      param_3 = pcStack_40;
    } while (uVar6 < param_2);
  }
  return (long)param_3 - (long)pcStack_60;
}

