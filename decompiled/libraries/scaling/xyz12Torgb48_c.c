/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void xyz12Torgb48_c(long param_1,long param_2,int param_3,long param_4,int param_5,int param_6,
                   int param_7)

{
  undefined2 uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ushort uVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  
  lVar4 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
  if ((0 < param_7) && (0 < param_6)) {
    iVar6 = 0;
    do {
      uVar8 = 0;
      do {
        while( true ) {
          uVar9 = *(ushort *)(param_4 + uVar8 * 2);
          if ((*(ulong *)(lVar4 + 0x10) & 1) == 0) {
            uVar11 = *(ushort *)(param_4 + 2 + uVar8 * 2);
            uVar5 = *(ushort *)(param_4 + 4 + uVar8 * 2);
          }
          else {
            uVar11 = swap_bytes(*(undefined2 *)(param_4 + 2 + uVar8 * 2));
            uVar5 = swap_bytes(*(undefined2 *)(param_4 + 4 + uVar8 * 2));
            uVar9 = uVar9 << 8 | uVar9 >> 8;
          }
          lVar2 = *(long *)(param_1 + 0xcea8);
          uVar9 = *(ushort *)(lVar2 + (ulong)(uVar9 >> 4) * 2);
          uVar11 = *(ushort *)(lVar2 + (ulong)(uVar11 >> 4) * 2);
          uVar5 = *(ushort *)(lVar2 + (ulong)(uVar5 >> 4) * 2);
          uVar12 = (int)((int)*(short *)(param_1 + 0xcebc) * (uint)uVar5 +
                         (int)*(short *)(param_1 + 0xceba) * (uint)uVar11 +
                        (int)*(short *)(param_1 + 0xceb8) * (uint)uVar9) >> 0xc;
          uVar7 = (int)((int)*(short *)(param_1 + 0xcec2) * (uint)uVar5 +
                        (int)*(short *)(param_1 + 0xcec0) * (uint)uVar11 +
                       (int)*(short *)(param_1 + 0xcebe) * (uint)uVar9) >> 0xc;
          uVar13 = (int)((int)*(short *)(param_1 + 0xcec8) * (uint)uVar5 +
                         (int)*(short *)(param_1 + 0xcec6) * (uint)uVar11 +
                        (int)*(short *)(param_1 + 0xcec4) * (uint)uVar9) >> 0xc;
          uVar3 = -(uint)(-1 < (int)uVar7);
          if (uVar7 < 0x10000) {
            uVar3 = uVar7;
          }
          uVar7 = -(uint)(-1 < (int)uVar13);
          if (uVar13 < 0x10000) {
            uVar7 = uVar13;
          }
          uVar13 = (int)~uVar12 >> 0x1f;
          if (uVar12 < 0x10000) {
            uVar13 = uVar12;
          }
          sVar10 = *(short *)(*(long *)(param_1 + 0xceb0) + (ulong)(ushort)uVar13 * 2) << 4;
          if ((*(ulong *)(lVar4 + 0x10) & 1) == 0) break;
          uVar1 = swap_bytes(sVar10);
          *(undefined2 *)(param_2 + uVar8 * 2) = uVar1;
          uVar1 = swap_bytes(*(short *)(*(long *)(param_1 + 0xceb0) + (ulong)(ushort)uVar3 * 2) << 4
                            );
          *(undefined2 *)(param_2 + 2 + uVar8 * 2) = uVar1;
          uVar9 = *(ushort *)(*(long *)(param_1 + 0xceb0) + (ulong)(ushort)uVar7 * 2);
          *(ushort *)(param_2 + 4 + uVar8 * 2) = uVar9 << 0xc | (uVar9 & 0xfff) >> 4;
          uVar8 = uVar8 + 3;
          if ((uint)(param_6 * 3) <= uVar8) goto code_r0x0033a9d0;
        }
        *(short *)(param_2 + uVar8 * 2) = sVar10;
        *(short *)(param_2 + 2 + uVar8 * 2) =
             *(short *)(*(long *)(param_1 + 0xceb0) + (ulong)(ushort)uVar3 * 2) << 4;
        *(short *)(param_2 + 4 + uVar8 * 2) =
             *(short *)(*(long *)(param_1 + 0xceb0) + (ulong)(ushort)uVar7 * 2) << 4;
        uVar8 = uVar8 + 3;
      } while (uVar8 < (uint)(param_6 * 3));
code_r0x0033a9d0:
      param_4 = param_4 + param_5;
      param_2 = param_2 + param_3;
      iVar6 = iVar6 + 1;
    } while (iVar6 != param_7);
  }
  return;
}

