/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

long av_asprintf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  int iVar1;
  long lVar2;
  long alStack_110 [2];
  undefined1 *puStack_100;
  undefined1 *puStack_f8;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined8 uStack_88;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if (in_AL != '\0') {
    uStack_b8 = param_1;
    uStack_a8 = param_2;
    uStack_98 = param_3;
    uStack_88 = param_4;
    uStack_78 = param_5;
    uStack_68 = param_6;
    uStack_58 = param_7;
    uStack_48 = param_8;
  }
  alStack_110[1] = 0x3000000008;
  puStack_100 = &stack0x00000008;
  puStack_f8 = auStack_e8;
  uStack_e0 = param_10;
  uStack_d8 = param_11;
  uStack_d0 = param_12;
  uStack_c8 = param_13;
  uStack_c0 = param_14;
  iVar1 = (*(code *)PTR_vsnprintf_0058b4a0)(0,0,param_9,alStack_110 + 1);
  lVar2 = 0;
  if (-1 < iVar1) {
    lVar2 = av_malloc(iVar1 + 1);
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else {
      alStack_110[1] = 0x3000000008;
      alStack_110[0] = lVar2;
      puStack_100 = &stack0x00000008;
      puStack_f8 = auStack_e8;
      iVar1 = (*(code *)PTR_vsnprintf_0058b4a0)(lVar2,iVar1 + 1,param_9,alStack_110 + 1);
      if (iVar1 < 0) {
        av_freep(alStack_110);
        lVar2 = alStack_110[0];
      }
    }
  }
  return lVar2;
}

