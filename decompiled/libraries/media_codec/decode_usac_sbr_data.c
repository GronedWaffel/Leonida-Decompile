/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_usac_sbr_data(long param_1,long param_2,long *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = *(uint *)(param_3 + 1);
  cVar1 = *(char *)(*param_3 + (ulong)(uVar7 >> 3));
  *(uint *)(param_3 + 1) = ((int)uVar7 < (int)param_3[2]) + uVar7;
  *(byte *)(param_2 + 0xc) =
       *(byte *)(param_2 + 0xc) & 0xfe | (byte)(cVar1 << ((byte)uVar7 & 7)) >> 7;
  uVar7 = *(uint *)(param_3 + 1);
  cVar1 = *(char *)(*param_3 + (ulong)(uVar7 >> 3));
  *(uint *)(param_3 + 1) = ((int)uVar7 < (int)param_3[2]) + uVar7;
  *(byte *)(param_2 + 0xc) =
       *(byte *)(param_2 + 0xc) & 0xfd | (byte)(cVar1 << ((byte)uVar7 & 7)) >> 6 & 2;
  uVar7 = *(uint *)(param_3 + 1);
  bVar2 = *(byte *)(*param_3 + (ulong)(uVar7 >> 3));
  *(uint *)(param_3 + 1) = ((int)uVar7 < (int)param_3[2]) + uVar7;
  bVar3 = *(byte *)(param_2 + 0xc);
  uVar7 = ((uint)bVar2 << ((byte)uVar7 & 7)) >> 7 & 1;
  *(byte *)(param_2 + 0xc) = bVar3 & 0xfb | (char)uVar7 * '\x04';
  if (((bVar3 & 3) == 0) && (uVar7 == 0)) {
    uVar7 = *(uint *)(param_3 + 1);
    lVar5 = *param_3;
    uVar10 = *(uint *)(param_3 + 2);
    iVar8 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar7 >> 3)));
    uVar9 = uVar7 + 4;
    if (uVar10 < uVar7 + 4) {
      uVar9 = uVar10;
    }
    *(uint *)(param_3 + 1) = uVar9;
    *(byte *)(param_2 + 0xd) = (byte)((uint)(iVar8 << ((byte)uVar7 & 7)) >> 0x1c);
    iVar8 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar9 >> 3)));
    uVar7 = uVar9 + 4;
    if (uVar10 < uVar9 + 4) {
      uVar7 = uVar10;
    }
    *(uint *)(param_3 + 1) = uVar7;
    *(byte *)(param_2 + 0xe) = (byte)((uint)(iVar8 << ((byte)uVar9 & 7)) >> 0x1c);
    cVar1 = *(char *)(lVar5 + (ulong)(uVar7 >> 3));
    uVar9 = ((int)uVar7 < (int)uVar10) + uVar7;
    *(uint *)(param_3 + 1) = uVar9;
    cVar4 = *(char *)(lVar5 + (ulong)(uVar9 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar9 < (int)uVar10) + uVar9;
    *(undefined1 *)(param_2 + 0xf) = 2;
    *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 1;
    *(undefined1 *)(param_2 + 0x11) = 2;
    if ((char)(cVar1 << ((byte)uVar7 & 7)) < '\0') {
      uVar7 = *(uint *)(param_3 + 1);
      lVar5 = *param_3;
      uVar10 = *(uint *)(param_3 + 2);
      iVar8 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar7 >> 3)));
      uVar6 = uVar7 + 2;
      if (uVar10 < uVar7 + 2) {
        uVar6 = uVar10;
      }
      *(uint *)(param_3 + 1) = uVar6;
      *(byte *)(param_2 + 0xf) = (byte)((uint)(iVar8 << (uVar7 & 7)) >> 0x1e);
      cVar1 = *(char *)(lVar5 + (ulong)(uVar6 >> 3));
      *(uint *)(param_3 + 1) = ((int)uVar6 < (int)uVar10) + uVar6;
      *(byte *)(param_2 + 0x10) =
           *(byte *)(param_2 + 0x10) & 0xfe | (byte)(cVar1 << ((byte)uVar6 & 7)) >> 7;
      uVar7 = *(uint *)(param_3 + 1);
      iVar8 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar7 >> 3)));
      uVar10 = uVar7 + 2;
      if (*(uint *)(param_3 + 2) < uVar7 + 2) {
        uVar10 = *(uint *)(param_3 + 2);
      }
      *(uint *)(param_3 + 1) = uVar10;
      *(byte *)(param_2 + 0x11) = (byte)((uint)(iVar8 << ((byte)uVar7 & 7)) >> 0x1e);
    }
    *(undefined2 *)(param_2 + 0x12) = 0x202;
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 3;
    if ((char)(cVar4 << (uVar9 & 7)) < '\0') {
      uVar7 = *(uint *)(param_3 + 1);
      lVar5 = *param_3;
      uVar10 = *(uint *)(param_3 + 2);
      iVar8 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar7 >> 3)));
      uVar9 = uVar7 + 2;
      if (uVar10 < uVar7 + 2) {
        uVar9 = uVar10;
      }
      *(uint *)(param_3 + 1) = uVar9;
      *(byte *)(param_2 + 0x12) = (byte)((uint)(iVar8 << ((byte)uVar7 & 7)) >> 0x1e);
      iVar8 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar9 >> 3)));
      uVar7 = uVar9 + 2;
      if (uVar10 < uVar9 + 2) {
        uVar7 = uVar10;
      }
      *(uint *)(param_3 + 1) = uVar7;
      *(byte *)(param_2 + 0x13) = (byte)((uint)(iVar8 << (uVar9 & 7)) >> 0x1e);
      cVar1 = *(char *)(lVar5 + (ulong)(uVar7 >> 3));
      *(uint *)(param_3 + 1) = ((int)uVar7 < (int)uVar10) + uVar7;
      *(byte *)(param_2 + 0x14) =
           *(byte *)(param_2 + 0x14) & 0xfe | (byte)(cVar1 << ((byte)uVar7 & 7)) >> 7;
      uVar7 = *(uint *)(param_3 + 1);
      cVar1 = *(char *)(*param_3 + (ulong)(uVar7 >> 3));
      *(uint *)(param_3 + 1) = ((int)uVar7 < (int)param_3[2]) + uVar7;
      *(byte *)(param_2 + 0x14) =
           *(byte *)(param_2 + 0x14) & 0xfd | (byte)(cVar1 << ((byte)uVar7 & 7)) >> 6 & 2;
    }
    return 0;
  }
  avpriv_report_missing_feature(*(undefined8 *)(param_1 + 8),&UNK_0059a932);
  return 0xbaa8beb0;
}

