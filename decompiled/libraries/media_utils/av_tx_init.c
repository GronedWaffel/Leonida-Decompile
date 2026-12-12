/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_tx_init(undefined8 *param_1,undefined8 *param_2,uint param_3,undefined4 param_4,int param_5,
              undefined8 *param_6,ulong param_7)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  iVar1 = -0x16;
  uStack_c4 = 0x3f800000;
  auStack_58 = ZEXT1632(auVar3);
  auStack_b8 = ZEXT1632(auVar3);
  uStack_c0 = 0x3ff0000000000000;
  if ((((param_2 != (undefined8 *)0x0) && (param_1 != (undefined8 *)0x0)) && (param_3 < 0x12)) &&
     (param_5 != 0)) {
    if (((param_6 == (undefined8 *)0x0) && (param_3 < 0x11)) &&
       ((0x12488U >> (param_3 & 0x1f) & 1) != 0)) {
      puVar2 = &uStack_c0;
    }
    else {
      puVar2 = (undefined8 *)&uStack_c4;
      if (param_6 != (undefined8 *)0x0) {
        puVar2 = param_6;
      }
      if ((param_3 & 0x1d) == 0) {
        puVar2 = param_6;
      }
      if (param_3 == 4) {
        puVar2 = param_6;
      }
    }
    auStack_98 = auStack_b8;
    auStack_78 = auStack_b8;
    auStack_38 = auStack_58;
    iVar1 = ff_tx_init_subtx(auStack_b8,param_3,
                             ((ulong)~(uint)param_7 << 0x3f | (ulong)((uint)param_7 & 2) << 0x3d) ^
                             0x4000000000000000 | param_7,0,param_5,param_4,puVar2);
    if (-1 < iVar1) {
      *param_1 = auStack_98._0_8_;
      *param_2 = auStack_98._8_8_;
      av_log(0,0x30,&UNK_005a6ccd);
      print_tx_structure(*param_1,0);
    }
  }
  return iVar1;
}

