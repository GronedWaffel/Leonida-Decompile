/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_adts_header_parse(long *param_1,undefined1 (*param_2) [16])

{
  char cVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  
  auVar15._0_12_ = ZEXT812(0);
  auVar15._12_4_ = 0;
  *(undefined8 *)param_2[1] = 0;
  *param_2 = auVar15;
  uVar9 = *(uint *)(param_1 + 1);
  lVar3 = *param_1;
  uVar2 = *(uint *)(param_1 + 2);
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar9 >> 3)));
  uVar12 = uVar9 + 0xc;
  if (uVar2 < uVar9 + 0xc) {
    uVar12 = uVar2;
  }
  *(uint *)(param_1 + 1) = uVar12;
  uVar10 = 0xfefcf3f6;
  if ((uint)(iVar4 << ((byte)uVar9 & 7)) >> 0x14 == 0xfff) {
    uVar9 = uVar12 + 1;
    if (uVar2 < uVar12 + 1) {
      uVar9 = uVar2;
    }
    uVar12 = uVar9 + 2;
    if (uVar2 < uVar9 + 2) {
      uVar12 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar12;
    cVar1 = *(char *)(lVar3 + (ulong)(uVar12 >> 3));
    uVar6 = uVar12 + ((int)uVar12 < (int)uVar2);
    uVar9 = uVar12 + 2 + (uint)((int)uVar12 < (int)uVar2);
    *(uint *)(param_1 + 1) = uVar6;
    iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar6 >> 3)));
    if (uVar2 < uVar9) {
      uVar9 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar9;
    iVar5 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar9 >> 3)));
    uVar13 = iVar5 << ((byte)uVar9 & 7);
    uVar10 = uVar9 + 4;
    if (uVar2 < uVar9 + 4) {
      uVar10 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar10;
    iVar5 = *(int *)(ff_mpeg4audio_sample_rates + (long)(int)(uVar13 >> 0x1c) * 4);
    if (iVar5 == 0) {
      uVar10 = 0xfcfcf3f6;
    }
    else {
      uVar9 = uVar10 + 1;
      if (uVar2 < uVar10 + 1) {
        uVar9 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar9;
      iVar7 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar9 >> 3)));
      uVar10 = uVar9 + 3;
      if (uVar2 < uVar9 + 3) {
        uVar10 = uVar2;
      }
      uVar11 = uVar10 + 1;
      if (uVar2 < uVar10 + 1) {
        uVar11 = uVar2;
      }
      uVar10 = uVar11 + 1;
      if (uVar2 < uVar11 + 1) {
        uVar10 = uVar2;
      }
      uVar11 = uVar10 + 1;
      if (uVar2 < uVar10 + 1) {
        uVar11 = uVar2;
      }
      uVar10 = uVar11 + 1;
      if (uVar2 < uVar11 + 1) {
        uVar10 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar10;
      iVar8 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar10 >> 3)));
      uVar14 = (uint)(iVar8 << ((byte)uVar10 & 7)) >> 0x13;
      uVar11 = uVar10 + 0xd;
      if (uVar2 < uVar10 + 0xd) {
        uVar11 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar11;
      uVar10 = 0xfbfcf3f6;
      if (6 < uVar14) {
        uVar10 = uVar11 + 0xb;
        if (uVar2 < uVar11 + 0xb) {
          uVar10 = uVar2;
        }
        *(uint *)(param_1 + 1) = uVar10;
        iVar8 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar10 >> 3)));
        uVar11 = uVar10 + 2;
        if (uVar2 < uVar10 + 2) {
          uVar11 = uVar2;
        }
        iVar8 = ((uint)(iVar8 << ((byte)uVar10 & 7)) >> 0x1e) + 1;
        *(uint *)(param_1 + 1) = uVar11;
        (*param_2)[0xd] = (byte)((uint)(iVar4 << ((byte)uVar6 & 7)) >> 0x1e) + 1;
        (*param_2)[0xf] = (byte)((uint)(iVar7 << ((byte)uVar9 & 7)) >> 0x1d);
        (*param_2)[0xc] = (byte)(cVar1 << ((byte)uVar12 & 7)) >> 7;
        param_2[1][0] = (char)iVar8;
        (*param_2)[0xe] = (byte)(uVar13 >> 0x1c);
        *(int *)*param_2 = iVar5;
        uVar9 = iVar8 * 0x400;
        *(uint *)(*param_2 + 4) = uVar9;
        *(uint *)(*param_2 + 8) = (iVar5 * uVar14 * 8) / uVar9;
        *(uint *)(param_2[1] + 4) = uVar14;
        uVar10 = uVar14;
      }
    }
  }
  return uVar10;
}

