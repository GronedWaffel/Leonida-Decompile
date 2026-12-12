/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_chroma_mc8_16_c
               (long param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  param_3 = param_3 >> 1;
  iVar4 = (8 - param_6) * param_5;
  iVar1 = (8 - param_6) * (8 - param_5);
  iVar5 = (8 - param_5) * param_6;
  param_6 = param_6 * param_5;
  if (param_6 == 0) {
    iVar4 = iVar4 + iVar5;
    if (iVar4 == 0) {
      if (0 < param_4) {
        lVar3 = 0xe;
        do {
          *(short *)(param_1 + -0xe + lVar3) =
               (short)(*(ushort *)(param_1 + -0xe + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + -0xe + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          *(short *)(param_1 + -0xc + lVar3) =
               (short)(*(ushort *)(param_1 + -0xc + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + -0xc + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          *(short *)(param_1 + -10 + lVar3) =
               (short)(*(ushort *)(param_1 + -10 + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + -10 + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          *(short *)(param_1 + -8 + lVar3) =
               (short)(*(ushort *)(param_1 + -8 + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + -8 + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          *(short *)(param_1 + -6 + lVar3) =
               (short)(*(ushort *)(param_1 + -6 + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + -6 + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          *(short *)(param_1 + -4 + lVar3) =
               (short)(*(ushort *)(param_1 + -4 + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + -4 + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          *(short *)(param_1 + -2 + lVar3) =
               (short)(*(ushort *)(param_1 + -2 + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + -2 + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          *(short *)(param_1 + lVar3) =
               (short)(*(ushort *)(param_1 + lVar3) + 1 +
                       ((uint)*(ushort *)(param_2 + lVar3) * iVar1 + 0x20 >> 6) >> 1);
          lVar3 = lVar3 + param_3 * 2;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    else {
      lVar3 = 1;
      if (iVar5 != 0) {
        lVar3 = param_3;
      }
      if (0 < param_4) {
        lVar3 = param_2 + lVar3 * 2;
        lVar2 = 0xe;
        do {
          *(short *)(param_1 + -0xe + lVar2) =
               (short)(*(ushort *)(param_1 + -0xe + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + -0xe + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + -0xe + lVar2) * iVar4 >> 6) >> 1);
          *(short *)(param_1 + -0xc + lVar2) =
               (short)(*(ushort *)(param_1 + -0xc + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + -0xc + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + -0xc + lVar2) * iVar4 >> 6) >> 1);
          *(short *)(param_1 + -10 + lVar2) =
               (short)(*(ushort *)(param_1 + -10 + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + -10 + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + -10 + lVar2) * iVar4 >> 6) >> 1);
          *(short *)(param_1 + -8 + lVar2) =
               (short)(*(ushort *)(param_1 + -8 + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + -8 + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + -8 + lVar2) * iVar4 >> 6) >> 1);
          *(short *)(param_1 + -6 + lVar2) =
               (short)(*(ushort *)(param_1 + -6 + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + -6 + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + -6 + lVar2) * iVar4 >> 6) >> 1);
          *(short *)(param_1 + -4 + lVar2) =
               (short)(*(ushort *)(param_1 + -4 + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + -4 + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + -4 + lVar2) * iVar4 >> 6) >> 1);
          *(short *)(param_1 + -2 + lVar2) =
               (short)(*(ushort *)(param_1 + -2 + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + -2 + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + -2 + lVar2) * iVar4 >> 6) >> 1);
          *(short *)(param_1 + lVar2) =
               (short)(*(ushort *)(param_1 + lVar2) + 1 +
                       ((uint)*(ushort *)(param_2 + lVar2) * iVar1 + 0x20 +
                        (uint)*(ushort *)(lVar3 + lVar2) * iVar4 >> 6) >> 1);
          lVar2 = lVar2 + param_3 * 2;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
  }
  else if (0 < param_4) {
    lVar3 = param_2 + param_3 * 2;
    lVar2 = 0xe;
    do {
      *(short *)(param_1 + -0xe + lVar2) =
           (short)(*(ushort *)(param_1 + -0xe + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + -0xc + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + -0xe + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + -0xc + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + -0xe + lVar2) * iVar1 >> 6) >> 1);
      *(short *)(param_1 + -0xc + lVar2) =
           (short)(*(ushort *)(param_1 + -0xc + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + -10 + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + -0xc + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + -10 + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + -0xc + lVar2) * iVar1 >> 6) >> 1);
      *(short *)(param_1 + -10 + lVar2) =
           (short)(*(ushort *)(param_1 + -10 + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + -8 + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + -10 + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + -8 + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + -10 + lVar2) * iVar1 >> 6) >> 1);
      *(short *)(param_1 + -8 + lVar2) =
           (short)(*(ushort *)(param_1 + -8 + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + -6 + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + -8 + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + -6 + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + -8 + lVar2) * iVar1 >> 6) >> 1);
      *(short *)(param_1 + -6 + lVar2) =
           (short)(*(ushort *)(param_1 + -6 + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + -4 + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + -6 + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + -4 + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + -6 + lVar2) * iVar1 >> 6) >> 1);
      *(short *)(param_1 + -4 + lVar2) =
           (short)(*(ushort *)(param_1 + -4 + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + -2 + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + -4 + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + -2 + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + -4 + lVar2) * iVar1 >> 6) >> 1);
      *(short *)(param_1 + -2 + lVar2) =
           (short)(*(ushort *)(param_1 + -2 + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + -2 + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + -2 + lVar2) * iVar1 >> 6) >> 1);
      *(short *)(param_1 + lVar2) =
           (short)(*(ushort *)(param_1 + lVar2) + 1 +
                   ((uint)*(ushort *)(lVar3 + 2 + lVar2) * param_6 + 0x20 +
                    (uint)*(ushort *)(lVar3 + lVar2) * iVar5 +
                    (uint)*(ushort *)(param_2 + 2 + lVar2) * iVar4 +
                    (uint)*(ushort *)(param_2 + lVar2) * iVar1 >> 6) >> 1);
      lVar2 = lVar2 + param_3 * 2;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

