/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_pix_fmt_count_planes(uint param_1)

{
  int *piVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_18 [16];
  
  uVar5 = 0xffffffea;
  auStack_18 = (undefined1  [16])0x0;
  if (param_1 < 0x10e) {
    lVar6 = (ulong)param_1 * 0x70;
    bVar2 = av_pix_fmt_descriptors[lVar6 + 8];
    if (bVar2 == 0) {
      return 0;
    }
    lVar7 = 0;
    do {
      piVar1 = (int *)(lVar6 + 0x57c0d8 + lVar7);
      lVar7 = lVar7 + 0x14;
      *(undefined4 *)(auStack_18 + (long)*piVar1 * 4) = 1;
    } while ((ulong)bVar2 * 0x14 != lVar7);
    auVar3._0_4_ = auStack_18._8_4_ + auStack_18._0_4_;
    auVar3._4_4_ = auStack_18._12_4_ + auStack_18._4_4_;
    auVar3._8_4_ = auStack_18._8_4_ * 2;
    auVar3._12_4_ = auStack_18._12_4_ * 2;
    auVar4 = vpshufd_avx(auVar3,0x55);
    uVar5 = CONCAT44((int)((ulong)(av_pix_fmt_descriptors + lVar6) >> 0x20),
                     auVar3._0_4_ + auVar4._0_4_);
  }
  return uVar5;
}

