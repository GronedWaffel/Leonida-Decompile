/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ac3_decode_init(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  lVar2 = *(long *)(param_1 + 0x20);
  uStack_5c = 0x3f800000;
  *(long *)(lVar2 + 8) = param_1;
  iVar3 = av_tx_init(lVar2 + 0x98,lVar2 + 0xa8,1,1,0x80,&uStack_5c,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = av_tx_init(lVar2 + 0xa0,lVar2 + 0xb0,1,1,0x100,&uStack_5c,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  ff_kbd_window_init(_UNK_005e4b80,lVar2 + 0x14e80,0x100);
  ff_bswapdsp_init(lVar2 + 0x28);
  lVar4 = avpriv_float_dsp_alloc(*(uint *)(param_1 + 0x40) & 0x800000);
  *(long *)(lVar2 + 0x38) = lVar4;
  if (lVar4 == 0) {
    return -0xc;
  }
  ff_ac3dsp_init(lVar2 + 0x40);
  av_lfg_init(lVar2 + 0xd51c,0);
  uStack_50 = _UNK_00f0a1f8;
  uStack_58 = _UNK_00f0a1f0;
  uStack_28 = _UNK_00f0a1e8;
  uStack_30 = _UNK_00f0a1e0;
  uStack_38 = _UNK_00f0a1d8;
  *(undefined4 *)(param_1 + 0x15c) = 8;
  uStack_48 = _UNK_00f0a200;
  if (1 < *(int *)(param_1 + 0x164)) {
    lVar4 = *(long *)(param_1 + 0x20) + 0x128;
    iVar3 = av_channel_layout_compare(lVar4,&uStack_38);
    if (iVar3 == 0) {
      uVar7 = 4;
      uVar6 = 1;
    }
    else {
      if ((*(int *)(param_1 + 0x164) < 3) ||
         (iVar3 = av_channel_layout_compare(lVar4,&uStack_58), iVar3 != 0)) goto code_r0x001be5c6;
      uVar7 = 3;
      uVar6 = 2;
    }
    av_channel_layout_uninit(param_1 + 0x160);
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(undefined4 *)(param_1 + 0x164) = uVar6;
    *(undefined8 *)(param_1 + 0x168) = uVar7;
    *(undefined8 *)(param_1 + 0x170) = 0;
  }
code_r0x001be5c6:
  lVar4 = lVar2 + 0xf280;
  lVar5 = -0x38;
  *(undefined4 *)(lVar2 + 0xb114) = 1;
  do {
    lVar1 = lVar4 + 0x1c00;
    *(long *)(lVar2 + 0xf0 + lVar5) = lVar4;
    lVar4 = lVar4 + 0x400;
    *(long *)(lVar2 + 0x128 + lVar5) = lVar1;
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0);
  if (ac3_decode_init_init_static_once == '\0') {
    ac3_float_tables_init();
    ac3_decode_init_init_static_once = '\x01';
  }
  return 0;
}

