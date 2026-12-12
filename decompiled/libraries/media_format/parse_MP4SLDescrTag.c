/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 parse_MP4SLDescrTag(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  lVar2 = param_1[0x25];
  uVar6 = 0xbebbb1b7;
  if (lVar2 != 0) {
    puVar1 = param_1 + 1;
    iVar3 = avio_r8(puVar1);
    if (iVar3 == 0) {
      uVar4 = avio_r8(puVar1);
      auVar8._4_4_ = _UNK_005e4b0c;
      auVar8._0_4_ = _UNK_005e4b0c;
      auVar8._8_4_ = _UNK_005e4b0c;
      auVar8._12_4_ = _UNK_005e4b0c;
      auVar7._4_4_ = uVar4;
      auVar7._0_4_ = uVar4;
      auVar7._8_4_ = uVar4;
      auVar7._12_4_ = uVar4;
      auVar7 = vpsrlvd_avx2(auVar7,_UNK_005b22f0);
      auVar7 = vpand_avx(auVar7,auVar8);
      *(undefined1 (*) [16])(lVar2 + 0x10) = auVar7;
      *(uint *)(lVar2 + 0x20) = uVar4 >> 2 & 1;
      *(uint *)(lVar2 + 0x24) = uVar4 >> 1 & 1;
      uVar5 = avio_rb32(puVar1);
      *(undefined4 *)(lVar2 + 0x28) = uVar5;
      avio_rb32(puVar1);
      iVar3 = avio_r8(puVar1);
      *(int *)(lVar2 + 0x2c) = iVar3;
      if (iVar3 < 0x40) {
        iVar3 = avio_r8(puVar1);
        *(int *)(lVar2 + 0x30) = iVar3;
        if (iVar3 < 0x40) {
          iVar3 = avio_r8(puVar1);
          *(int *)(lVar2 + 0x34) = iVar3;
          if (iVar3 < 0x20) {
            uVar5 = avio_r8(puVar1);
            *(undefined4 *)(lVar2 + 0x38) = uVar5;
            uVar4 = avio_rb16(puVar1);
            uVar6 = 0;
            *(int *)(lVar2 + 0x3c) = (int)uVar4 >> 0xc;
            *(uint *)(lVar2 + 0x40) = uVar4 >> 7 & 0x1f;
            *(uint *)(lVar2 + 0x44) = uVar4 >> 2 & 0x1f;
          }
          else {
            *(undefined4 *)(lVar2 + 0x34) = 0x1f;
          }
        }
        else {
          *(undefined4 *)(lVar2 + 0x30) = 0x3f;
        }
      }
      else {
        *(undefined4 *)(lVar2 + 0x2c) = 0x3f;
      }
    }
    else {
      uVar6 = 0;
      if (*(int *)((long)param_1 + 0x13c) == 0) {
        uVar6 = 0;
        avpriv_report_missing_feature(*param_1,&UNK_005a82c9);
        *(undefined4 *)((long)param_1 + 0x13c) = 1;
      }
    }
  }
  return uVar6;
}

