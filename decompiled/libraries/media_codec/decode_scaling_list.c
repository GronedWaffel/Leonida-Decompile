/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x00206b5d) */
/* WARNING: Removing unreachable block (ram,0x00206a42) */

undefined8
decode_scaling_list(long *param_1,long param_2,uint param_3,undefined8 param_4,undefined8 param_5,
                   ushort *param_6,byte param_7)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_3 == 0x10) {
    puVar9 = ff_zigzag_scan;
  }
  else {
    puVar9 = ff_zigzag_direct;
  }
  uVar10 = *(uint *)(param_1 + 1);
  lVar3 = *param_1;
  uVar7 = *(uint *)(param_1 + 2);
  bVar2 = *(byte *)(lVar3 + (ulong)(uVar10 >> 3));
  uVar4 = ((int)uVar10 < (int)uVar7) + uVar10;
  *(uint *)(param_1 + 1) = uVar4;
  uVar10 = ((uint)bVar2 << ((byte)uVar10 & 7)) >> 7 & 1;
  *param_6 = *param_6 | (ushort)(uVar10 << (param_7 & 0x1f));
  if (uVar10 != 0) {
    iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar4 >> 3)));
    uVar10 = iVar6 << ((byte)uVar4 & 7);
    if (uVar10 < 0x8000000) {
      uVar4 = uVar4 + LZCOUNT(uVar10 | 1);
      uVar10 = LZCOUNT(uVar10 | 1) ^ 0x1f;
      if (uVar7 < uVar4) {
        uVar4 = uVar7;
      }
      iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar4 >> 3)));
      uVar11 = (uVar4 - uVar10) + 0x20;
      if (uVar7 < uVar11) {
        uVar11 = uVar7;
      }
      *(uint *)(param_1 + 1) = uVar11;
      uVar7 = (uint)(iVar6 << ((byte)uVar4 & 7)) >> (uVar10 & 0x1f);
      uVar10 = uVar7 & 1;
      iVar6 = (uVar7 >> 1 ^ -uVar10) + uVar10;
      if ((char)iVar6 != iVar6) {
code_r0x00206bd6:
        av_log(0,0x10,&UNK_005a9b01,iVar6);
        return 0xbebbb1b7;
      }
    }
    else {
      uVar11 = uVar4 + (byte)ff_golomb_vlc_len[uVar10 >> 0x17];
      if (uVar7 < uVar4 + (byte)ff_golomb_vlc_len[uVar10 >> 0x17]) {
        uVar11 = uVar7;
      }
      *(uint *)(param_1 + 1) = uVar11;
      iVar6 = (int)(char)ff_se_golomb_vlc_code[uVar10 >> 0x17];
    }
    param_5 = param_4;
    if ((char)iVar6 != -8) {
      uVar8 = 1;
      uVar10 = iVar6 + 8U & 0xff;
      *(char *)(param_2 + (ulong)(byte)*puVar9) = (char)(iVar6 + 8U);
      uVar7 = uVar10;
      do {
        if (uVar7 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(uint *)(param_1 + 1);
          uVar4 = *(uint *)(param_1 + 2);
          iVar6 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar7 >> 3)));
          uVar11 = iVar6 << ((byte)uVar7 & 7);
          if (uVar11 < 0x8000000) {
            uVar7 = uVar7 + LZCOUNT(uVar11 | 1);
            uVar11 = LZCOUNT(uVar11 | 1) ^ 0x1f;
            if (uVar4 < uVar7) {
              uVar7 = uVar4;
            }
            iVar6 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar7 >> 3)));
            uVar5 = (uVar7 - uVar11) + 0x20;
            if (uVar4 < uVar5) {
              uVar5 = uVar4;
            }
            *(uint *)(param_1 + 1) = uVar5;
            uVar4 = (uint)(iVar6 << ((byte)uVar7 & 7)) >> (uVar11 & 0x1f);
            uVar7 = uVar4 & 1;
            iVar6 = (uVar4 >> 1 ^ -uVar7) + uVar7;
            if ((char)iVar6 != iVar6) goto code_r0x00206bd6;
          }
          else {
            uVar5 = uVar7 + (byte)ff_golomb_vlc_len[uVar11 >> 0x17];
            if (uVar4 < uVar7 + (byte)ff_golomb_vlc_len[uVar11 >> 0x17]) {
              uVar5 = uVar4;
            }
            *(uint *)(param_1 + 1) = uVar5;
            iVar6 = (int)(char)ff_se_golomb_vlc_code[uVar11 >> 0x17];
          }
          uVar7 = iVar6 + uVar10 & 0xff;
          if (uVar7 != 0) {
            uVar10 = uVar7;
          }
        }
        pbVar1 = puVar9 + uVar8;
        uVar8 = uVar8 + 1;
        *(char *)(param_2 + (ulong)*pbVar1) = (char)uVar10;
        if (param_3 == uVar8) {
          return 0;
        }
      } while( true );
    }
  }
  (*(code *)PTR_memcpy_0058b460)(param_2,param_5);
  return 0;
}

