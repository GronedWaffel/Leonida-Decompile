/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wh_pop(void)

{
  char cVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  
  uVar5 = wh_convert_C._12304_4_;
  uVar10 = (long)(int)wh_convert_C._12304_4_ - 1;
  wh_convert_C._12304_4_ = (undefined4)uVar10;
  lVar7 = uVar10 * 0x20;
  wh_convert_C._12340_4_ = wh_convert_C._12340_4_ - (uint)(byte)wh_convert_C[lVar7 + 0x1c];
  wh_convert_C._12348_4_ = wh_convert_C._12348_4_ - (uint)(byte)wh_convert_C[lVar7 + 0x1d];
  auVar2 = vpmovzxbd_avx(ZEXT216(*(ushort *)(wh_convert_C + lVar7 + 0x1f)));
  auVar12._8_8_ = 0;
  auVar12._0_8_ = wh_convert_C._12356_8_;
  auVar2 = vpsubd_avx(auVar12,auVar2);
  wh_convert_C._12356_8_ = auVar2._0_8_;
  if (wh_convert_C[lVar7 + 0x1e] != '\0') {
    wh_convert_C._12352_4_ = 0;
  }
  wh_convert_C._12308_8_ = *(undefined8 *)(wh_convert_C + lVar7 + 0x28);
  cVar1 = wh_convert_C[lVar7 + 0x10];
  if (((cVar1 == 'l') && (wh_convert_C[lVar7 + 0x11] == 'i')) &&
     (wh_convert_C[lVar7 + 0x12] == '\0')) {
    wh_convert_C[0x304c] = 0;
  }
  if (wh_convert_C[lVar7 + 0x22] != '\0') {
    bVar3 = 1;
    if ((wh_convert_C[lVar7 + 0x1e] == '\0') &&
       ((cVar1 != 'p' || (wh_convert_C[lVar7 + 0x11] != '\0')))) {
      iVar6 = (*(code *)PTR_strcmp_0058b4c0)(wh_convert_C + lVar7 + 0x10,&UNK_005a3578 /* "table" */);
      if (iVar6 != 0) {
        if (wh_convert_C[lVar7 + 0x21] == '\0') {
code_r0x00130681:
          bVar3 = 0;
        }
        else if (1 < (int)uVar5) {
          pcVar8 = wh_plain_C + (uVar10 & 0xffffffff) * 0x20 + 0x3052;
          do {
            if (((pcVar8[-2] == 'l') && (pcVar8[-1] == 'i')) && (*pcVar8 == '\0'))
            goto code_r0x00130681;
            uVar9 = (int)uVar10 - 1;
            uVar10 = (ulong)uVar9;
            pcVar8 = pcVar8 + -0x20;
          } while (0 < (int)uVar9);
        }
      }
    }
    if (wh_convert_C._12324_4_ == 0) {
      bVar11 = wh_convert_C._12332_4_ == 0;
    }
    else {
      wh_sync(wh_convert_C,&WH_PLAIN);
      uVar4 = wh_convert_C._0_8_;
      if (wh_convert_C._12336_4_ == 0) {
        if ((ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000) < 0x2ffa0) {
          *(undefined1 *)(wh_convert_C._0_8_ + (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000)) = 10;
          uVar9 = *(int *)(uVar4 + 0x30000) + 1;
          *(uint *)(uVar4 + 0x30000) = uVar9;
          *(undefined1 *)(uVar4 + (ulong)uVar9) = 0;
        }
        else {
          *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
          wh_convert_C._12336_4_ = 1;
        }
      }
      bVar11 = true;
      wh_convert_C._12324_4_ = 0;
      wh_convert_C._12332_4_ = 0;
    }
    uVar4 = wh_convert_C._0_8_;
    if ((bool)(bVar3 & bVar11)) {
      uVar9 = *(uint *)(wh_convert_C._0_8_ + 0x30000);
      if ((ulong)uVar9 != 0) {
        if (wh_convert_C._12336_4_ == 0) {
          if (uVar9 < 0x2ffa0) {
            *(undefined1 *)(wh_convert_C._0_8_ + (ulong)uVar9) = 10;
            uVar9 = *(int *)(uVar4 + 0x30000) + 1;
            *(uint *)(uVar4 + 0x30000) = uVar9;
            *(undefined1 *)(uVar4 + (ulong)uVar9) = 0;
          }
          else {
            *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
            wh_convert_C._12336_4_ = 1;
          }
        }
        wh_convert_C._12332_4_ = 1;
      }
    }
    wh_convert_C._12328_4_ = 0;
  }
  return;
}

