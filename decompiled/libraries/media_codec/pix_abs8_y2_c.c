/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int pix_abs8_y2_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_5 < 1) {
    return 0;
  }
  iVar6 = 0;
  lVar7 = 0;
  do {
    puVar1 = (ulong *)(param_3 + param_4 + lVar7);
    auVar3 = vpinsrb_avx(ZEXT216(*(ushort *)(param_3 + lVar7)) &
                         ~((((undefined1  [16])0x1 << 0x20) - (undefined1  [16])0x1) *
                          (undefined1  [16])0x10000) |
                         (ZEXT416(*(uint *)(param_3 + 2 + lVar7)) &
                         ((undefined1  [16])0x1 << 0x20) - (undefined1  [16])0x1) << 0x10,
                         (uint)*(byte *)(param_3 + 6 + lVar7),6);
    puVar2 = (ulong *)(param_2 + lVar7);
    auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 7 + lVar7),7);
    lVar7 = lVar7 + param_4;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = *puVar1;
    auVar3 = vpavgb_avx(auVar3,auVar9);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = *puVar2;
    auVar4 = vpminub_avx(auVar8,auVar3);
    auVar3 = vpmaxub_avx(auVar8,auVar3);
    auVar3 = vpsubb_avx(auVar3,auVar4);
    auVar5 = vpmovzxbd_avx2(auVar3);
    auVar3._0_4_ = auVar5._0_4_ + auVar5._16_4_;
    auVar3._4_4_ = auVar5._4_4_ + auVar5._20_4_;
    auVar3._8_4_ = auVar5._8_4_ + auVar5._24_4_;
    auVar3._12_4_ = auVar5._12_4_ + auVar5._28_4_;
    auVar8 = vpshufd_avx(auVar3,0xee);
    auVar4._0_4_ = auVar3._0_4_ + auVar8._0_4_;
    auVar4._4_4_ = auVar3._4_4_ + auVar8._4_4_;
    auVar4._8_4_ = auVar3._8_4_ + auVar8._8_4_;
    auVar4._12_4_ = auVar3._12_4_ + auVar8._12_4_;
    auVar3 = vpshufd_avx(auVar4,0x55);
    iVar6 = iVar6 + auVar4._0_4_ + auVar3._0_4_;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return iVar6;
}

