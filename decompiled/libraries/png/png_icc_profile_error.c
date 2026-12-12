/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_icc_profile_error
               (undefined8 param_1,long param_2,undefined8 param_3,ulong param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 uVar7;
  undefined1 auStack_128 [5];
  undefined2 uStack_123;
  undefined1 auStack_121 [201];
  undefined1 auStack_58 [24];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (param_2 != 0) {
    *(byte *)(param_2 + 0x4b) = *(byte *)(param_2 + 0x4b) | 0x80;
  }
  uStack_40 = param_1;
  uStack_38 = param_5;
  lVar3 = png_safecat(auStack_128,0xc4,0,&UNK_0059ecf6);
  uVar4 = png_safecat(auStack_128,lVar3 + 0x4f,lVar3,param_3);
  lVar3 = png_safecat(auStack_128,0xc4,uVar4,&UNK_005ab65f);
  uVar5 = param_4 >> 0x18;
  if (((((uVar5 == 0x20) || (uVar5 - 0x30 < 10)) || ((uVar5 & 0xffffffffffffffdf) - 0x41 < 0x1a)) &&
      ((((uVar1 = (uint)(param_4 >> 0x10), (ulong)(uVar1 & 0xdf) - 0x41 < 0x1a ||
         (uVar5 = param_4 >> 0x10 & 0xff, (int)uVar5 == 0x20)) || (uVar5 - 0x30 < 10)) &&
       (((uVar2 = (uint)(param_4 >> 8), (ulong)(uVar2 & 0xdf) - 0x41 < 0x1a ||
         (uVar5 = param_4 >> 8 & 0xff, (int)uVar5 == 0x20)) || (uVar5 - 0x30 < 10)))))) &&
     ((((ulong)((uint)param_4 & 0xdf) - 0x41 < 0x1a || ((int)(param_4 & 0xff) == 0x20)) ||
      ((param_4 & 0xff) - 0x30 < 10)))) {
    auStack_128[lVar3] = 0x27;
    uVar7 = (undefined1)(param_4 >> 0x18);
    if (0x5e < ((uint)(param_4 >> 0x18) & 0xff) - 0x20) {
      uVar7 = 0x3f;
    }
    auStack_128[lVar3 + 1] = uVar7;
    uVar7 = (undefined1)(param_4 >> 0x10);
    if (0x5e < (uVar1 & 0xff) - 0x20) {
      uVar7 = 0x3f;
    }
    auStack_128[lVar3 + 2] = uVar7;
    uVar7 = (undefined1)(param_4 >> 8);
    if (0x5e < (uVar2 & 0xff) - 0x20) {
      uVar7 = 0x3f;
    }
    auStack_128[lVar3 + 3] = uVar7;
    uVar7 = 0x3f;
    if (((uint)param_4 & 0xff) - 0x20 < 0x5f) {
      uVar7 = (char)param_4;
    }
    lVar6 = lVar3 + 8;
    auStack_128[lVar3 + 4] = uVar7;
    *(undefined2 *)(auStack_128 + lVar3 + 5) = 0x3a27;
    auStack_128[lVar3 + 7] = 0x20;
  }
  else {
    uVar4 = png_format_number(auStack_58,&uStack_40,3,param_4);
    uVar4 = png_safecat(auStack_128,0xc4,lVar3,uVar4);
    lVar6 = png_safecat(auStack_128,0xc4,uVar4,&UNK_0059267d);
  }
  png_safecat(auStack_128,0xc4,lVar6,uStack_38);
  png_chunk_report(uStack_40,auStack_128,2 - (uint)(param_2 == 0));
  return;
}

