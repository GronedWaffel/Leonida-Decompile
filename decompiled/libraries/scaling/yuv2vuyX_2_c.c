/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2vuyX_2_c(undefined8 param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 long param_6,uint param_7,int param_8,int param_9)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long lStack_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  if ((param_5 == (long *)0x0) || (lStack_68 = *param_5, lStack_68 == 0)) {
    lStack_38 = *param_2;
    lStack_40 = param_2[1];
    lStack_48 = *param_3;
    lStack_50 = param_3[1];
    lStack_58 = *param_4;
    lStack_60 = param_4[1];
  }
  else {
    lStack_38 = *param_2;
    lStack_40 = param_2[1];
    lStack_70 = param_5[1];
    lStack_48 = *param_3;
    lStack_50 = param_3[1];
    lStack_58 = *param_4;
    lStack_60 = param_4[1];
    if (lStack_70 != 0) {
      bVar1 = true;
      goto joined_r0x003b6d37;
    }
  }
  lStack_68 = 0;
  bVar1 = false;
  lStack_70 = 0;
joined_r0x003b6d37:
  if (0 < (int)param_7) {
    lVar11 = 0;
    do {
      uVar7 = *(short *)(lStack_40 + lVar11) * param_8 +
              (int)*(short *)(lStack_38 + lVar11) * (0x1000 - param_8);
      uVar3 = (int)uVar7 >> 0x13;
      uVar13 = *(short *)(lStack_50 + lVar11) * param_9 +
               (int)*(short *)(lStack_48 + lVar11) * (0x1000 - param_9);
      uVar10 = (int)uVar13 >> 0x13;
      uVar5 = *(short *)(lStack_60 + lVar11) * param_9 +
              (int)*(short *)(lStack_58 + lVar11) * (0x1000 - param_9);
      uVar12 = (int)uVar5 >> 0x13;
      uVar6 = (int)~uVar3 >> 0x1f;
      if (uVar3 < 0x100) {
        uVar6 = uVar3;
      }
      uVar8 = (undefined1)uVar6;
      if ((uVar7 & 0x8000000) == 0) {
        uVar8 = (undefined1)uVar3;
      }
      uVar6 = (int)~uVar10 >> 0x1f;
      if (uVar10 < 0x100) {
        uVar6 = uVar10;
      }
      uVar2 = (undefined1)uVar6;
      if ((uVar13 & 0x8000000) == 0) {
        uVar2 = (undefined1)uVar10;
      }
      uVar6 = (int)~uVar12 >> 0x1f;
      if (uVar12 < 0x100) {
        uVar6 = uVar12;
      }
      uVar4 = 0xff;
      uVar9 = (undefined1)uVar6;
      if ((uVar5 & 0x8000000) == 0) {
        uVar9 = (undefined1)uVar12;
      }
      if (bVar1) {
        uVar3 = *(short *)(lStack_70 + lVar11) * param_8 +
                (int)*(short *)(lStack_68 + lVar11) * (0x1000 - param_8) >> 0x13;
        uVar6 = (uint)(byte)-(-1 < (int)uVar3);
        if (uVar3 < 0x100) {
          uVar6 = uVar3;
        }
        uVar4 = (undefined1)uVar6;
      }
      *(undefined1 *)(param_6 + lVar11 * 2) = uVar9;
      *(undefined1 *)(param_6 + 1 + lVar11 * 2) = uVar2;
      *(undefined1 *)(param_6 + 2 + lVar11 * 2) = uVar8;
      *(undefined1 *)(param_6 + 3 + lVar11 * 2) = uVar4;
      lVar11 = lVar11 + 2;
    } while ((ulong)param_7 * 2 != lVar11);
  }
  return;
}

