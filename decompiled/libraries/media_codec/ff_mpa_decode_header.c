/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
ff_mpa_decode_header
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_68 [2];
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_44;
  
  iVar1 = ff_mpegaudio_decode_header(auStack_68,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    if (iStack_60 == 2) {
      *param_6 = 0x15000;
      uVar2 = 0x480;
    }
    else if (iStack_60 == 1) {
      *param_6 = 0x1502a;
      uVar2 = 0x180;
    }
    else {
      if (*param_6 != 0x1500d) {
        *param_6 = 0x15001;
      }
      uVar2 = 0x240;
      if (iStack_44 == 0) {
        uVar2 = 0x480;
      }
    }
    *param_4 = uVar2;
    *param_2 = uStack_5c;
    *param_3 = uStack_50;
    *param_5 = uStack_54;
    uVar2 = auStack_68[0];
  }
  return uVar2;
}

