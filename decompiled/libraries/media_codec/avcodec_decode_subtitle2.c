/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avcodec_decode_subtitle2(long param_1,undefined1 (*param_2) [16],int *param_3,long param_4)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  undefined *puVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  
  if ((*(long *)(param_4 + 0x18) == 0) && (*(int *)(param_4 + 0x20) != 0)) {
    puVar8 = &UNK_0059df2f;
code_r0x001ce06a:
    av_log(param_1,0x10,puVar8);
    return -0x16;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    return -0x16;
  }
  if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x48) & 7) != 1) {
    puVar8 = &UNK_0059bee9;
    goto code_r0x001ce06a;
  }
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *param_3 = 0;
  *(undefined8 *)param_2[1] = 0;
  *param_2 = auVar16;
  *(undefined8 *)(param_2[1] + 8) = 0x8000000000000000;
  lVar9 = *(long *)(param_1 + 0x10);
  if (((*(byte *)(lVar9 + 0x18) & 0x20) == 0) && (*(int *)(param_4 + 0x20) == 0)) {
    return 0;
  }
  lVar3 = *(long *)(param_1 + 0x28);
  if ((*(int *)(param_1 + 0x2e8) == 1) && (*(int *)(param_4 + 0x20) != 0)) {
    puVar8 = &UNK_005a4f88;
    goto code_r0x001ce06a;
  }
  if ((*(int *)(param_1 + 0x5c) != 0) && (*(long *)(param_4 + 8) != -0x8000000000000000)) {
    uVar6 = av_rescale_q(*(long *)(param_4 + 8),*(undefined8 *)(param_1 + 0x5c),0xf424000000001);
    *(undefined8 *)(param_2[1] + 8) = uVar6;
  }
  iVar4 = (**(code **)(lVar9 + 0x70))(param_1,param_2);
  av_packet_unref(*(undefined8 *)(lVar3 + 0x80));
  if (iVar4 < 0) {
    *param_3 = 0;
    avsubtitle_free(param_2);
    return iVar4;
  }
  uVar13 = (ulong)*(uint *)(*param_2 + 0xc);
  if ((((uVar13 != 0) && (*(int *)(*param_2 + 8) == 0)) && (*(long *)(param_4 + 0x40) != 0)) &&
     (*(int *)(param_1 + 0x5c) != 0)) {
    uVar5 = av_rescale_q(*(long *)(param_4 + 0x40),*(undefined8 *)(param_1 + 0x5c),0x3e800000001);
    *(undefined4 *)(*param_2 + 8) = uVar5;
  }
  uVar15 = *(uint *)(*(long *)(param_1 + 0x2d8) + 0x18);
  if ((uVar15 & 0x10000) == 0) {
    uVar7 = 1;
    if ((uVar15 & 0x20000) == 0) goto code_r0x001ce157;
  }
  else {
    uVar7 = 0;
  }
  *(undefined2 *)*param_2 = uVar7;
code_r0x001ce157:
  if ((uVar13 != 0) && (*(int *)(param_1 + 0x2e8) != 2)) {
    uVar11 = 0;
    do {
      pbVar12 = *(byte **)(*(long *)(*(long *)param_2[1] + uVar11 * 8) + 0x58);
      if (pbVar12 != (byte *)0x0) {
        while( true ) {
          bVar2 = *pbVar12;
          uVar15 = (uint)bVar2;
          if (bVar2 == 0) break;
          if ((0xfd < bVar2) || ((uVar15 & 0xffffffc0) == 0x80)) goto code_r0x001ce272;
          lVar9 = 1;
          uVar10 = 1;
          uVar14 = bVar2 >> 1 & 0xffffffc0;
          while ((uVar14 & uVar15) != 0) {
            pbVar1 = pbVar12 + lVar9;
            uVar14 = uVar14 << 5;
            lVar9 = lVar9 + 1;
            uVar10 = uVar10 + 5;
            uVar15 = (*pbVar1 - 0x80) + uVar15 * 0x40;
            if (0x3f < *pbVar1 - 0x80) goto code_r0x001ce272;
          }
          if (lVar9 == 1) {
            uVar10 = 0;
          }
          else if (lVar9 == 2) {
            uVar10 = 0x80;
          }
          else {
            uVar10 = 1 << (uVar10 & 0x1f);
          }
          uVar15 = uVar14 * 2 - 1 & uVar15;
          if (((((uVar15 & 0x1ff800) == 0xd800) || (uVar15 == 0xfffe)) || (0x10ffff < uVar15)) ||
             (pbVar12 = pbVar12 + lVar9, uVar15 < uVar10)) {
code_r0x001ce272:
            av_log(param_1,0x10,&UNK_0059509f);
            avsubtitle_free(param_2);
            *param_3 = 0;
            return -0x41444e49;
          }
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar13);
  }
  if (*param_3 != 0) {
    *(long *)(param_1 + 0x338) = *(long *)(param_1 + 0x338) + 1;
  }
  return iVar4;
}

