/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 mad_header_decode(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  bool bVar14;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  int *piStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int iStack_38;
  uint uStack_34;
  
  pcVar8 = (char *)param_2[6];
  if (pcVar8 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0xe) = 2;
code_r0x0014e746:
    *(undefined4 *)(param_2 + 3) = 0;
    return 0xffffffff;
  }
  lVar11 = param_2[1];
  uVar12 = param_2[2];
  if (uVar12 == 0) {
    bVar14 = *(int *)(param_2 + 3) == 0;
  }
  else {
    if (*(int *)(param_2 + 3) == 0) {
      pcVar8 = (char *)param_2[5];
    }
    lVar5 = uVar12 - (lVar11 - (long)pcVar8);
    if ((ulong)(lVar11 - (long)pcVar8) <= uVar12 && lVar5 != 0) {
      param_2[2] = lVar5;
code_r0x0014e30d:
      param_2[6] = lVar11;
code_r0x0014e72b:
      *(undefined4 *)(param_2 + 0xe) = 1;
      goto code_r0x0014e746;
    }
    pcVar8 = pcVar8 + uVar12;
    bVar14 = false;
    param_2[2] = 0;
    *(undefined4 *)(param_2 + 3) = 1;
  }
  piVar13 = param_1 + 10;
  puVar1 = param_2 + 7;
  lStack_58 = lVar11;
  piStack_50 = piVar13;
  do {
    if (!bVar14) {
      if (7 < lVar11 - (long)pcVar8) {
        if ((*pcVar8 == -1) && (0xdf < (byte)pcVar8[1])) goto code_r0x0014e3b3;
        param_2[5] = pcVar8;
        param_2[6] = pcVar8 + 1;
        goto code_r0x0014e73f;
      }
code_r0x0014e727:
      param_2[6] = pcVar8;
      goto code_r0x0014e72b;
    }
    mad_bit_init(puVar1);
    iVar2 = mad_stream_sync(param_2);
    if (iVar2 == -1) {
      if (lVar11 - param_2[6] < 8) goto code_r0x0014e72b;
      lVar11 = lVar11 + -8;
      goto code_r0x0014e30d;
    }
    pcVar8 = (char *)mad_bit_nextbyte(puVar1);
code_r0x0014e3b3:
    *(undefined4 *)(param_2 + 0xe) = 0;
    param_2[5] = pcVar8;
    param_2[6] = pcVar8 + 1;
    mad_bit_init(puVar1);
    iVar2 = decode_header(param_1,param_2);
    if (iVar2 == -1) goto code_r0x0014e746;
    if (*param_1 == 1) {
      uVar7 = 0x180;
    }
    else if (*param_1 == 3) {
      uVar7 = 0x240;
      if ((param_1[8] & 0x1000U) == 0) {
        uVar7 = 0x480;
      }
    }
    else {
      uVar7 = 0x480;
    }
    mad_timer_set(piVar13,0,uVar7,param_1[6]);
    uVar12 = *(ulong *)(param_1 + 4);
    if (uVar12 == 0) {
      uVar12 = param_2[4];
      if (uVar12 == 0) {
        iVar2 = *param_1;
code_r0x0014e4b4:
        uStack_48 = *puVar1;
        uStack_40 = param_2[8];
        uVar10 = 0x48;
        uVar4 = param_1[8];
        if ((uVar4 & 0x1000) == 0) {
          uVar10 = 0x90;
        }
        if (iVar2 != 3) {
          uVar10 = 0x90;
        }
        iVar2 = mad_stream_sync(param_2);
        if (iVar2 == 0) {
          uStack_34 = uVar4 >> 7 & 1;
          uVar12 = 0;
          iStack_38 = uStack_34 << 2;
          uStack_34 = uStack_34 ^ 1;
          do {
            uStack_118 = *param_2;
            uStack_110 = param_2[1];
            uStack_108 = param_2[2];
            uStack_100 = param_2[3];
            uStack_f8 = param_2[4];
            uStack_f0 = param_2[5];
            uStack_e8 = param_2[6];
            uStack_e0 = param_2[7];
            uStack_d8 = param_2[8];
            uStack_d0 = param_2[9];
            uStack_c8 = param_2[10];
            uStack_c0 = param_2[0xb];
            uStack_b8 = param_2[0xc];
            uStack_b0 = param_2[0xd];
            uStack_a8 = param_2[0xe];
            uStack_98 = *(undefined8 *)param_1;
            uStack_90 = *(undefined8 *)(param_1 + 2);
            uStack_88 = *(undefined8 *)(param_1 + 4);
            uStack_80 = *(undefined8 *)(param_1 + 6);
            uStack_78 = *(undefined8 *)(param_1 + 8);
            uStack_70 = *(undefined8 *)(param_1 + 10);
            uStack_68 = *(undefined8 *)(param_1 + 0xc);
            iVar2 = decode_header(&uStack_98,&uStack_118);
            if (((iVar2 == 0) && ((int)uStack_98 == *param_1)) && ((int)uStack_80 == param_1[6])) {
              iVar2 = mad_bit_nextbyte(puVar1);
              if (*param_1 == 1) {
                uVar12 = ((ulong)(((iVar2 - *(int *)(param_2 + 5)) - iStack_38) + 4) *
                         (ulong)(uint)param_1[6]) / 48000;
              }
              else {
                uVar12 = (((ulong)((iVar2 - *(int *)(param_2 + 5)) + uStack_34) *
                          (ulong)(uint)param_1[6]) / uVar10) / 1000;
              }
              if (7 < uVar12) {
                *puVar1 = uStack_48;
                param_2[8] = uStack_40;
                iVar6 = *param_1;
                lVar11 = lStack_58;
                piVar13 = piStack_50;
                goto joined_r0x0014e642;
              }
            }
            mad_bit_skip(puVar1,8);
            iVar2 = mad_stream_sync(param_2);
          } while (iVar2 == 0);
          *puVar1 = uStack_48;
          param_2[8] = uStack_40;
          if (7 < uVar12) {
            iVar6 = *param_1;
            lVar11 = lStack_58;
            piVar13 = piStack_50;
joined_r0x0014e642:
            if ((uVar12 < 0x281) || (iVar6 != 3)) {
              uVar12 = uVar12 * 1000;
              param_2[4] = uVar12;
              lStack_58 = lVar11;
              piStack_50 = piVar13;
              goto code_r0x0014e68c;
            }
          }
code_r0x0014e73f:
          *(undefined4 *)(param_2 + 0xe) = 0x101;
        }
        else {
          *puVar1 = uStack_48;
          param_2[8] = uStack_40;
          *(undefined4 *)(param_2 + 0xe) = 0x101;
        }
        goto code_r0x0014e746;
      }
      iVar6 = *param_1;
      iVar2 = iVar6;
      if ((*(int *)(param_2 + 3) == 0) || ((640000 < uVar12 && (iVar2 = 3, iVar6 == 3))))
      goto code_r0x0014e4b4;
code_r0x0014e68c:
      *(ulong *)(param_1 + 4) = uVar12;
      uVar9 = param_1[8];
      uVar4 = uVar9 | 0x400;
      param_1[8] = uVar4;
      uVar9 = (uVar9 & 0x80) >> 7;
      if (iVar6 == 3) goto code_r0x0014e6b2;
code_r0x0014e457:
      lVar5 = 0x90;
      if (iVar6 != 1) goto code_r0x0014e6c6;
      uVar9 = (uVar9 + (int)((uVar12 * 0xc) / (ulong)(uint)param_1[6])) * 4;
    }
    else {
      iVar6 = *param_1;
      uVar4 = param_1[8];
      uVar9 = uVar4 >> 7 & 1;
      if (iVar6 != 3) goto code_r0x0014e457;
code_r0x0014e6b2:
      lVar5 = 0x48;
      if ((uVar4 & 0x1000) == 0) {
        lVar5 = 0x90;
      }
code_r0x0014e6c6:
      uVar9 = uVar9 + (int)((uVar12 * lVar5) / (ulong)(uint)param_1[6]);
    }
    pcVar8 = (char *)param_2[5];
    if (lVar11 - (long)pcVar8 < (long)(ulong)(uVar9 + 8)) goto code_r0x0014e727;
    pcVar3 = pcVar8 + uVar9;
    param_2[6] = pcVar3;
    if (*(int *)(param_2 + 3) != 0) goto code_r0x0014e71c;
    if ((lVar11 - (long)pcVar3 < 2) || ((*pcVar3 == -1 && (0xdf < (byte)pcVar3[1])))) {
      *(undefined4 *)(param_2 + 3) = 1;
code_r0x0014e71c:
      param_1[8] = uVar4 | 8;
      return 0;
    }
    pcVar8 = pcVar8 + 1;
    bVar14 = true;
    param_2[6] = pcVar8;
  } while( true );
}

