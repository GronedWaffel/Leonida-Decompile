/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_reset(long param_1,uint *param_2)

{
  undefined2 *puVar1;
  short sVar2;
  ushort uVar3;
  code *pcVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  long lVar8;
  short *psVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  short *psVar16;
  uint *puVar17;
  int iVar18;
  undefined *puVar19;
  short *psVar20;
  uint uVar21;
  undefined2 uVar22;
  int iVar23;
  undefined1 *puVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  ulong uVar28;
  undefined8 uVar29;
  short *psVar30;
  long lVar31;
  short sVar32;
  short *psVar33;
  short sVar34;
  uint uVar35;
  short *psVar36;
  uint uVar37;
  uint uVar38;
  ushort uVar39;
  uint uVar40;
  uint uVar41;
  short sVar42;
  uint uVar43;
  bool bVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [16];
  undefined1 in_register_000015c4 [12];
  undefined1 auStack_538 [16];
  short sStack_528;
  short sStack_526;
  short sStack_524;
  short sStack_522;
  short asStack_520 [3];
  short sStack_51a;
  short asStack_518 [2];
  undefined1 auStack_514 [16];
  undefined1 auStack_504 [16];
  undefined1 auStack_4f4 [16];
  undefined1 auStack_4e4 [58];
  short asStack_4aa [49];
  short *apsStack_448 [131];
  
  uVar12 = *param_2;
  if ((int)uVar12 < 64000) {
    if ((int)uVar12 < 32000) {
      if (uVar12 == 16000) {
        puVar24 = sbr_offset;
      }
      else if (uVar12 == 0x5622) {
        puVar24 = (undefined1 *)0xf08d40;
      }
      else {
        if (uVar12 != 24000) goto code_r0x001a366b;
        puVar24 = (undefined1 *)0xf08d50;
      }
    }
    else {
      if (uVar12 != 32000) {
        if ((uVar12 == 0xac44) || (uVar12 == 48000)) goto code_r0x001a2c1d;
        goto code_r0x001a366b;
      }
      puVar24 = (undefined1 *)0xf08d60;
    }
code_r0x001a2c49:
    iVar11 = 5000;
    if (uVar12 < 64000) {
      iVar11 = 4000;
    }
    iVar23 = 3000;
    if (31999 < uVar12) {
      iVar23 = iVar11;
    }
    uVar26 = uVar12 >> 1;
    uVar40 = (int)(char)puVar24[(byte)param_2[7]] + (iVar23 * 0x80 + uVar26) / uVar12;
    param_2[0x10] = uVar40;
    fVar46 = _UNK_005e47e0;
    bVar10 = *(byte *)((long)param_2 + 0x1d);
    uVar28 = (ulong)bVar10;
    uVar41 = (uint)bVar10;
    if (bVar10 < 0xe) {
      uVar13 = (ulong)(iVar23 * 0x100 + uVar26);
      uVar28 = uVar13 / uVar12;
      uVar43 = (uint)uVar28;
      param_2[0x12] = uVar43;
      auVar50._0_4_ = fVar46 / (float)(int)uVar43;
      auVar50._4_12_ = SUB6012((undefined1  [60])0x0,0);
      fVar45 = (float)(*(code *)PTR_powf_0058b7e8)
                                (auVar50._0_8_,_UNK_005e4b40,uVar26,puVar24,uVar13 % (ulong)uVar12);
      fVar46 = fVar45 * (float)(int)uVar43;
      fVar47 = fVar45 * fVar45 * fVar45 * fVar46;
      fVar48 = fVar45 * fVar47;
      auVar57._0_8_ = (long)ROUND(fVar46) & 0xffffffff;
      auVar57._8_8_ = 0;
      fVar46 = fVar45 * fVar45 * fVar48 * fVar45;
      fVar49 = fVar45 * fVar46;
      auVar62._0_8_ = (long)ROUND(fVar47) & 0xffffffff;
      auVar62._8_8_ = 0;
      auVar59._0_8_ = (long)ROUND(fVar48) & 0xffffffff;
      auVar59._8_8_ = 0;
      fVar47 = fVar45 * fVar49;
      auVar58._16_16_ = ZEXT116(1) * auVar59;
      auVar58._0_16_ = ZEXT116(0) * auVar59 | ZEXT116(1) * auVar57;
      fVar48 = fVar45 * fVar47;
      auVar60._8_8_ = 0;
      auVar60._0_8_ = uVar28;
      auVar61._16_16_ = ZEXT116(1) * auVar62;
      auVar61._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar60;
      auVar58 = vpsubd_avx2(auVar58,auVar61);
      auVar58 = vpshufb_avx2(auVar58,_UNK_005e3080);
      sVar32 = (short)(long)ROUND(fVar45 * fVar48);
      sVar34 = (short)(long)ROUND(fVar48);
      sVar42 = (short)(long)ROUND(fVar47);
      sVar2 = (short)(long)ROUND(fVar49);
      auVar58 = vpermq_avx2(auVar58,0xe8);
      auStack_538 = auVar58._0_16_;
      sStack_528 = sVar2 - (short)(long)ROUND(fVar46);
      sStack_526 = sVar42 - sVar2;
      uVar13 = 1;
      sStack_524 = sVar34 - sVar42;
      sStack_522 = sVar32 - sVar34;
      asStack_520[0] = 0x40 - sVar32;
      apsStack_448[2] = (short *)auStack_538;
      apsStack_448[3] = asStack_520;
      do {
        lVar27 = (long)(int)uVar13;
        if (apsStack_448[lVar27 * 2] < apsStack_448[lVar27 * 2 + 1]) {
          uVar13 = lVar27 - 1;
          psVar16 = apsStack_448[lVar27 * 2 + 1];
          psVar20 = apsStack_448[lVar27 * 2];
code_r0x001a2e76:
          psVar9 = psVar16 + -1;
          if (psVar20 < psVar9) {
            sVar2 = *psVar20;
            sVar42 = *psVar16;
            lVar27 = (long)psVar16 - (long)psVar20 >> 2;
            psVar30 = psVar20 + lVar27;
            sVar34 = psVar20[lVar27];
            if (sVar42 < sVar2) {
              if (sVar34 < sVar42) {
code_r0x001a2ecc:
                *psVar30 = sVar2;
              }
              else {
                *psVar16 = sVar2;
                sVar34 = sVar42;
              }
              *psVar20 = sVar34;
              bVar44 = false;
              sVar34 = *psVar30;
              sVar42 = *psVar16;
            }
            else {
              bVar44 = true;
              if (sVar34 < sVar2) goto code_r0x001a2ecc;
            }
            if (sVar42 < sVar34) {
              bVar44 = false;
              *psVar16 = sVar34;
              *psVar30 = sVar42;
              sVar34 = sVar42;
            }
            if (psVar20 != psVar16 + -2) {
              psVar33 = psVar16 + -2;
              psVar36 = psVar20 + 1;
              *psVar30 = *psVar9;
              *psVar9 = sVar34;
              if (psVar36 <= psVar33) {
code_r0x001a2f49:
                do {
                  if (*psVar9 <= *psVar36) break;
                  psVar36 = psVar36 + 1;
                } while (psVar36 <= psVar33);
                do {
                  if (psVar33 < psVar36) goto code_r0x001a2f44;
                  sVar2 = *psVar33;
                  if (sVar2 <= *psVar9) {
                    *psVar33 = *psVar36;
                    *psVar36 = sVar2;
                    psVar36 = psVar36 + 1;
                    psVar33 = psVar33 + -1;
                    goto code_r0x001a2f44;
                  }
                  psVar33 = psVar33 + -1;
                } while( true );
              }
              goto code_r0x001a2f94;
            }
          }
          else {
            sVar2 = *psVar16;
            if (sVar2 < *psVar20) {
              *psVar16 = *psVar20;
              *psVar20 = sVar2;
            }
          }
          goto code_r0x001a2e22;
        }
        uVar13 = (ulong)((int)uVar13 - 1);
code_r0x001a2e22:
      } while ((int)uVar13 != 0);
      if (uVar41 != 0) {
        uVar13 = 0;
        do {
          lVar27 = uVar13 * 2;
          uVar13 = uVar13 + 1;
          uVar43 = (int)uVar28 + (int)*(short *)(auStack_538 + lVar27);
          uVar28 = (ulong)uVar43;
        } while (uVar41 != uVar13);
      }
    }
    else if (bVar10 == 0xf) {
      uVar43 = uVar40 * 3;
    }
    else {
      if (uVar41 != 0xe) {
        puVar19 = &UNK_005adf2e;
        uVar29 = *(undefined8 *)(param_1 + 8);
        goto code_r0x001a3fe4;
      }
      uVar43 = uVar40 * 2;
    }
    uVar26 = 0x30;
    uVar41 = 0x40;
    if (uVar43 < 0x40) {
      uVar41 = uVar43;
    }
    param_2[0x12] = uVar41;
    if (((32000 < (int)uVar12) && (uVar26 = 0x23, uVar12 != 0xac44)) &&
       (uVar26 = 0x20, uVar12 < 48000)) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005a84a7,0x15d);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar12 = uVar41 - uVar40;
    uVar28 = (ulong)uVar12;
    if (uVar26 < uVar12) {
      puVar19 = &UNK_005adf48;
      uVar29 = *(undefined8 *)(param_1 + 8);
    }
    else if (*(byte *)((long)param_2 + 0x1f) == 0) {
      uVar43 = (byte)param_2[8] + 1;
      uVar12 = (uVar43 & 2) + uVar12;
      uVar26 = (uVar12 >> (uVar43 & 0x1f)) * 2;
      param_2[0x1a] = uVar26;
      uVar29 = *(undefined8 *)(param_1 + 8);
      if (uVar12 >> (uVar43 & 0x1f) == 0) {
        puVar19 = &UNK_00590876;
        uVar28 = (ulong)uVar26;
      }
      else {
        bVar10 = *(byte *)((long)param_2 + 0x1e);
        uVar28 = (ulong)bVar10;
        uVar12 = (uint)bVar10;
        if (bVar10 < uVar26) {
          uVar13 = (ulong)uVar26;
          uVar28 = 1;
          uVar22 = (undefined2)uVar43;
          if (uVar26 < 8) {
code_r0x001a37b7:
            do {
              *(undefined2 *)((long)param_2 + uVar28 * 2 + 0x4c1f0) = uVar22;
              uVar28 = uVar28 + 1;
            } while (uVar13 + 1 != uVar28);
          }
          else if (uVar26 < 0x40) {
            uVar15 = 0;
code_r0x001a377e:
            uVar38 = uVar26 & 0xfffffff8;
            uVar28 = (ulong)uVar38 + 1;
            do {
              puVar1 = (undefined2 *)((long)param_2 + uVar15 * 2 + 0x4c1f2);
              *puVar1 = uVar22;
              puVar1[1] = uVar22;
              puVar1[2] = uVar22;
              puVar1[3] = uVar22;
              puVar1[4] = uVar22;
              puVar1[5] = uVar22;
              puVar1[6] = uVar22;
              puVar1[7] = uVar22;
              uVar15 = uVar15 + 8;
            } while (uVar38 != uVar15);
            if (uVar38 != uVar26) goto code_r0x001a37b7;
          }
          else {
            uVar28 = 0;
            uVar15 = (ulong)(uVar26 & 0xffffffc0);
            do {
              puVar1 = (undefined2 *)((long)param_2 + uVar28 * 2 + 0x4c1f2);
              *puVar1 = uVar22;
              puVar1[1] = uVar22;
              puVar1[2] = uVar22;
              puVar1[3] = uVar22;
              puVar1[4] = uVar22;
              puVar1[5] = uVar22;
              puVar1[6] = uVar22;
              puVar1[7] = uVar22;
              puVar1[8] = uVar22;
              puVar1[9] = uVar22;
              puVar1[10] = uVar22;
              puVar1[0xb] = uVar22;
              puVar1[0xc] = uVar22;
              puVar1[0xd] = uVar22;
              puVar1[0xe] = uVar22;
              puVar1[0xf] = uVar22;
              puVar1 = (undefined2 *)((long)param_2 + uVar28 * 2 + 0x4c212);
              *puVar1 = uVar22;
              puVar1[1] = uVar22;
              puVar1[2] = uVar22;
              puVar1[3] = uVar22;
              puVar1[4] = uVar22;
              puVar1[5] = uVar22;
              puVar1[6] = uVar22;
              puVar1[7] = uVar22;
              puVar1[8] = uVar22;
              puVar1[9] = uVar22;
              puVar1[10] = uVar22;
              puVar1[0xb] = uVar22;
              puVar1[0xc] = uVar22;
              puVar1[0xd] = uVar22;
              puVar1[0xe] = uVar22;
              puVar1[0xf] = uVar22;
              puVar1 = (undefined2 *)((long)param_2 + uVar28 * 2 + 0x4c232);
              *puVar1 = uVar22;
              puVar1[1] = uVar22;
              puVar1[2] = uVar22;
              puVar1[3] = uVar22;
              puVar1[4] = uVar22;
              puVar1[5] = uVar22;
              puVar1[6] = uVar22;
              puVar1[7] = uVar22;
              puVar1[8] = uVar22;
              puVar1[9] = uVar22;
              puVar1[10] = uVar22;
              puVar1[0xb] = uVar22;
              puVar1[0xc] = uVar22;
              puVar1[0xd] = uVar22;
              puVar1[0xe] = uVar22;
              puVar1[0xf] = uVar22;
              puVar1 = (undefined2 *)((long)param_2 + uVar28 * 2 + 0x4c252);
              *puVar1 = uVar22;
              puVar1[1] = uVar22;
              puVar1[2] = uVar22;
              puVar1[3] = uVar22;
              puVar1[4] = uVar22;
              puVar1[5] = uVar22;
              puVar1[6] = uVar22;
              puVar1[7] = uVar22;
              puVar1[8] = uVar22;
              puVar1[9] = uVar22;
              puVar1[10] = uVar22;
              puVar1[0xb] = uVar22;
              puVar1[0xc] = uVar22;
              puVar1[0xd] = uVar22;
              puVar1[0xe] = uVar22;
              puVar1[0xf] = uVar22;
              uVar28 = uVar28 + 0x40;
            } while (uVar15 != uVar28);
            if ((uVar26 & 0xffffffc0) != uVar26) {
              if ((uVar26 & 0x38) == 0) {
                uVar28 = uVar15 | 1;
                goto code_r0x001a37b7;
              }
              goto code_r0x001a377e;
            }
          }
          uVar43 = uVar43 * uVar26 + uVar40;
          iVar11 = uVar41 - uVar43;
          if (iVar11 < 0) {
            auVar50 = vpinsrw_avx(_UNK_005b2420,-(uint)(iVar11 != -1),1);
            *(uint *)((long)param_2 + 0x4c1f2) =
                 CONCAT22((short)((uint)*(undefined4 *)((long)param_2 + 0x4c1f2) >> 0x10) +
                          auVar50._2_2_,
                          (short)*(undefined4 *)((long)param_2 + 0x4c1f2) + auVar50._0_2_);
          }
          else if (uVar41 != uVar43) {
            psVar16 = (short *)((long)param_2 + uVar13 * 2 + 0x4c1f0);
            *psVar16 = *psVar16 + 1;
          }
          uVar28 = 0;
          *(short *)(param_2 + 0x1307c) = (short)uVar40;
          do {
            uVar39 = (short)uVar40 + *(short *)((long)param_2 + uVar28 * 2 + 0x4c1f2);
            uVar40 = (uint)uVar39;
            *(ushort *)((long)param_2 + uVar28 * 2 + 0x4c1f2) = uVar39;
            uVar28 = uVar28 + 1;
          } while (uVar13 != uVar28);
          goto code_r0x001a384a;
        }
code_r0x001a3fd8:
        puVar19 = &UNK_00592aa1;
      }
    }
    else {
      uVar12 = uVar40 * 2;
      fVar46 = (float)(int)(7 - (uint)*(byte *)((long)param_2 + 0x1f));
      uVar13 = (ulong)uVar41;
      if (uVar40 * 0x6e < uVar41 * 0x31) {
        uVar13 = (ulong)uVar12;
      }
      param_2[0x11] = (uint)uVar13;
      fVar47 = (float)(*(code *)PTR_log2f_0058b7f0)();
      iVar11 = (int)(long)ROUND(fVar47 * fVar46);
      uVar26 = iVar11 * 2;
      uVar28 = (ulong)uVar26;
      if ((int)uVar26 < 1) {
        uVar29 = *(undefined8 *)(param_1 + 8);
        puVar19 = &UNK_005af24e;
        goto code_r0x001a3fe4;
      }
      asStack_4aa[1] = 0;
      fVar48 = (float)(int)(uint)uVar13;
      fVar47 = (float)(int)uVar40;
      auVar51._0_4_ = fVar48 / fVar47;
      auVar51._4_12_ = in_register_000015c4;
      fVar49 = (float)(*(code *)PTR_powf_0058b7e8)(auVar51._0_8_,_UNK_005e4860 / (float)(int)uVar26)
      ;
      uVar14 = 0;
      uVar15 = (ulong)uVar40;
      do {
        fVar47 = fVar49 * fVar47;
        sVar2 = (short)(long)ROUND(fVar47);
        asStack_4aa[uVar14 + 2] = sVar2 - (short)uVar15;
        uVar14 = uVar14 + 1;
        uVar15 = (long)ROUND(fVar47);
      } while (uVar26 - 1 != uVar14);
      apsStack_448[2] = asStack_4aa + 2;
      asStack_4aa[(ulong)(uVar26 - 1) + 2] = (short)uVar13 - sVar2;
      uVar15 = 1;
      apsStack_448[3] = asStack_4aa + uVar28 + 1;
      do {
        lVar27 = (long)(int)uVar15;
        if (apsStack_448[lVar27 * 2] < apsStack_448[lVar27 * 2 + 1]) {
          uVar15 = lVar27 - 1;
          psVar16 = apsStack_448[lVar27 * 2 + 1];
          psVar20 = apsStack_448[lVar27 * 2];
code_r0x001a3286:
          psVar9 = psVar16 + -1;
          if (psVar20 < psVar9) {
            sVar2 = *psVar20;
            sVar42 = *psVar16;
            lVar27 = (long)psVar16 - (long)psVar20 >> 2;
            psVar30 = psVar20 + lVar27;
            sVar34 = psVar20[lVar27];
            if (sVar42 < sVar2) {
              if (sVar34 < sVar42) {
code_r0x001a32dc:
                *psVar30 = sVar2;
              }
              else {
                *psVar16 = sVar2;
                sVar34 = sVar42;
              }
              *psVar20 = sVar34;
              bVar44 = false;
              sVar34 = *psVar30;
              sVar42 = *psVar16;
            }
            else {
              bVar44 = true;
              if (sVar34 < sVar2) goto code_r0x001a32dc;
            }
            if (sVar42 < sVar34) {
              bVar44 = false;
              *psVar16 = sVar34;
              *psVar30 = sVar42;
              sVar34 = sVar42;
            }
            if (psVar20 != psVar16 + -2) {
              psVar33 = psVar16 + -2;
              psVar36 = psVar20 + 1;
              *psVar30 = *psVar9;
              *psVar9 = sVar34;
              if (psVar36 <= psVar33) {
code_r0x001a3359:
                do {
                  if (*psVar9 <= *psVar36) break;
                  psVar36 = psVar36 + 1;
                } while (psVar36 <= psVar33);
                do {
                  if (psVar33 < psVar36) goto code_r0x001a3354;
                  sVar2 = *psVar33;
                  if (sVar2 <= *psVar9) {
                    *psVar33 = *psVar36;
                    *psVar36 = sVar2;
                    psVar36 = psVar36 + 1;
                    psVar33 = psVar33 + -1;
                    goto code_r0x001a3354;
                  }
                  psVar33 = psVar33 + -1;
                } while( true );
              }
              goto code_r0x001a33a3;
            }
          }
          else {
            sVar2 = *psVar16;
            if (sVar2 < *psVar20) {
              *psVar16 = *psVar20;
              *psVar20 = sVar2;
            }
          }
          goto code_r0x001a3232;
        }
        uVar15 = (ulong)((int)uVar15 - 1);
code_r0x001a3232:
      } while ((int)uVar15 != 0);
      lVar27 = 1;
      sVar2 = asStack_4aa[uVar28 + 1];
      asStack_4aa[1] = (short)uVar40;
      uVar43 = uVar26 | 1;
      do {
        if (asStack_4aa[lVar27 + 1] < 1) {
          puVar19 = &UNK_005a4b65;
          uVar29 = *(undefined8 *)(param_1 + 8);
          goto code_r0x001a3699;
        }
        lVar25 = (1 - (ulong)(uint)(iVar11 * 2)) + lVar27;
        asStack_4aa[lVar27 + 1] = asStack_4aa[lVar27 + 1] + asStack_4aa[lVar27];
        lVar27 = lVar27 + 1;
      } while (lVar25 != 1);
      if (uVar40 * 0x6e < uVar41 * 0x31) {
        fVar47 = *(float *)(&UNK_005e4600 + (ulong)((char)param_2[8] == '\0') * 4);
        auVar52._0_4_ = (float)(int)uVar41 / (float)uVar13;
        auVar52._4_12_ = in_register_000015c4;
        fVar49 = (float)(*(code *)PTR_log2f_0058b7f0)(auVar52._0_8_);
        auVar53._0_4_ = (float)(int)uVar41 / fVar48;
        auVar53._4_12_ = SUB6012((undefined1  [60])0x0,0);
        iVar11 = (int)(long)ROUND(fVar49 * fVar46 * fVar47);
        uVar38 = iVar11 * 2;
        fVar46 = (float)(*(code *)PTR_powf_0058b7e8)
                                  (auVar53._0_8_,_UNK_005e4860 / (float)(int)uVar38);
        uVar40 = iVar11 * 2 - 1;
        if ((int)uVar38 < 2) {
          *(short *)(auStack_514 + (long)(int)uVar40 * 2 + -2) = (short)uVar41 - (short)uVar12;
          iVar23 = (int)asStack_518[1];
        }
        else {
          uVar15 = 0;
          uVar28 = (ulong)uVar12;
          do {
            fVar48 = fVar46 * fVar48;
            sVar42 = (short)(long)ROUND(fVar48);
            *(short *)(auStack_514 + uVar15 * 2 + -2) = sVar42 - (short)uVar28;
            uVar15 = uVar15 + 1;
            uVar28 = (long)ROUND(fVar48);
          } while (uVar40 != uVar15);
          uVar28 = 1;
          *(short *)(auStack_514 + (ulong)uVar40 * 2 + -2) = (short)uVar41 - sVar42;
          iVar23 = (int)asStack_518[1];
          if (8 < uVar38) {
            uVar15 = (ulong)uVar38 - 1;
            if (uVar38 < 0x21) {
              uVar14 = 0;
            }
            else {
              uVar28 = 0;
              uVar14 = uVar15 & 0xffffffffffffffe0;
              auVar55._4_4_ = iVar23;
              auVar55._0_4_ = iVar23;
              auVar55._8_4_ = iVar23;
              auVar55._12_4_ = iVar23;
              auVar55._16_4_ = iVar23;
              auVar55._20_4_ = iVar23;
              auVar55._24_4_ = iVar23;
              auVar55._28_4_ = iVar23;
              auVar58 = auVar55;
              auVar61 = auVar55;
              auVar56 = auVar55;
              do {
                auVar6 = vpmovsxwd_avx2(*(undefined1 (*) [16])(auStack_504 + uVar28 * 2));
                auVar7 = vpmovsxwd_avx2(*(undefined1 (*) [16])(auStack_514 + uVar28 * 2));
                auVar5 = vpmovsxwd_avx2(*(undefined1 (*) [16])(auStack_4f4 + uVar28 * 2));
                auVar58 = vpminsd_avx2(auVar58,auVar6);
                auVar6 = vpmovsxwd_avx2(*(undefined1 (*) [16])(auStack_4e4 + uVar28 * 2));
                auVar55 = vpminsd_avx2(auVar55,auVar7);
                auVar61 = vpminsd_avx2(auVar61,auVar5);
                uVar28 = uVar28 + 0x20;
                auVar56 = vpminsd_avx2(auVar56,auVar6);
              } while (uVar14 != uVar28);
              auVar58 = vpminsd_avx2(auVar55,auVar58);
              auVar61 = vpminsd_avx2(auVar61,auVar56);
              auVar58 = vpminsd_avx2(auVar58,auVar61);
              auVar50 = vpminsd_avx(auVar58._0_16_,auVar58._16_16_);
              auVar57 = vpshufd_avx(auVar50,0xee);
              auVar50 = vpminsd_avx(auVar50,auVar57);
              auVar57 = vpshufd_avx(auVar50,0x55);
              auVar50 = vpminsd_avx(auVar50,auVar57);
              iVar23 = auVar50._0_4_;
              if ((uVar15 & 0x18) == 0) {
                uVar28 = uVar14 | 1;
                goto code_r0x001a3a20;
              }
            }
            uVar28 = (uVar15 & 0xfffffffffffffff8) + 1;
            auVar56._4_4_ = iVar23;
            auVar56._0_4_ = iVar23;
            auVar56._8_4_ = iVar23;
            auVar56._12_4_ = iVar23;
            auVar56._16_4_ = iVar23;
            auVar56._20_4_ = iVar23;
            auVar56._24_4_ = iVar23;
            auVar56._28_4_ = iVar23;
            do {
              auVar58 = vpmovsxwd_avx2(*(undefined1 (*) [16])(auStack_514 + uVar14 * 2));
              uVar14 = uVar14 + 8;
              auVar56 = vpminsd_avx2(auVar56,auVar58);
            } while ((uVar15 & 0xfffffffffffffff8) != uVar14);
            auVar50 = vpminsd_avx(auVar56._0_16_,auVar56._16_16_);
            auVar57 = vpshufd_avx(auVar50,0xee);
            auVar50 = vpminsd_avx(auVar50,auVar57);
            auVar57 = vpshufd_avx(auVar50,0x55);
            auVar50 = vpminsd_avx(auVar50,auVar57);
            iVar23 = auVar50._0_4_;
          }
code_r0x001a3a20:
          do {
            iVar18 = (int)*(short *)(auStack_514 + uVar28 * 2 + -2);
            if (iVar23 < *(short *)(auStack_514 + uVar28 * 2 + -2)) {
              iVar18 = iVar23;
            }
            iVar23 = iVar18;
            uVar28 = uVar28 + 1;
          } while (uVar38 != uVar28);
        }
        if (iVar23 < sVar2) {
          lVar27 = (long)(int)uVar38;
          apsStack_448[2] = asStack_518 + 1;
          apsStack_448[3] = (short *)((long)asStack_518 + lVar27 * 2);
          uVar28 = 1;
          do {
            lVar25 = (long)(int)uVar28;
            if (apsStack_448[lVar25 * 2] < apsStack_448[lVar25 * 2 + 1]) {
              uVar28 = lVar25 - 1;
              psVar16 = apsStack_448[lVar25 * 2 + 1];
              psVar20 = apsStack_448[lVar25 * 2];
code_r0x001a3ac6:
              psVar9 = psVar16 + -1;
              if (psVar20 < psVar9) {
                sVar42 = *psVar20;
                sVar34 = *psVar16;
                lVar25 = (long)psVar16 - (long)psVar20 >> 2;
                psVar30 = psVar20 + lVar25;
                sVar32 = psVar20[lVar25];
                if (sVar34 < sVar42) {
                  if (sVar32 < sVar34) {
code_r0x001a3b1c:
                    *psVar30 = sVar42;
                  }
                  else {
                    *psVar16 = sVar42;
                    sVar32 = sVar34;
                  }
                  *psVar20 = sVar32;
                  bVar44 = false;
                  sVar32 = *psVar30;
                  sVar34 = *psVar16;
                }
                else {
                  bVar44 = true;
                  if (sVar32 < sVar42) goto code_r0x001a3b1c;
                }
                if (sVar34 < sVar32) {
                  bVar44 = false;
                  *psVar16 = sVar32;
                  *psVar30 = sVar34;
                  sVar32 = sVar34;
                }
                if (psVar20 != psVar16 + -2) {
                  psVar33 = psVar16 + -2;
                  psVar36 = psVar20 + 1;
                  *psVar30 = *psVar9;
                  *psVar9 = sVar32;
                  if (psVar36 <= psVar33) {
code_r0x001a3b99:
                    do {
                      if (*psVar9 <= *psVar36) break;
                      psVar36 = psVar36 + 1;
                    } while (psVar36 <= psVar33);
                    do {
                      if (psVar33 < psVar36) goto code_r0x001a3b94;
                      sVar42 = *psVar33;
                      if (sVar42 <= *psVar9) {
                        *psVar33 = *psVar36;
                        *psVar36 = sVar42;
                        psVar36 = psVar36 + 1;
                        psVar33 = psVar33 + -1;
                        goto code_r0x001a3b94;
                      }
                      psVar33 = psVar33 + -1;
                    } while( true );
                  }
                  goto code_r0x001a3be4;
                }
              }
              else {
                sVar42 = *psVar16;
                if (sVar42 < *psVar20) {
                  *psVar16 = *psVar20;
                  *psVar20 = sVar42;
                }
              }
              goto code_r0x001a3a72;
            }
            uVar28 = (ulong)((int)uVar28 - 1);
code_r0x001a3a72:
          } while ((int)uVar28 != 0);
          iVar18 = (int)sVar2 - (int)asStack_518[1];
          iVar23 = (int)*(short *)((long)asStack_518 + lVar27 * 2) - (int)asStack_518[1] >> 1;
          if (iVar18 < iVar23) {
            iVar23 = iVar18;
          }
          asStack_518[1] = (short)iVar23 + asStack_518[1];
          psVar16 = (short *)((long)asStack_518 + lVar27 * 2);
          *psVar16 = *psVar16 - (short)iVar23;
        }
        apsStack_448[2] = asStack_518 + 1;
        apsStack_448[3] = (short *)((long)asStack_518 + (long)(int)uVar38 * 2);
        uVar28 = 1;
        do {
          lVar27 = (long)(int)uVar28;
          if (apsStack_448[lVar27 * 2] < apsStack_448[lVar27 * 2 + 1]) {
            uVar28 = lVar27 - 1;
            psVar16 = apsStack_448[lVar27 * 2 + 1];
            psVar20 = apsStack_448[lVar27 * 2];
code_r0x001a3d46:
            psVar9 = psVar16 + -1;
            if (psVar20 < psVar9) {
              sVar2 = *psVar20;
              sVar42 = *psVar16;
              lVar27 = (long)psVar16 - (long)psVar20 >> 2;
              psVar30 = psVar20 + lVar27;
              sVar34 = psVar20[lVar27];
              if (sVar42 < sVar2) {
                if (sVar34 < sVar42) {
code_r0x001a3d9c:
                  *psVar30 = sVar2;
                }
                else {
                  *psVar16 = sVar2;
                  sVar34 = sVar42;
                }
                *psVar20 = sVar34;
                bVar44 = false;
                sVar34 = *psVar30;
                sVar42 = *psVar16;
              }
              else {
                bVar44 = true;
                if (sVar34 < sVar2) goto code_r0x001a3d9c;
              }
              if (sVar42 < sVar34) {
                bVar44 = false;
                *psVar16 = sVar34;
                *psVar30 = sVar42;
                sVar34 = sVar42;
              }
              if (psVar20 != psVar16 + -2) {
                psVar33 = psVar16 + -2;
                psVar36 = psVar20 + 1;
                *psVar30 = *psVar9;
                *psVar9 = sVar34;
                if (psVar36 <= psVar33) {
code_r0x001a3e19:
                  do {
                    if (*psVar9 <= *psVar36) break;
                    psVar36 = psVar36 + 1;
                  } while (psVar36 <= psVar33);
                  do {
                    if (psVar33 < psVar36) goto code_r0x001a3e14;
                    sVar2 = *psVar33;
                    if (sVar2 <= *psVar9) {
                      *psVar33 = *psVar36;
                      *psVar36 = sVar2;
                      psVar36 = psVar36 + 1;
                      psVar33 = psVar33 + -1;
                      goto code_r0x001a3e14;
                    }
                    psVar33 = psVar33 + -1;
                  } while( true );
                }
                goto code_r0x001a3e64;
              }
            }
            else {
              sVar2 = *psVar16;
              if (sVar2 < *psVar20) {
                *psVar16 = *psVar20;
                *psVar20 = sVar2;
              }
            }
            goto code_r0x001a3cf2;
          }
          uVar28 = (ulong)((int)uVar28 - 1);
code_r0x001a3cf2:
        } while ((int)uVar28 != 0);
        asStack_518[0] = (short)uVar13;
        if (0 < (int)uVar38) {
          lVar27 = 1;
          do {
            sVar2 = *(short *)((long)asStack_518 + lVar27 * 2);
            if (sVar2 < 1) {
              uVar29 = *(undefined8 *)(param_1 + 8);
              puVar19 = &UNK_0058e623;
code_r0x001a3699:
              av_log(uVar29,0x10,puVar19);
              goto code_r0x001a3fef;
            }
            lVar25 = (1 - (ulong)(uint)(iVar11 * 2)) + lVar27;
            *(short *)((long)asStack_518 + lVar27 * 2) = sVar2 + (&sStack_51a)[lVar27];
            lVar27 = lVar27 + 1;
          } while (lVar25 != 1);
        }
        bVar44 = SCARRY4(uVar38,uVar26);
        uVar26 = uVar38 + uVar26;
        param_2[0x1a] = uVar26;
        puVar19 = PTR_memcpy_0058b460;
        uVar29 = *(undefined8 *)(param_1 + 8);
        if (uVar26 == 0 || bVar44 != (int)uVar26 < 0) {
          puVar19 = &UNK_00590876;
          uVar28 = (ulong)uVar26;
          goto code_r0x001a3fe4;
        }
        bVar10 = *(byte *)((long)param_2 + 0x1e);
        uVar28 = (ulong)bVar10;
        if (uVar26 <= bVar10) goto code_r0x001a3fd8;
        (*(code *)PTR_memcpy_0058b460)(param_2 + 0x1307c,asStack_4aa + 1,(ulong)uVar43 * 2);
        (*(code *)puVar19)((long)param_2 + (ulong)uVar43 * 2 + 0x4c1f0,asStack_518 + 1,
                           (long)(int)uVar38 * 2);
        uVar12 = (uint)bVar10;
      }
      else {
        param_2[0x1a] = uVar26;
        bVar10 = *(byte *)((long)param_2 + 0x1e);
        uVar28 = (ulong)bVar10;
        if (uVar26 <= bVar10) {
          uVar29 = *(undefined8 *)(param_1 + 8);
          goto code_r0x001a3fd8;
        }
        (*(code *)PTR_memcpy_0058b460)(param_2 + 0x1307c,asStack_4aa + 1,iVar11 << 2 | 2);
        uVar12 = (uint)bVar10;
      }
code_r0x001a384a:
      uVar12 = uVar26 - uVar12;
      uVar41 = uVar12 + 1;
      param_2[0x13079] = uVar12;
      uVar40 = uVar41 >> 1;
      uVar13 = (ulong)uVar40;
      param_2[0x13078] = uVar40;
      (*(code *)PTR_memcpy_0058b460)
                (param_2 + 0x130a1,(long)param_2 + (ulong)bVar10 * 2 + 0x4c1f0,(ulong)uVar41 * 2);
      uVar39 = (ushort)param_2[0x130a1];
      uVar3 = *(ushort *)((long)param_2 + (ulong)uVar12 * 2 + 0x4c284);
      uVar28 = (ulong)uVar3;
      param_2[0x18] = (uint)uVar3 - (uint)uVar39;
      param_2[0x16] = (uint)uVar39;
      if (uVar3 < 0x41) {
        uVar43 = (uint)uVar39;
        if (uVar39 < 0x21) {
          *(ushort *)((long)param_2 + 0x4c252) = uVar39;
          auVar58 = _UNK_005e3ea0;
          if (uVar41 >> 1 != 0) {
            uVar12 = uVar12 & 1;
            lVar27 = 1;
            if (0x11 < uVar41) {
              if (uVar41 < 0x82) {
                lVar25 = 0;
              }
              else {
                uVar28 = 0x40;
                if ((uVar40 & 0x3f) != 0) {
                  uVar28 = (ulong)(uVar40 & 0x3f);
                }
                lVar27 = 0;
                lVar25 = uVar13 - uVar28;
                do {
                  auVar61 = vpshufb_avx2(*(undefined1 (*) [32])
                                          ((long)param_2 +
                                          lVar27 * 4 + (0x4c2a8 - (ulong)(uVar12 * 2))),auVar58);
                  auVar55 = vpshufb_avx2(*(undefined1 (*) [32])
                                          ((long)param_2 +
                                          lVar27 * 4 + (0x4c288 - (ulong)(uVar12 * 2))),auVar58);
                  auVar56 = vpshufb_avx2(*(undefined1 (*) [32])
                                          ((long)param_2 +
                                          lVar27 * 4 + (0x4c2c8 - (ulong)(uVar12 * 2))),auVar58);
                  auVar6 = vpshufb_avx2(*(undefined1 (*) [32])
                                         ((long)param_2 +
                                         lVar27 * 4 + (0x4c368 - (ulong)(uVar12 * 2))),auVar58);
                  auVar61 = vshufps_avx(auVar55,auVar61,0x88);
                  auVar55 = vpshufb_avx2(*(undefined1 (*) [32])
                                          ((long)param_2 +
                                          lVar27 * 4 + (0x4c2e8 - (ulong)(uVar12 * 2))),auVar58);
                  auVar55 = vshufps_avx(auVar56,auVar55,0x88);
                  auVar56 = vpermpd_avx2(auVar61,0xd8);
                  auVar7 = vpermpd_avx2(auVar55,0xd8);
                  auVar61 = vpshufb_avx2(*(undefined1 (*) [32])
                                          ((long)param_2 +
                                          lVar27 * 4 + (0x4c328 - (ulong)(uVar12 * 2))),auVar58);
                  auVar55 = vpshufb_avx2(*(undefined1 (*) [32])
                                          ((long)param_2 +
                                          lVar27 * 4 + (0x4c308 - (ulong)(uVar12 * 2))),auVar58);
                  auVar55 = vshufps_avx(auVar55,auVar61,0x88);
                  auVar61 = *(undefined1 (*) [32])
                             ((long)param_2 + lVar27 * 4 + (0x4c348 - (ulong)(uVar12 * 2)));
                  *(undefined1 (*) [32])((long)param_2 + lVar27 * 2 + 0x4c254) = auVar56;
                  *(undefined1 (*) [32])((long)param_2 + lVar27 * 2 + 0x4c274) = auVar7;
                  auVar55 = vpermpd_avx2(auVar55,0xd8);
                  *(undefined1 (*) [32])((long)param_2 + lVar27 * 2 + 0x4c294) = auVar55;
                  auVar61 = vpshufb_avx2(auVar61,auVar58);
                  auVar61 = vshufps_avx(auVar61,auVar6,0x88);
                  auVar61 = vpermpd_avx2(auVar61,0xd8);
                  *(undefined1 (*) [32])((long)param_2 + lVar27 * 2 + 0x4c2b4) = auVar61;
                  lVar27 = lVar27 + 0x40;
                } while (lVar25 != lVar27);
                if ((uint)uVar28 < 9) {
                  lVar27 = lVar25 + 1;
                  goto code_r0x001a41d6;
                }
              }
              auVar54._0_12_ = ZEXT812(0);
              auVar54._12_4_ = 0;
              uVar28 = 8;
              if ((uVar40 & 7) != 0) {
                uVar28 = (ulong)(uVar40 & 7);
              }
              lVar27 = (uVar13 + 1) - uVar28;
              lVar8 = lVar25 * 4 - (ulong)(uVar12 * 2);
              lVar31 = 0;
              do {
                auVar50 = vpblendw_avx(auVar54,*(undefined1 (*) [16])
                                                ((long)param_2 + lVar31 * 4 + lVar8 + 0x4c298),0x55)
                ;
                auVar57 = vpblendw_avx(auVar54,*(undefined1 (*) [16])
                                                ((long)param_2 + lVar31 * 4 + lVar8 + 0x4c288),0x55)
                ;
                auVar50 = vpackusdw_avx(auVar57,auVar50);
                *(undefined1 (*) [16])((long)param_2 + lVar31 * 2 + lVar25 * 2 + 0x4c254) = auVar50;
                lVar31 = lVar31 + 8;
              } while ((uVar13 - uVar28) - lVar25 != lVar31);
            }
code_r0x001a41d6:
            lVar25 = 0;
            do {
              *(undefined2 *)((long)param_2 + lVar25 * 2 + lVar27 * 2 + 0x4c252) =
                   *(undefined2 *)
                    ((long)param_2 + lVar25 * 4 + (lVar27 * 4 - (ulong)(uVar12 * 2)) + 0x4c284);
              lVar25 = lVar25 + 1;
            } while ((uVar13 - lVar27) + 1 != lVar25);
          }
          bVar10 = *(byte *)((long)param_2 + 0x21);
          fVar46 = (float)(*(code *)PTR_log2f_0058b7f0)();
          uVar13 = (ulong)ROUND(fVar46 * (float)bVar10);
          uVar28 = 1;
          if (1 < (long)uVar13) {
            uVar28 = uVar13;
          }
          uVar12 = (uint)uVar28;
          param_2[0x1307a] = uVar12;
          if (uVar12 < 6) {
            *(ushort *)((long)param_2 + 0x4c2e6) = uVar39;
            if (uVar12 != 0) {
              uVar13 = uVar28 & 0xffffffff;
              iVar11 = 0;
              uVar15 = 0;
              do {
                iVar11 = (int)((ulong)(uVar40 - iVar11) / (uVar28 & 0xffffffff)) + iVar11;
                uVar28 = (ulong)((int)uVar28 - 1);
                *(undefined2 *)((long)param_2 + uVar15 * 2 + 0x4c2e8) =
                     *(undefined2 *)((long)param_2 + (long)iVar11 * 2 + 0x4c252);
                uVar15 = uVar15 + 1;
              } while (uVar13 != uVar15);
            }
            uVar12 = param_2[0x10];
            lVar27 = (long)(((int)*param_2 >> 1) + 0x1f4000) / (long)(int)*param_2;
            param_2[0x130cc] = 0;
            uVar41 = uVar26;
            if ((uint)lVar27 < (uint)uVar3) {
              uVar41 = 0xffffffff;
              puVar17 = param_2 + 0x1307c;
              do {
                uVar41 = uVar41 + 1;
                uVar40 = *puVar17;
                puVar17 = (uint *)((long)puVar17 + 2);
              } while ((ushort)uVar40 < (ushort)lVar27);
            }
            uVar28 = 0;
            uVar38 = 0xffffffff;
            uVar40 = uVar12;
            uVar21 = 0xffffffff;
            uVar35 = uVar43;
code_r0x001a4369:
            uVar37 = uVar41;
            if ((uVar37 != uVar21) || (uVar40 != uVar38)) {
              lVar27 = 0;
              do {
                if (lVar27 != 1) {
                  uVar39 = *(ushort *)((long)param_2 + lVar27 * 2 + (long)(int)uVar37 * 2 + 0x4c1f0)
                  ;
                  uVar38 = (uint)uVar39;
                  uVar41 = uVar12 + uVar38 & 1;
                  if (uVar38 <= ~uVar41 + uVar40 + uVar12) goto code_r0x001a43b4;
                }
                lVar27 = lVar27 + -1;
              } while( true );
            }
            av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059088c);
            goto code_r0x001a3fef;
          }
          av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a84ed);
          param_2[0x1307a] = 1;
          goto code_r0x001a3fef;
        }
        puVar19 = &UNK_005a84c8;
        uVar28 = (ulong)uVar43;
        uVar29 = *(undefined8 *)(param_1 + 8);
      }
      else {
        puVar19 = &UNK_0059a8f8;
        uVar29 = *(undefined8 *)(param_1 + 8);
      }
    }
  }
  else {
    if (0x1f3ff < (int)uVar12) {
      if (((uVar12 != 0x1f400) && (uVar12 != 0x2b110)) && (uVar12 != 0x2ee00))
      goto code_r0x001a366b;
code_r0x001a2c42:
      puVar24 = (undefined1 *)0xf08d80;
      goto code_r0x001a2c49;
    }
    if (uVar12 == 64000) {
code_r0x001a2c1d:
      puVar24 = (undefined1 *)0xf08d70;
      goto code_r0x001a2c49;
    }
    if ((uVar12 == 0x15888) || (uVar12 == 96000)) goto code_r0x001a2c42;
code_r0x001a366b:
    puVar19 = &UNK_00595f37;
    uVar28 = (ulong)uVar12;
    uVar29 = *(undefined8 *)(param_1 + 8);
  }
code_r0x001a3fe4:
  av_log(uVar29,0x10,puVar19,uVar28);
code_r0x001a3fef:
  av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_00594d75);
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[4] = 0;
  param_2[0x16] = 0x20;
  param_2[0x18] = 0;
  param_2[0x6512] = 0xffffffff;
  param_2[0xe62] = 0xffffffff;
  *(undefined2 *)(param_2 + 8) = 0xffff;
  param_2[7] = 0xffffffff;
  return;
code_r0x001a2f44:
  if (psVar33 < psVar36) goto code_r0x001a2f90;
  goto code_r0x001a2f49;
code_r0x001a2f90:
  sVar34 = *psVar9;
code_r0x001a2f94:
  sVar2 = *psVar36;
  *psVar36 = sVar34;
  *psVar9 = sVar2;
  if ((bVar44) && ((psVar9 = psVar20, psVar30 == psVar36 || (psVar30 == psVar36 + -1)))) {
    do {
      psVar30 = psVar9;
      if (psVar16 <= psVar30) break;
      psVar9 = psVar30 + 1;
    } while (*psVar30 <= psVar30[1]);
    if (psVar30 == psVar16) goto code_r0x001a2e22;
  }
  if ((long)psVar16 - (long)psVar36 < (long)psVar36 - (long)psVar20) {
    apsStack_448[uVar13 * 2 + 2] = psVar20;
    apsStack_448[uVar13 * 2 + 3] = psVar33;
    uVar13 = uVar13 + 1;
    psVar20 = psVar36 + 1;
    if (psVar16 <= psVar36 + 1) goto code_r0x001a2e22;
    goto code_r0x001a2e76;
  }
  apsStack_448[uVar13 * 2 + 2] = psVar36 + 1;
  apsStack_448[uVar13 * 2 + 3] = psVar16;
  uVar13 = uVar13 + 1;
  psVar16 = psVar33;
  if (psVar33 <= psVar20) goto code_r0x001a2e22;
  goto code_r0x001a2e76;
code_r0x001a3354:
  if (psVar33 < psVar36) goto code_r0x001a33a0;
  goto code_r0x001a3359;
code_r0x001a33a0:
  sVar34 = *psVar9;
code_r0x001a33a3:
  sVar2 = *psVar36;
  *psVar36 = sVar34;
  *psVar9 = sVar2;
  if ((bVar44) && ((psVar9 = psVar20, psVar30 == psVar36 || (psVar30 == psVar36 + -1)))) {
    do {
      psVar30 = psVar9;
      if (psVar16 <= psVar30) break;
      psVar9 = psVar30 + 1;
    } while (*psVar30 <= psVar30[1]);
    if (psVar30 == psVar16) goto code_r0x001a3232;
  }
  if ((long)psVar16 - (long)psVar36 < (long)psVar36 - (long)psVar20) {
    apsStack_448[uVar15 * 2 + 2] = psVar20;
    apsStack_448[uVar15 * 2 + 3] = psVar33;
    uVar15 = uVar15 + 1;
    psVar20 = psVar36 + 1;
    if (psVar16 <= psVar36 + 1) goto code_r0x001a3232;
    goto code_r0x001a3286;
  }
  apsStack_448[uVar15 * 2 + 2] = psVar36 + 1;
  apsStack_448[uVar15 * 2 + 3] = psVar16;
  uVar15 = uVar15 + 1;
  psVar16 = psVar33;
  if (psVar33 <= psVar20) goto code_r0x001a3232;
  goto code_r0x001a3286;
code_r0x001a3b94:
  if (psVar33 < psVar36) goto code_r0x001a3be0;
  goto code_r0x001a3b99;
code_r0x001a3be0:
  sVar32 = *psVar9;
code_r0x001a3be4:
  sVar42 = *psVar36;
  *psVar36 = sVar32;
  *psVar9 = sVar42;
  if ((bVar44) && ((psVar9 = psVar20, psVar30 == psVar36 || (psVar30 == psVar36 + -1)))) {
    do {
      psVar30 = psVar9;
      if (psVar16 <= psVar30) break;
      psVar9 = psVar30 + 1;
    } while (*psVar30 <= psVar30[1]);
    if (psVar30 == psVar16) goto code_r0x001a3a72;
  }
  if ((long)psVar16 - (long)psVar36 < (long)psVar36 - (long)psVar20) {
    apsStack_448[uVar28 * 2 + 2] = psVar20;
    apsStack_448[uVar28 * 2 + 3] = psVar33;
    uVar28 = uVar28 + 1;
    psVar20 = psVar36 + 1;
    if (psVar16 <= psVar36 + 1) goto code_r0x001a3a72;
    goto code_r0x001a3ac6;
  }
  apsStack_448[uVar28 * 2 + 2] = psVar36 + 1;
  apsStack_448[uVar28 * 2 + 3] = psVar16;
  uVar28 = uVar28 + 1;
  psVar16 = psVar33;
  if (psVar33 <= psVar20) goto code_r0x001a3a72;
  goto code_r0x001a3ac6;
code_r0x001a3e14:
  if (psVar33 < psVar36) goto code_r0x001a3e60;
  goto code_r0x001a3e19;
code_r0x001a3e60:
  sVar34 = *psVar9;
code_r0x001a3e64:
  sVar2 = *psVar36;
  *psVar36 = sVar34;
  *psVar9 = sVar2;
  if ((bVar44) && ((psVar9 = psVar20, psVar30 == psVar36 || (psVar30 == psVar36 + -1)))) {
    do {
      psVar30 = psVar9;
      if (psVar16 <= psVar30) break;
      psVar9 = psVar30 + 1;
    } while (*psVar30 <= psVar30[1]);
    if (psVar30 == psVar16) goto code_r0x001a3cf2;
  }
  if ((long)psVar16 - (long)psVar36 < (long)psVar36 - (long)psVar20) {
    apsStack_448[uVar28 * 2 + 2] = psVar20;
    apsStack_448[uVar28 * 2 + 3] = psVar33;
    uVar28 = uVar28 + 1;
    psVar20 = psVar36 + 1;
    if (psVar16 <= psVar36 + 1) goto code_r0x001a3cf2;
    goto code_r0x001a3d46;
  }
  apsStack_448[uVar28 * 2 + 2] = psVar36 + 1;
  apsStack_448[uVar28 * 2 + 3] = psVar16;
  uVar28 = uVar28 + 1;
  psVar16 = psVar33;
  if (psVar33 <= psVar20) goto code_r0x001a3cf2;
  goto code_r0x001a3d46;
code_r0x001a43b4:
  if (5 < (uint)uVar28) {
    puVar19 = &UNK_0059a91c;
    uVar29 = *(undefined8 *)(param_1 + 8);
    goto code_r0x001a3fe4;
  }
  bVar10 = ~(byte)((int)(uVar38 - uVar35) >> 0x1f) & (byte)(uVar38 - uVar35);
  *(byte *)((long)param_2 + uVar28 + 0x4c334) = bVar10;
  *(byte *)((long)param_2 + uVar28 + 0x4c33a) = (char)uVar12 - ((char)uVar41 + bVar10);
  uVar21 = uVar43;
  if (bVar10 != 0) {
    uVar41 = (uint)uVar28 + 1;
    uVar28 = (ulong)uVar41;
    param_2[0x130cc] = uVar41;
    uVar21 = uVar38;
    uVar35 = uVar38;
  }
  uVar41 = uVar37;
  if ((int)(*(ushort *)((long)(param_2 + 0x1307c) + (long)(int)uVar37 * 2) - uVar38) < 3) {
    uVar41 = uVar26;
  }
  uVar38 = uVar40;
  uVar40 = uVar21;
  uVar21 = uVar37;
  if (uVar3 == uVar39) {
    if ((1 < (uint)uVar28) &&
       (uVar12 = (uint)uVar28 - 1, *(byte *)((long)param_2 + (ulong)uVar12 + 0x4c334) < 3)) {
      param_2[0x130cc] = uVar12;
    }
    sbr_make_f_tablelim(param_2);
    param_2[0x56cb] = 0;
    param_2[0xad7b] = 0;
    return;
  }
  goto code_r0x001a4369;
}

