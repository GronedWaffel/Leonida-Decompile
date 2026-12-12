/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_h264_decode_ref_pic_list_reordering(long param_1,undefined8 param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  byte bVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  
  *(undefined8 *)(param_1 + 0x6fc0) = 0;
  uVar3 = *(uint *)(param_1 + 0x58b8);
  if ((ulong)uVar3 == 0) {
    return 0;
  }
  lVar5 = *(long *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0x18);
  lVar14 = param_1 + 0x6dc4;
  uVar15 = 0;
  uVar18 = (ulong)*(uint *)(param_1 + 0x10);
  do {
    cVar2 = *(char *)(lVar5 + (uVar18 >> 3));
    uVar9 = (uint)((int)uVar18 < (int)uVar4) + (int)uVar18;
    uVar12 = (ulong)uVar9;
    *(uint *)(param_1 + 0x10) = uVar9;
    if ((char)(cVar2 << ((byte)uVar18 & 7)) < '\0') {
      iVar6 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar9 >> 3)));
      uVar7 = (uint)(iVar6 << ((byte)uVar9 & 7)) >> 0x17;
      uVar10 = uVar9 + (byte)ff_golomb_vlc_len[uVar7];
      if (uVar4 < uVar9 + (byte)ff_golomb_vlc_len[uVar7]) {
        uVar10 = uVar4;
      }
      uVar12 = (ulong)uVar10;
      *(uint *)(param_1 + 0x10) = uVar10;
      bVar13 = ff_ue_golomb_vlc_code[uVar7];
      if (bVar13 != 3) {
        uVar9 = *(uint *)(param_1 + 0x58b0 + uVar15 * 4);
        uVar18 = 0;
        do {
          if (uVar9 <= uVar18) {
            av_log(param_2,0x10,&UNK_005a9a24);
            return 0xbebbb1b7;
          }
          if (2 < bVar13) {
            av_log(param_2,0x10,&UNK_005a50dc,bVar13);
            return 0xbebbb1b7;
          }
          iVar11 = (int)uVar12;
          lVar8 = swap_bytes(*(undefined8 *)(lVar5 + (uVar12 >> 3)));
          iVar17 = LZCOUNT((uint)((ulong)(lVar8 << ((byte)uVar12 & 7)) >> 0x20) | 1);
          iVar6 = uVar4 - iVar11;
          if (iVar17 < (int)(uVar4 - iVar11)) {
            iVar6 = iVar17;
          }
          if (iVar17 < -iVar11) {
            iVar6 = -iVar11;
          }
          uVar16 = iVar6 + iVar11;
          uVar10 = iVar17 + 1 + uVar16;
          *(uint *)(param_1 + 0x10) = uVar16;
          lVar8 = swap_bytes(*(undefined8 *)(lVar5 + (ulong)(uVar16 >> 3)));
          uVar7 = uVar4;
          if (uVar10 <= uVar4) {
            uVar7 = uVar10;
          }
          *(uint *)(param_1 + 0x10) = uVar7;
          *(uint *)(lVar14 + uVar18 * 8) =
               ((uint)((ulong)(lVar8 << ((byte)uVar16 & 7)) >> 0x20) >> (~(byte)iVar17 & 0x1f)) - 1;
          *(byte *)(lVar14 + -4 + uVar18 * 8) = bVar13;
          piVar1 = (int *)(param_1 + 0x6fc0 + uVar15 * 4);
          *piVar1 = *piVar1 + 1;
          iVar6 = swap_bytes(*(undefined4 *)(lVar5 + (ulong)(uVar7 >> 3)));
          uVar16 = (uint)(iVar6 << ((byte)uVar7 & 7)) >> 0x17;
          uVar10 = uVar4;
          if ((byte)ff_golomb_vlc_len[uVar16] + uVar7 <= uVar4) {
            uVar10 = (byte)ff_golomb_vlc_len[uVar16] + uVar7;
          }
          uVar12 = (ulong)uVar10;
          *(uint *)(param_1 + 0x10) = uVar10;
          uVar18 = uVar18 + 1;
          bVar13 = ff_ue_golomb_vlc_code[uVar16];
        } while (bVar13 != 3);
      }
    }
    uVar15 = uVar15 + 1;
    lVar14 = lVar14 + 0x100;
    uVar18 = uVar12;
    if (uVar15 == uVar3) {
      return 0;
    }
  } while( true );
}

