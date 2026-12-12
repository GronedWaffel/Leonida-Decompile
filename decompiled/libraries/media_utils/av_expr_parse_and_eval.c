/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_expr_parse_and_eval
          (double *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined4 param_10,undefined8 param_11)

{
  long lVar1;
  undefined8 uVar2;
  double dVar3;
  long lStack_90;
  undefined1 *puStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [32];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  lStack_90 = 0;
  uVar2 = av_expr_parse(&lStack_90,param_2,param_3,param_5,param_6,param_7,param_8,param_10,param_11
                       );
  lVar1 = lStack_90;
  if ((int)uVar2 < 0) {
    *param_1 = NAN;
  }
  else {
    auStack_80._0_12_ = ZEXT812(0);
    auStack_80._12_4_ = 0;
    puStack_88 = eval_class;
    auStack_68 = ZEXT1232(ZEXT812(0));
    uStack_48 = 0;
    uStack_40 = param_9;
    uStack_28 = *(undefined8 *)(lStack_90 + 0x30);
    uStack_20 = *(undefined8 *)(lStack_90 + 0x38);
    uStack_70 = param_4;
    auStack_38 = auStack_80;
    dVar3 = (double)eval_expr(&puStack_88,lStack_90);
    *param_1 = dVar3;
    av_expr_free(lVar1);
    uVar2 = 0xffffffea;
    if (!NAN(*param_1)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

