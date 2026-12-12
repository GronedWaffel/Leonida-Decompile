/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_h264_decode_ref_pic_marking(long param_1,long *param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined *puVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  
  uVar6 = *(uint *)(param_2 + 1);
  if (*(int *)(param_3 + 0x38) == 5) {
    uVar14 = *(uint *)(param_2 + 2);
    uVar4 = uVar6 + 1;
    if (uVar14 < uVar6 + 1) {
      uVar4 = uVar14;
    }
    *(uint *)(param_2 + 1) = uVar4;
    cVar1 = *(char *)(*param_2 + (ulong)(uVar4 >> 3));
    *(uint *)(param_2 + 1) = ((int)uVar4 < (int)uVar14) + uVar4;
    uVar7 = 0;
    bVar17 = (char)(cVar1 << (uVar4 & 7)) < '\0';
    if (bVar17) {
      *(undefined4 *)(param_1 + 0x87d4) = 6;
      *(undefined4 *)(param_1 + 0x87dc) = 0;
    }
    uVar13 = (ulong)bVar17;
    *(undefined4 *)(param_1 + 0x8afc) = 1;
  }
  else {
    lVar5 = *param_2;
    uVar4 = *(uint *)(param_2 + 2);
    bVar2 = *(byte *)(lVar5 + (ulong)(uVar6 >> 3));
    uVar13 = 0;
    uVar14 = ((int)uVar6 < (int)uVar4) + uVar6;
    *(uint *)(param_2 + 1) = uVar14;
    uVar6 = ((uint)bVar2 << ((byte)uVar6 & 7)) >> 7 & 1;
    *(uint *)(param_1 + 0x8afc) = uVar6;
    uVar7 = 0;
    if (uVar6 != 0) {
      puVar8 = (uint *)(param_1 + 0x87dc);
      uVar13 = 0;
      do {
        iVar9 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar14 >> 3)));
        uVar6 = (uint)(iVar9 << ((byte)uVar14 & 7)) >> 0x17;
        uVar14 = (byte)ff_golomb_vlc_len[uVar6] + uVar14;
        if (uVar4 < uVar14) {
          uVar14 = uVar4;
        }
        *(uint *)(param_2 + 1) = uVar14;
        bVar2 = ff_ue_golomb_vlc_code[uVar6];
        puVar8[-2] = (uint)bVar2;
        if ((bVar2 & 0xfd) == 1) {
          uVar6 = *(uint *)(param_2 + 1);
          iVar9 = *(int *)(param_1 + 0x8b18);
          lVar11 = swap_bytes(*(undefined8 *)(lVar5 + (ulong)(uVar6 >> 3)));
          iVar10 = LZCOUNT((uint)((ulong)(lVar11 << ((byte)uVar6 & 7)) >> 0x20) | 1);
          iVar15 = uVar4 - uVar6;
          if (iVar10 < (int)(uVar4 - uVar6)) {
            iVar15 = iVar10;
          }
          if (iVar10 < (int)-uVar6) {
            iVar15 = -uVar6;
          }
          uVar6 = iVar15 + uVar6;
          uVar14 = iVar10 + 1 + uVar6;
          *(uint *)(param_2 + 1) = uVar6;
          lVar11 = swap_bytes(*(undefined8 *)(lVar5 + (ulong)(uVar6 >> 3)));
          if (uVar4 < uVar14) {
            uVar14 = uVar4;
          }
          *(uint *)(param_2 + 1) = uVar14;
          puVar8[-1] = *(int *)(param_1 + 0x8b1c) - 1U &
                       iVar9 - ((uint)((ulong)(lVar11 << ((byte)uVar6 & 7)) >> 0x20) >>
                               (~(byte)iVar10 & 0x1f));
        }
        if (((bVar2 & 0xfe) == 2) || ((bVar2 | 2) == 6)) {
          uVar6 = *(uint *)(param_2 + 1);
          iVar9 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar6 >> 3)));
          uVar16 = (uint)(iVar9 << ((byte)uVar6 & 7)) >> 0x17;
          uVar14 = (byte)ff_golomb_vlc_len[uVar16] + uVar6;
          if (uVar4 < (byte)ff_golomb_vlc_len[uVar16] + uVar6) {
            uVar14 = uVar4;
          }
          *(uint *)(param_2 + 1) = uVar14;
          bVar3 = ff_ue_golomb_vlc_code[uVar16];
          if ((bVar3 < 0x20) &&
             (((bVar3 < 0x10 || (bVar3 == 0x10 && bVar2 == 4)) ||
              ((bVar2 == 2 && (*(int *)(param_1 + 0x5284) != 3)))))) {
            *puVar8 = (uint)bVar3;
            goto code_r0x001f696b;
          }
          puVar12 = &UNK_0058fd1b;
code_r0x001f69a0:
          av_log(param_4,0x10,puVar12,bVar2);
          uVar7 = 0xffffffff;
          goto code_r0x001f69c2;
        }
code_r0x001f696b:
        if (6 < bVar2) {
          puVar12 = &UNK_00591c25;
          goto code_r0x001f69a0;
        }
        if (bVar2 == 0) {
          uVar7 = 0;
          goto code_r0x001f69c2;
        }
        uVar13 = uVar13 + 1;
        puVar8 = puVar8 + 3;
      } while (uVar13 != 0x43);
      uVar7 = 0;
      uVar13 = 0x43;
    }
  }
code_r0x001f69c2:
  *(int *)(param_1 + 0x8af8) = (int)uVar13;
  return uVar7;
}

