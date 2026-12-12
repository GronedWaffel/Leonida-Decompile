/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void pl_cover(long param_1)

{
  char *pcVar1;
  undefined1 auVar2 [32];
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [32];
  undefined1 auStack_218 [32];
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [32];
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [32];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [20];
  undefined1 auStack_138 [12];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined8 uStack_48;
  long lStack_40;
  ulong uStack_38;
  
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  auStack_c8 = ZEXT1632(auVar12);
  auStack_138 = (undefined1  [12])0x0;
  auStack_128 = ZEXT1632(auVar12);
  auStack_14c = ZEXT420(0);
  auStack_258 = ZEXT1632(auVar12);
  auStack_238 = auStack_258;
  auStack_218 = auStack_258;
  auStack_1f8 = auStack_258;
  auStack_1d8 = auStack_258;
  auStack_1b8 = auStack_258;
  auStack_198 = auStack_258;
  auStack_178 = auStack_258;
  auStack_158 = auVar12._0_12_;
  auStack_108 = auStack_128;
  auStack_e8 = auStack_128;
  if (param_1 != 0) {
    lVar6 = (*(code *)PTR_opendir_0058b5e0)();
    if (lVar6 != 0) {
      lStack_40 = param_1;
      lVar7 = (*(code *)PTR_readdir_0058b5e8)(lVar6);
      puVar11 = PTR_readdir_0058b5e8;
      while (lVar7 != 0) {
        pcVar1 = (char *)(lVar7 + 8);
        lVar8 = (*(code *)PTR_strrchr_0058b648)(pcVar1,0x2e);
        if (((((*(char *)(lVar7 + 6) != '\x04') && (lVar8 != 0 && *pcVar1 != '.')) &&
             (uVar9 = (*(code *)PTR_strlen_0058b450)(pcVar1), uVar9 < 0x80)) &&
            (((iVar4 = strcasecmp(lVar8,&UNK_0058be6a /* ".jpg" */), iVar4 == 0 ||
              (iVar4 = strcasecmp(lVar8,&UNK_005925eb /* ".jpeg" */), iVar4 == 0)) ||
             (iVar4 = strcasecmp(lVar8,&UNK_00598ead /* ".png" */), iVar4 == 0)))) &&
           ((auStack_128[0] == '\0' ||
            (iVar4 = (*(code *)PTR_strcmp_0058b4c0)(pcVar1,auStack_128), iVar4 < 0)))) {
          (*(code *)PTR_strcpy_0058b5d8)(auStack_128,pcVar1);
        }
        lVar7 = (*(code *)puVar11)(lVar6);
      }
      (*(code *)PTR_closedir_0058b5f0)(lVar6);
      param_1 = lStack_40;
    }
    if (auStack_128[0] != '\0') {
      (*(code *)PTR_snprintf_0058b398)(auStack_258,300,&UNK_0059029b /* "%s/%s" */,param_1,auStack_128);
    }
  }
  iVar4 = (*(code *)PTR_strcmp_0058b4c0)(auStack_258,g_plCov);
  if (iVar4 != 0) {
    (*(code *)PTR_strcpy_0058b5d8)(g_plCov,auStack_258);
    g_plHave = 0;
    if (auStack_258[0] != '\0') {
      uStack_38 = 0;
      (*(code *)PTR_clock_gettime_0058b430)(4,auStack_a8);
      auVar2 = auStack_a8;
      uVar3 = auStack_a8._8_8_;
      lVar6 = pl_read(auStack_258,0x1000000,&uStack_38);
      if (lVar6 == 0) {
        iVar4 = -4;
      }
      else {
        uVar10 = (*(code *)PTR_strrchr_0058b648)(auStack_258,0x2e);
        iVar4 = strcasecmp(uVar10,&UNK_00598ead /* ".png" */);
        if (iVar4 == 0) {
          auVar13._0_12_ = ZEXT812(0);
          auVar13._12_4_ = 0;
          uStack_48 = 0;
          auStack_68 = ZEXT1632(auVar13);
          auStack_88 = ZEXT1632(auVar13);
          auStack_a8 = ZEXT1232(ZEXT412(1) << 0x40);
          iVar5 = png_image_begin_read_from_memory(auStack_a8,lVar6);
          iVar4 = -1;
          if (iVar5 != 0) {
            if (((uint)auStack_a8._16_4_ < 0x801 && (uint)auStack_a8._12_4_ < 0x801) &&
               (lVar7 = (*(code *)PTR_malloc_0058b4b8)(auStack_a8._12_4_ * auStack_a8._16_4_ * 3),
               lVar7 != 0)) {
              auStack_a8._20_4_ = 2;
              iVar5 = png_image_finish_read(auStack_a8,&png_thumb_black,lVar7,0,0);
              if (iVar5 == 0) {
                (*(code *)PTR_free_0058b468)(lVar7);
              }
              else {
                iVar4 = rgb_thumb(lVar7,auStack_a8._12_4_,auStack_a8._16_4_,0x80,g_plPx);
              }
            }
            else {
              png_image_free(auStack_a8);
              iVar4 = -3;
            }
          }
        }
        else {
          iVar4 = jpeg_thumb(lVar6,uStack_38 & 0xffffffff,0x80,g_plPx);
        }
      }
      (*(code *)PTR_free_0058b468)(lVar6);
      g_plHave = (uint)(iVar4 == 0);
      if (iVar4 == 0) {
        puVar11 = &UNK_0059c997 /* "decoded" */;
      }
      else if (iVar4 == -2) {
        puVar11 = &UNK_0059256f /* "unsupported JPEG (progressive?): icon" */;
      }
      else {
        puVar11 = &UNK_00598eb2 /* "not readable: icon" */;
        if (iVar4 == -3) {
          puVar11 = &UNK_005a70b3 /* "over 2048x2048 (or no memory): icon" */;
        }
      }
      (*(code *)PTR_clock_gettime_0058b430)(4,auStack_a8);
      logf_(&UNK_005aef6d /* "player: cover %s -> %s (%d ms)" */,auStack_258,puVar11,
            ((int)((ulong)auStack_a8._8_8_ / 1000000) - (int)((ulong)uVar3 / 1000000)) +
            (auStack_a8._0_4_ - auVar2._0_4_) * 1000);
    }
    g_plSeq = g_plSeq + 1 + (uint)(g_plSeq == -1);
  }
  return;
}

