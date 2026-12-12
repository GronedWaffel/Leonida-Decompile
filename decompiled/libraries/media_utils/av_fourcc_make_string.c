/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_fourcc_make_string(long param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined *puVar7;
  long lVar8;
  
  uVar6 = param_2 & 0xff;
  if (uVar6 - 0x41 < 0x1a || (uVar6 - 0x61 < 0x1a || uVar6 - 0x30 < 10)) {
    puVar7 = &UNK_005a1eef;
  }
  else if (uVar6 == 0) {
    puVar7 = &UNK_005ab360;
  }
  else {
    lVar8 = (*(code *)PTR_memchr_0058b5c8)(&UNK_00591090,uVar6,5);
    puVar7 = &UNK_005a1eef;
    if (lVar8 == 0) {
      puVar7 = &UNK_005ab360;
    }
  }
  uVar6 = (*(code *)PTR_snprintf_0058b398)(param_1,0x20,puVar7,uVar6);
  if (-1 < (int)uVar6) {
    uVar1 = (ulong)uVar6;
    uVar6 = param_2 >> 8 & 0xff;
    uVar4 = 0;
    if (uVar1 < 0x21) {
      uVar4 = 0x20 - uVar1;
    }
    if (uVar6 - 0x41 < 0x1a || (uVar6 - 0x61 < 0x1a || uVar6 - 0x30 < 10)) {
      puVar7 = &UNK_005a1eef;
    }
    else if (uVar6 == 0) {
      puVar7 = &UNK_005ab360;
    }
    else {
      lVar8 = (*(code *)PTR_memchr_0058b5c8)(&UNK_00591090,uVar6,5);
      puVar7 = &UNK_005a1eef;
      if (lVar8 == 0) {
        puVar7 = &UNK_005ab360;
      }
    }
    uVar6 = (*(code *)PTR_snprintf_0058b398)(param_1 + uVar1,uVar4,puVar7,uVar6);
    if (-1 < (int)uVar6) {
      uVar2 = (ulong)uVar6;
      lVar8 = param_1 + uVar1 + uVar2;
      uVar1 = 0;
      if (uVar2 <= uVar4) {
        uVar1 = uVar4 - uVar2;
      }
      uVar6 = param_2 >> 0x10 & 0xff;
      if (uVar6 - 0x41 < 0x1a || (uVar6 - 0x61 < 0x1a || uVar6 - 0x30 < 10)) {
        puVar7 = &UNK_005a1eef;
      }
      else if (uVar6 == 0) {
        puVar7 = &UNK_005ab360;
      }
      else {
        lVar3 = (*(code *)PTR_memchr_0058b5c8)(&UNK_00591090,uVar6,5);
        puVar7 = &UNK_005a1eef;
        if (lVar3 == 0) {
          puVar7 = &UNK_005ab360;
        }
      }
      uVar6 = (*(code *)PTR_snprintf_0058b398)(lVar8,uVar1,puVar7,uVar6);
      if (-1 < (int)uVar6) {
        uVar4 = (ulong)uVar6;
        lVar3 = 0;
        if (uVar4 <= uVar1) {
          lVar3 = uVar1 - uVar4;
        }
        uVar6 = param_2 >> 0x18;
        if (uVar6 - 0x41 < 0x1a || (uVar6 - 0x61 < 0x1a || uVar6 - 0x30 < 10)) {
          puVar7 = &UNK_005a1eef;
        }
        else if (param_2 >> 0x18 == 0) {
          puVar7 = &UNK_005ab360;
        }
        else {
          lVar5 = (*(code *)PTR_memchr_0058b5c8)(&UNK_00591090,uVar6,5);
          puVar7 = &UNK_005a1eef;
          if (lVar5 == 0) {
            puVar7 = &UNK_005ab360;
          }
        }
        (*(code *)PTR_snprintf_0058b398)(lVar8 + uVar4,lVar3,puVar7,uVar6);
      }
    }
  }
  return param_1;
}

