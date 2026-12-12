/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 swri_rematrix_build(long param_1)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auStack_b8 [136];
  
  uVar2 = *(uint *)(param_1 + 0x2c);
  uVar3 = *(uint *)(param_1 + 0x3898);
  if (*(int *)(param_1 + 0x2e08) == 0) {
    uVar6 = auto_matrix(param_1);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  else {
    av_log(param_1,0x30,&UNK_0059d390);
    if (0 < *(int *)(param_1 + 0x5c)) {
      lVar7 = param_1 + 0x3f68;
      lVar10 = 0;
      do {
        uVar5 = av_channel_layout_channel_from_index(param_1 + 0x58);
        av_channel_name(auStack_b8,0x80,uVar5);
        av_log(param_1,0x30,&UNK_005ab18d,auStack_b8);
        if (0 < *(int *)(param_1 + 0x44)) {
          uVar11 = 0;
          do {
            uVar5 = av_channel_layout_channel_from_index(param_1 + 0x40,uVar11 & 0xffffffff);
            av_channel_name(auStack_b8,0x80,uVar5);
            av_log(*(undefined8 *)(lVar7 + uVar11 * 8),param_1,0x30,&UNK_005afe2c,auStack_b8);
            uVar11 = uVar11 + 1;
          } while ((long)uVar11 < (long)*(int *)(param_1 + 0x44));
        }
        av_log(param_1,0x30,&UNK_005a22a3);
        lVar10 = lVar10 + 1;
        lVar7 = lVar7 + 0x200;
      } while (lVar10 < *(int *)(param_1 + 0x5c));
    }
  }
  if (0 < (int)uVar3) {
    param_1 = param_1 + 0x3f68;
    uVar11 = 0;
    do {
      if (0 < (int)uVar2) {
        bVar9 = false;
        uVar8 = 0;
        do {
          dVar1 = *(double *)(param_1 + uVar8 * 8);
          if ((dVar1 != 0.0) || (bVar4 = bVar9, NAN(dVar1))) {
            if (dVar1 != _UNK_005e42f8) {
              return 1;
            }
            if (NAN(dVar1) || NAN(_UNK_005e42f8)) {
              return 1;
            }
            bVar4 = true;
            if (bVar9) {
              return 1;
            }
          }
          bVar9 = bVar4;
          uVar8 = uVar8 + 1;
        } while (uVar2 != uVar8);
      }
      uVar11 = uVar11 + 1;
      param_1 = param_1 + 0x200;
    } while (uVar11 != uVar3);
  }
  return 0;
}

