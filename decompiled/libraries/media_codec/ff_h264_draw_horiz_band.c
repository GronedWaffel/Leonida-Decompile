/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_draw_horiz_band(long param_1,undefined8 param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [16];
  undefined4 uStack_3c;
  
  lVar1 = *(long *)(param_1 + 8);
  if (*(long *)(lVar1 + 0xb8) != 0) {
    lVar2 = *(long *)(param_1 + 0x6f58);
    if (*(int *)(param_1 + 0x795c) != 3) {
      if ((*(int *)(param_1 + 0x7960) != 0) && ((*(byte *)(lVar1 + 0xb0) & 2) == 0)) {
        return;
      }
      param_4 = param_4 * 2;
      param_3 = param_3 * 2;
    }
    iVar4 = *(int *)(lVar1 + 0x74);
    lVar3 = av_pix_fmt_desc_get(*(undefined4 *)(lVar1 + 0x88));
    auStack_4c._0_12_ = ZEXT812(0);
    auStack_4c._12_4_ = 0;
    iVar4 = iVar4 - param_3;
    iStack_58 = *(int *)(lVar2 + 0x40) * param_3;
    iStack_54 = (param_3 >> (*(byte *)(lVar3 + 10) & 0x1f)) * *(int *)(lVar2 + 0x44);
    if (param_4 < iVar4) {
      iVar4 = param_4;
    }
    uStack_3c = 0;
    iStack_50 = iStack_54;
    (**(code **)(lVar1 + 0xb8))
              (lVar1,lVar2,&iStack_58,param_3,*(undefined4 *)(param_1 + 0x795c),iVar4);
  }
  return;
}

