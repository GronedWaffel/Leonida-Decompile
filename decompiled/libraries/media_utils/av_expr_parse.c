/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_expr_parse(long *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                 undefined8 param_9)

{
  byte bVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  int iVar5;
  long lVar6;
  byte *pbVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 auVar12 [16];
  long lStack_b0;
  long *plStack_a8;
  undefined1 *puStack_a0;
  undefined1 auStack_98 [24];
  undefined8 uStack_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  undefined8 uStack_38;
  
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  uStack_38 = 0;
  lStack_b0 = 0;
  auStack_78 = ZEXT1632(auVar12);
  _auStack_98 = ZEXT1632(auVar12);
  plStack_a8 = param_1;
  auStack_58 = auStack_78;
  lVar6 = (*(code *)PTR_strlen_0058b450)(param_2);
  pbVar7 = (byte *)av_malloc(lVar6 + 1);
  auVar4 = auStack_58;
  auVar2 = _auStack_98;
  if (pbVar7 == (byte *)0x0) {
    iVar5 = -0xc;
  }
  else {
    bVar1 = *param_2;
    pbVar10 = pbVar7;
    pbVar11 = param_2;
    while (bVar1 != 0) {
      pbVar11 = pbVar11 + 1;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        *pbVar10 = bVar1;
        pbVar10 = pbVar10 + 1;
      }
      bVar1 = *pbVar11;
    }
    *pbVar10 = 0;
    puStack_a0 = eval_class;
    auStack_98._0_4_ = 100;
    auVar3 = _auStack_98;
    stack0xffffffffffffff78 = auVar2._16_16_;
    auStack_98._0_8_ = auVar3._0_8_;
    auStack_98._8_8_ = pbVar7;
    uStack_80 = param_3;
    auStack_78._8_8_ = param_4;
    auStack_78._0_8_ = param_5;
    auStack_78._16_8_ = param_7;
    auStack_78._24_8_ = param_6;
    auStack_58._8_4_ = param_8;
    auVar2 = auStack_58;
    auStack_58._24_8_ = auVar4._24_8_;
    auStack_58._0_16_ = auVar2._0_16_;
    auStack_58._16_8_ = param_9;
    iVar5 = parse_expr(&lStack_b0,&puStack_a0);
    lVar6 = lStack_b0;
    if (-1 < iVar5) {
      if (*(char *)auStack_98._8_8_ == '\0') {
        iVar5 = verify_expr(lStack_b0);
        if (iVar5 == 0) {
          iVar5 = -0x16;
        }
        else {
          lVar6 = av_realloc(lVar6,0x40);
          iVar5 = -0xc;
          if (lVar6 != 0) {
            *(undefined1 *)(lVar6 + 1) = 1;
            lStack_b0 = lVar6;
            uVar8 = av_mallocz(0x50);
            *(undefined8 *)(lVar6 + 0x30) = uVar8;
            lVar9 = av_mallocz(0x140);
            *(long *)(lVar6 + 0x38) = lVar9;
            if ((lVar9 != 0) && (*(long *)(lVar6 + 0x30) != 0)) {
              iVar5 = 0;
              *plStack_a8 = lVar6;
              lStack_b0 = 0;
            }
          }
        }
      }
      else {
        av_log(&puStack_a0,0x10,&UNK_005a8cf1,auStack_98._8_8_,param_2);
        iVar5 = -0x16;
      }
    }
    av_expr_free(lStack_b0);
    av_free(pbVar7);
  }
  return iVar5;
}

