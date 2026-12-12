/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong h264_decode_frame(long param_1,long param_2,int *param_3,undefined8 *param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  undefined8 *puVar6;
  uint *puVar7;
  code *pcVar8;
  bool bVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  byte *pbVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  long *plVar20;
  undefined *puVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  byte bVar25;
  ushort uVar26;
  undefined4 uVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  uint uVar31;
  long lVar32;
  byte bVar33;
  long lVar34;
  ulong uVar35;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar36;
  undefined8 uStack_a8;
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  int *piStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  long lStack_70;
  long lStack_68;
  long lStack_60;
  undefined1 auStack_58 [32];
  
  uVar36 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
  lVar4 = *(long *)(param_1 + 0x20);
  puVar5 = (uint *)param_4[3];
  uVar11 = *(uint *)(param_4 + 4);
  uVar23 = (ulong)uVar11;
  *(undefined4 *)(lVar4 + 0x75a4) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(lVar4 + 0x8c10) = 0;
  *(undefined4 *)(lVar4 + 0x7554) = 0;
  ff_h264_unref_picture(lVar4 + 0x7250);
  if (uVar23 == 0) {
    *(undefined8 *)(lVar4 + 0x6f50) = 0;
    *(undefined4 *)(lVar4 + 0x7960) = 0;
    do {
      plVar20 = *(long **)(lVar4 + 0x87d8);
      if (plVar20 == (long *)0x0) break;
      plVar16 = *(long **)(lVar4 + 0x87e0);
      if (plVar16 == (long *)0x0) {
        uVar23 = 0;
code_r0x001d55f2:
        plVar16 = (long *)(lVar4 + 0x87e0 + uVar23 * 8);
        do {
          lVar13 = *plVar16;
          plVar16[-1] = lVar13;
          plVar16 = plVar16 + 1;
        } while (lVar13 != 0);
      }
      else {
        uVar11 = 0;
        lVar13 = 0x10fd;
        do {
          if (((*(byte *)(*plVar16 + 0x114) & 2) != 0) || ((int)plVar16[0x13] != 0)) break;
          plVar1 = plVar16 + 0x12;
          plVar2 = plVar20 + 0x12;
          if ((int)*plVar1 < (int)*plVar2) {
            plVar20 = plVar16;
          }
          plVar16 = *(long **)(lVar4 + lVar13 * 8);
          if ((int)*plVar1 < (int)*plVar2) {
            uVar11 = (int)lVar13 - 0x10fc;
          }
          lVar13 = lVar13 + 1;
        } while (plVar16 != (long *)0x0);
        uVar23 = (ulong)uVar11;
        if (*(long *)(lVar4 + 0x87d8 + uVar23 * 8) != 0) goto code_r0x001d55f2;
      }
      uVar11 = *(uint *)(lVar4 + 0x8c00);
      uVar18 = *(uint *)(plVar20 + 0x58);
      *(uint *)(lVar4 + 0x8c00) = uVar11 | uVar18;
      *(uint *)(plVar20 + 0x58) = uVar11 & 2 | uVar18;
      *(byte *)((long)plVar20 + 700) = *(byte *)((long)plVar20 + 700) & 0xfb;
      uVar11 = finalize_frame(lVar4,param_2,plVar20,param_3);
      if ((int)uVar11 < 0) goto code_r0x001d64bb;
    } while (*param_3 == 0);
    uVar23 = 0;
    goto code_r0x001d64bd;
  }
  lStack_70 = lVar4 + 0x7250;
  lVar13 = av_packet_get_side_data(param_4,1,0);
  if (lVar13 != 0) {
    uVar14 = av_packet_get_side_data(param_4,1,&uStack_a8);
    lVar13 = param_1;
    ff_h264_decode_extradata
              (uVar14,uStack_a8 & 0xffffffff,lVar4 + 0x7c18,lVar4 + 0x7c08,lVar4 + 0x7c0c,
               *(undefined4 *)(param_1 + 0x210),param_1);
    uVar36 = (undefined4)((ulong)lVar13 >> 0x20);
  }
  if (((((int)uVar11 < 9 || *(int *)(lVar4 + 0x7c08) == 0) || ((char)*puVar5 != '\x01')) ||
      (*(char *)((long)puVar5 + 2) != '\0')) ||
     (((byte)puVar5[1] < 0xfc ||
      (uVar18 = *(byte *)((long)puVar5 + 5) & 0x1f, (*(byte *)((long)puVar5 + 5) & 0x1f) == 0)))) {
code_r0x001d54b0:
    lVar13 = *(long *)(lVar4 + 8);
    uVar14 = *param_4;
    *(undefined8 *)(lVar4 + 0x7c00) = 0;
    if (((*(byte *)(lVar13 + 0x45) & 0x80) == 0) &&
       (*(undefined4 *)(lVar4 + 0x8bf0) = 0, *(int *)(lVar4 + 0x7960) == 0)) {
      *(undefined8 *)(lVar4 + 0x6f50) = 0;
      ff_h264_sei_uninit(lVar4 + 0x8e40);
    }
    if (*(int *)(lVar4 + 0x7c0c) == 4) {
      if ((int)uVar11 < 9) {
        if (3 < (int)uVar11) {
          uVar18 = *puVar5;
          goto code_r0x001d566e;
        }
      }
      else {
        uVar18 = *puVar5;
        if (uVar18 == 0x1000000) {
          uVar19 = swap_bytes(*(undefined4 *)((long)puVar5 + 5));
          uVar18 = 0x1000000;
          uVar27 = 0;
          if (uVar19 <= uVar11) goto code_r0x001d566e;
        }
        else {
code_r0x001d566e:
          uVar18 = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                   uVar18 << 0x18;
          uVar27 = 1;
          if (uVar11 < uVar18 || uVar18 < 2) goto code_r0x001d5687;
        }
        *(undefined4 *)(lVar4 + 0x7c08) = uVar27;
      }
    }
code_r0x001d5687:
    iVar12 = ff_h2645_packet_split
                       (lVar4 + 0x7558,puVar5,uVar23,lVar13,*(int *)(lVar4 + 0x7c0c),
                        *(undefined4 *)(lVar13 + 0x18),
                        CONCAT44(uVar36,(uint)(*(int *)(lVar4 + 0x7c08) != 0)));
    if (iVar12 < 0) {
      puVar21 = &UNK_005a2c56;
code_r0x001d56f6:
      av_log(lVar13,0x10,puVar21);
      uVar23 = 0xbebbb1b7;
      goto code_r0x001d64bd;
    }
    uVar22 = 0;
    iVar12 = *(int *)(lVar4 + 0x7578);
    lStack_90 = param_2;
    piStack_88 = param_3;
    if ((*(byte *)(lVar13 + 0x298) & 1) == 0) {
code_r0x001d58b3:
      uStack_80 = uVar14;
      if (0 < iVar12) {
        auStack_58._4_4_ = _UNK_005e4a4c;
        auStack_58._0_4_ = _UNK_005e4a4c;
        auStack_58._8_4_ = _UNK_005e4a4c;
        auStack_58._12_4_ = _UNK_005e4a4c;
        auStack_58._16_4_ = _UNK_005e4a4c;
        auStack_58._20_4_ = _UNK_005e4a4c;
        auStack_58._24_4_ = _UNK_005e4a4c;
        auStack_58._28_4_ = _UNK_005e4a4c;
        lVar24 = 1;
        lVar34 = 0x58;
        uVar35 = 0;
        bVar9 = false;
        iVar12 = -1;
        uStack_78 = uVar22;
        do {
          lVar30 = uVar35 * 0x58;
          lVar32 = *(long *)(lVar4 + 0x7558);
          plVar20 = (long *)(lVar32 + lVar30);
          iVar28 = *(int *)(lVar32 + 0x38 + lVar30);
          iVar3 = *(int *)(lVar32 + 0x3c + lVar30);
          if ((*(int *)(lVar13 + 0x2c0) < 8) || (iVar3 != 0)) {
            *(int *)(lVar4 + 0x7bfc) = iVar3;
            *(int *)(lVar4 + 0x7c00) = iVar28;
            switch(iVar28) {
            case 1:
            case 2:
              goto code_r0x001d5c1f;
            case 3:
            case 4:
              if ((long)iVar12 < (long)uVar35) {
                av_log(lVar13,0x18,&UNK_005a0494,iVar28 == 3 ^ 0x43);
              }
              break;
            case 5:
              if ((*(byte *)(*plVar20 + 1) & 0xfc) == 0x98) {
                av_log(*(undefined8 *)(lVar4 + 8),0x10,&UNK_005a2c81);
                *(undefined4 *)(lVar4 + 0x88b0) = 0x80000000;
                uVar18 = 0xffffffff;
                goto code_r0x001d6060;
              }
              iVar28 = 5;
              if (!bVar9) {
                ff_h264_remove_all_refs(lVar4);
                *(undefined8 *)(lVar4 + 0x855c) = 0;
                *(undefined8 *)(lVar4 + 0x8550) = 0xffffffff00010000;
                *(undefined8 *)(lVar4 + 0x8868) = auStack_58._0_8_;
                *(undefined8 *)(lVar4 + 0x8870) = auStack_58._8_8_;
                *(undefined8 *)(lVar4 + 0x8878) = auStack_58._16_8_;
                *(undefined8 *)(lVar4 + 0x8880) = auStack_58._24_8_;
                *(undefined8 *)(lVar4 + 0x8888) = auStack_58._0_8_;
                *(undefined8 *)(lVar4 + 0x8890) = auStack_58._8_8_;
                *(undefined8 *)(lVar4 + 0x8898) = auStack_58._16_8_;
                *(undefined8 *)(lVar4 + 0x88a0) = auStack_58._24_8_;
                iVar28 = (int)plVar20[7];
              }
              *(undefined4 *)(lVar4 + 0x8c04) = 1;
              bVar9 = true;
code_r0x001d5c1f:
              *(undefined4 *)(lVar4 + 0x7c04) = 1;
              if (iVar28 == 2) {
                if ((*(uint *)(lVar4 + 0x75a8) & 1) != 0) {
                  *(uint *)(lVar4 + 0x75a8) = *(uint *)(lVar4 + 0x75a8) | 0x10000;
                }
                if (*(long *)(lVar13 + 0x218) != 0) {
                  avpriv_request_sample(lVar13,&UNK_005a505a);
                  uVar18 = 0xbaa8beb0;
                  goto code_r0x001d6060;
                }
                if ((*(byte *)(lVar13 + 0x45) & 0x80) != 0) {
                  av_log(lVar13,0x10,&UNK_005ae364);
                  uVar18 = 0xffffffb2;
                  goto code_r0x001d6060;
                }
              }
              uVar18 = ff_h264_queue_decode_slice(lVar4,plVar20,&lStack_60);
              if (uVar18 == 0) {
                lStack_68 = lStack_60;
                lVar32 = lVar24;
                lVar30 = lVar34;
                if (lStack_60 != 0 && (int)plVar20[7] == 2) {
                  do {
                    lVar17 = lVar32;
                    if ((*(int *)(lVar4 + 0x7578) <= lVar17) ||
                       (1 < *(int *)(*(long *)(lVar4 + 0x7558) + 0x38 + lVar30) - 3U)) break;
                    iVar12 = ff_h264_attach_slice_partition
                                       (lVar4,lStack_68,*(long *)(lVar4 + 0x7558) + lVar30);
                    lVar32 = lVar17 + 1;
                    lVar30 = lVar30 + 0x58;
                  } while (-1 < iVar12);
                  iVar12 = (int)lVar17 + -1;
                }
                if (*(int *)(lVar4 + 0x8bf0) == 1) {
                  if ((((uStack_78 <= uVar35) && ((*(uint *)(lVar13 + 0x298) & 1) != 0)) &&
                      (*(int *)(lVar4 + 0x8c10) == 0)) && (*(long *)(lVar4 + 0x6f50) != 0)) {
                    uVar18 = h264_decode_late_sei(lVar4,uVar35 & 0xffffffff);
                    if ((int)uVar18 < 0) goto code_r0x001d6060;
                    ff_thread_finish_setup(lVar13);
                    *(undefined4 *)(lVar4 + 0x8c10) = 1;
                  }
                  lVar32 = *(long *)(*(long *)(lVar4 + 8) + 0x218);
                  if ((lVar32 != 0) &&
                     (uVar18 = (**(code **)(lVar32 + 0x20))
                                         (*(long *)(lVar4 + 8),uStack_80,puVar5,uVar23),
                     (int)uVar18 < 0)) goto code_r0x001d6060;
                }
                iVar28 = 1;
                if (*(long *)(lVar13 + 0x218) == 0) {
                  iVar28 = *(int *)(lVar4 + 0x7550);
                }
                if (*(int *)(lVar4 + 0x7554) == iVar28) {
                  if (*(long *)(*(long *)(lVar4 + 8) + 0x218) == 0) {
                    uVar18 = ff_h264_execute_decode_slices(lVar4);
                  }
                  else {
                    uVar18 = (**(code **)(*(long *)(lVar13 + 0x218) + 0x30))
                                       (lVar13,plVar20[3],(int)plVar20[2]);
                    *(undefined4 *)(lVar4 + 0x7554) = 0;
                  }
                  if ((int)uVar18 < 0) {
                    bVar33 = *(byte *)(*(long *)(lVar4 + 8) + 0x210);
joined_r0x001d5ef1:
                    if ((bVar33 & 8) != 0) goto code_r0x001d6060;
                  }
                }
              }
              else {
                *(undefined8 *)
                 (*(long *)(lVar4 + 0x7548) + 0x58b0 + (long)*(int *)(lVar4 + 0x7554) * 0x8b20) = 0;
                if (((int)uVar18 < 0) && ((*(byte *)(*(long *)(lVar4 + 8) + 0x210) & 8) != 0)) {
                  av_log(*(long *)(lVar4 + 8),0x10,&UNK_0059acac);
                  goto code_r0x001d6060;
                }
              }
              break;
            case 6:
              goto code_r0x001d5961;
            case 7:
              lStack_98 = plVar20[6];
              uStack_a8 = plVar20[4];
              lStack_a0 = plVar20[5];
              if (((*(long *)(lVar13 + 0x218) != 0) &&
                  (pcVar8 = *(code **)(*(long *)(lVar13 + 0x218) + 0x28), pcVar8 != (code *)0x0)) &&
                 (uVar18 = (*pcVar8)(lVar13,(int)plVar20[7],plVar20[3],(int)plVar20[2]),
                 (int)uVar18 < 0)) goto code_r0x001d6060;
              iVar28 = ff_h264_decode_seq_parameter_set(&uStack_a8,lVar13,lVar4 + 0x7c18,0);
              if (iVar28 < 0) {
                av_log(*(undefined8 *)(lVar4 + 8),0x30,&UNK_005a1899);
                uStack_a8 = plVar20[3] + 1;
                uVar18 = (int)plVar20[2] * 8 - 8;
                if (0xfffffff < (int)plVar20[2] - 1U) {
                  uVar18 = 0xfffffff8;
                }
                if (0x7ffffdfe < uVar18) {
                  uStack_a8 = 0;
                  uVar18 = 0;
                }
                lStack_98 = CONCAT44(lStack_98._4_4_,uVar18 + 8);
                lStack_a0 = (ulong)uVar18 << 0x20;
                iVar28 = ff_h264_decode_seq_parameter_set(&uStack_a8,lVar13,lVar4 + 0x7c18,0);
                if (iVar28 < 0) {
                  ff_h264_decode_seq_parameter_set(plVar20 + 4,lVar13,lVar4 + 0x7c18,1);
                }
              }
              break;
            case 8:
              if (((*(long *)(lVar13 + 0x218) == 0) ||
                  (pcVar8 = *(code **)(*(long *)(lVar13 + 0x218) + 0x28), pcVar8 == (code *)0x0)) ||
                 (uVar18 = (*pcVar8)(lVar13,8,plVar20[3],(int)plVar20[2]), -1 < (int)uVar18)) {
                uVar18 = ff_h264_decode_picture_parameter_set
                                   (plVar20 + 4,lVar13,lVar4 + 0x7c18,
                                    *(undefined4 *)((long)plVar20 + 0xc));
                if (-1 < (int)uVar18) break;
                bVar33 = *(byte *)(*(long *)(lVar4 + 8) + 0x210);
                goto joined_r0x001d5ef1;
              }
              goto code_r0x001d6060;
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0x13:
              break;
            default:
              av_log(lVar13,0x30,&UNK_0059dfd5,iVar28,*(undefined4 *)((long)plVar20 + 0xc));
            }
          }
          else if (iVar28 == 6) {
            *(undefined8 *)(lVar4 + 0x7bfc) = 0x600000000;
code_r0x001d5961:
            if ((*(int *)(lVar4 + 0x8c10) != 0) ||
               (uVar18 = h264_decode_sei(lVar4,plVar20), -1 < (int)uVar18)) goto code_r0x001d5910;
            goto code_r0x001d6060;
          }
code_r0x001d5910:
          uVar35 = uVar35 + 1;
          lVar24 = lVar24 + 1;
          lVar34 = lVar34 + 0x58;
        } while ((long)uVar35 < (long)*(int *)(lVar4 + 0x7578));
      }
code_r0x001d5f4c:
      uVar18 = ff_h264_execute_decode_slices(lVar4);
      if ((int)uVar18 < 0) {
        if ((*(byte *)(*(long *)(lVar4 + 8) + 0x210) & 8) == 0) goto code_r0x001d5f91;
      }
      else if (*(int *)(lVar4 + 0x8ca4) == 0) {
        uVar18 = 0;
      }
      else {
code_r0x001d5f91:
        plVar20 = *(long **)(lVar4 + 0x6f50);
        uVar18 = 0;
        if (plVar20 != (long *)0x0) {
          puVar7 = (uint *)plVar20[0x5d];
          if (puVar7 == (uint *)0x0) {
            *(uint *)(*plVar20 + 0x140) = *(uint *)(*plVar20 + 0x140) | 8;
          }
          else {
            LOCK();
            *puVar7 = *puVar7 | 8;
            UNLOCK();
          }
        }
      }
code_r0x001d6060:
      if ((((*(int *)(lVar4 + 0x795c) == 3) && (*(int *)(lVar4 + 0x8bf0) != 0)) &&
          (*(int *)(lVar4 + 0x8c64) != 0)) &&
         ((((lVar13 = *(long *)(lVar4 + 8), *(int *)(lVar13 + 0x360) < 0x30 ||
            (*(int *)(lVar13 + 700) < 0x30)) ||
           ((*(int *)(lVar13 + 0x210) != 0 ||
            (((*(byte *)(lVar13 + 0x45) & 0x80) != 0 || ((*(byte *)(lVar13 + 0x314) & 5) != 0))))))
          || ((*(byte *)(lVar13 + 0x20c) & 0x18) != 0)))) {
        lVar13 = *(long *)(lVar4 + 0x7548);
        if (*(long *)(*(long *)(lVar4 + 0x7250) + 0xb8) == 0) {
          uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
          ff_h264_set_erpic(lVar4 + 0x8d20,*(undefined8 *)(lVar4 + 0x6f50));
code_r0x001d61ac:
          if (*(int *)(lVar13 + 0x58b0) == 0) {
            bVar9 = false;
            ff_h264_set_erpic(lVar4 + 0x8d68,0);
          }
          else {
            ff_h264_set_erpic(lVar4 + 0x8d68,*(undefined8 *)(lVar13 + 0x58f0));
            bVar9 = false;
          }
        }
        else {
          iVar12 = *(int *)(lVar13 + 0x58b0);
          uStack_a8 = (ulong)uStack_a8._4_4_ << 0x20;
          ff_h264_set_erpic(lVar4 + 0x8d20,*(undefined8 *)(lVar4 + 0x6f50));
          if (iVar12 != 0) goto code_r0x001d61ac;
          ff_h264_set_erpic(lVar4 + 0x8d68,lVar4 + 0x7250);
          *(long *)(lVar13 + 0x58f0) = lVar4 + 0x7250;
          bVar9 = true;
          puVar6 = *(undefined8 **)(lVar4 + 0x7250);
          *(undefined8 *)(lVar13 + 0x58d0) = puVar6[2];
          uVar14 = puVar6[1];
          *(undefined8 *)(lVar13 + 0x58c0) = *puVar6;
          *(undefined8 *)(lVar13 + 0x58c8) = uVar14;
          lVar24 = *(long *)(lVar4 + 0x7250);
          *(undefined4 *)(lVar13 + 0x58e0) = *(undefined4 *)(lVar24 + 0x48);
          *(undefined8 *)(lVar13 + 0x58d8) = *(undefined8 *)(lVar24 + 0x40);
          *(undefined4 *)(lVar13 + 0x58e4) = *(undefined4 *)(lVar4 + 0x750c);
        }
        if (*(int *)(lVar13 + 0x58b4) != 0) {
          ff_h264_set_erpic(lVar4 + 0x8db0,*(undefined8 *)(lVar13 + 0x6370));
        }
        ff_er_frame_end(lVar4 + 0x8c68,&uStack_a8);
        if ((uint)uStack_a8 != 0) {
          puVar7 = (uint *)(*(long **)(lVar4 + 0x6f50))[0x5d];
          if (puVar7 == (uint *)0x0) {
            puVar7 = (uint *)(**(long **)(lVar4 + 0x6f50) + 0x140);
            *puVar7 = *puVar7 | (uint)uStack_a8;
          }
          else {
            LOCK();
            *puVar7 = *puVar7 | (uint)uStack_a8;
            UNLOCK();
          }
        }
        if (bVar9) {
          *(undefined1 (*) [32])(lVar13 + 0x58d8) = ZEXT1232(ZEXT812(0));
          *(undefined1 (*) [32])(lVar13 + 0x58c0) = ZEXT1232(ZEXT812(0));
        }
      }
      piVar10 = piStack_88;
      lVar13 = lStack_90;
      if (((*(long *)(lVar4 + 0x6f50) != 0) && (*(int *)(lVar4 + 0x759c) == 0)) &&
         (*(int *)(lVar4 + 0x7c04) != 0)) {
        ff_thread_report_progress
                  (*(long *)(lVar4 + 0x6f50) + 8,0x7fffffff,*(int *)(lVar4 + 0x795c) == 2);
      }
      if (-1 < (int)uVar18) {
        uVar18 = uVar11;
      }
      if (-1 < (int)uVar18) {
        if (*(long *)(lVar4 + 0x6f50) == 0) {
          if (*(int *)(lVar4 + 0x7c00) == 10) {
            if ((int)uVar11 < (int)uVar18) {
              av_log(0,0,&UNK_0058c017,&UNK_00594076,&UNK_005af770,0x47b);
              (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
              pcVar8 = (code *)invalidInstructionException();
              (*pcVar8)();
            }
            *(undefined8 *)(lVar4 + 0x6f50) = 0;
            *(undefined4 *)(lVar4 + 0x7960) = 0;
            do {
              plVar20 = *(long **)(lVar4 + 0x87d8);
              if (plVar20 == (long *)0x0) break;
              plVar16 = *(long **)(lVar4 + 0x87e0);
              if (plVar16 == (long *)0x0) {
                uVar23 = 0;
code_r0x001d638d:
                plVar16 = (long *)(lVar4 + 0x87e0 + uVar23 * 8);
                do {
                  lVar24 = *plVar16;
                  plVar16[-1] = lVar24;
                  plVar16 = plVar16 + 1;
                } while (lVar24 != 0);
              }
              else {
                uVar11 = 0;
                lVar24 = 0x10fd;
                do {
                  if (((*(byte *)(*plVar16 + 0x114) & 2) != 0) || ((int)plVar16[0x13] != 0)) break;
                  plVar1 = plVar16 + 0x12;
                  plVar2 = plVar20 + 0x12;
                  if ((int)*plVar1 < (int)*plVar2) {
                    plVar20 = plVar16;
                  }
                  plVar16 = *(long **)(lVar4 + lVar24 * 8);
                  if ((int)*plVar1 < (int)*plVar2) {
                    uVar11 = (int)lVar24 - 0x10fc;
                  }
                  lVar24 = lVar24 + 1;
                } while (plVar16 != (long *)0x0);
                uVar23 = (ulong)uVar11;
                if (*(long *)(lVar4 + 0x87d8 + uVar23 * 8) != 0) goto code_r0x001d638d;
              }
              uVar11 = *(uint *)(lVar4 + 0x8c00);
              uVar19 = *(uint *)(plVar20 + 0x58);
              *(uint *)(lVar4 + 0x8c00) = uVar11 | uVar19;
              *(uint *)(plVar20 + 0x58) = uVar11 & 2 | uVar19;
              *(byte *)((long)plVar20 + 700) = *(byte *)((long)plVar20 + 700) & 0xfb;
              uVar23 = finalize_frame(lVar4,lVar13,plVar20,piVar10);
              if ((int)uVar23 < 0) goto code_r0x001d64bd;
            } while (*piVar10 == 0);
            uVar23 = (ulong)uVar18;
            goto code_r0x001d64bd;
          }
          if ((*(byte *)(param_1 + 0x45) & 0x80) == 0) goto code_r0x001d6410;
code_r0x001d6449:
          if (*(int *)(lVar4 + 0x7bec) != 0 && *(int *)(lVar4 + 0x7bec) <= *(int *)(lVar4 + 0x7be8))
          goto code_r0x001d6463;
        }
        else {
          if ((*(byte *)(param_1 + 0x45) & 0x80) != 0) goto code_r0x001d6449;
          if (*(int *)(lVar4 + 0x7c04) == 0) {
code_r0x001d6410:
            if ((7 < *(int *)(param_1 + 0x2c0)) || ((3 < (int)uVar11 && (*puVar5 == 0x34363251))))
            goto code_r0x001d64bd;
            puVar21 = &UNK_00599709;
            lVar13 = param_1;
            goto code_r0x001d56f6;
          }
code_r0x001d6463:
          uVar11 = ff_h264_field_end(lVar4,*(undefined8 *)(lVar4 + 0x7548),0);
          if (((int)uVar11 < 0) ||
             ((*(long *)(lVar4 + 0x88a8) != 0 &&
              (uVar11 = finalize_frame(lVar4,lVar13,*(long *)(lVar4 + 0x88a8),piVar10),
              (int)uVar11 < 0)))) goto code_r0x001d64bb;
        }
        if ((*(long *)(lVar13 + 0xb8) == 0) && (*piVar10 != 0)) {
          av_log(0,0,&UNK_0058c017,&UNK_0058c4d6,&UNK_005af770,0x494);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        ff_h264_unref_picture(lStack_70);
        goto code_r0x001d64bd;
      }
    }
    else {
      if (iVar12 < 1) {
        *(undefined4 *)(lVar4 + 0x75b8) = 1;
        goto code_r0x001d5f4c;
      }
      lVar24 = 0;
      uVar35 = 0;
      uVar22 = 0;
      uVar18 = 0;
      uVar36 = 1;
      uStack_80 = uVar14;
      do {
        lVar34 = *(long *)(lVar4 + 0x7558);
        uVar19 = *(uint *)(lVar34 + 0x38 + lVar24);
        if (uVar19 < 9) {
          if ((0x26U >> (uVar19 & 0x1f) & 1) == 0) {
            if ((0x180U >> (uVar19 & 0x1f) & 1) != 0) {
              uVar22 = uVar35 & 0xffffffff;
            }
          }
          else if (*(int *)(lVar34 + 8 + lVar24) + 0xf000003fU < 0xf0000040) {
            av_log(*(undefined8 *)(lVar4 + 8),0x10,&UNK_00599714);
            if ((*(byte *)(*(long *)(lVar4 + 8) + 0x210) & 8) != 0) goto code_r0x001d62c7;
            iVar12 = *(int *)(lVar4 + 0x7578);
          }
          else {
            lVar34 = *(long *)(lVar34 + lVar24);
            uVar14 = swap_bytes(*(undefined8 *)(lVar34 + 1));
            uVar31 = LZCOUNT((uint)((ulong)uVar14 >> 0x20) | 1);
            bVar33 = (byte)uVar31;
            lVar32 = swap_bytes(*(undefined8 *)(lVar34 + 1 + (ulong)(uVar31 >> 3)));
            if (uVar18 != uVar19) {
              uVar22 = uVar35 & 0xffffffff;
            }
            if ((uint)((ulong)(lVar32 << (bVar33 & 7)) >> 0x20) >> (~bVar33 & 0x1f) == 1) {
              uVar22 = uVar35 & 0xffffffff;
            }
            iVar28 = swap_bytes(*(undefined4 *)(lVar34 + 1 + (ulong)(uVar31 >> 2)));
            bVar25 = 0;
            if ((byte)ff_ue_golomb_vlc_code[(uint)(iVar28 << (bVar33 * '\x02' & 6) + 1) >> 0x17] <
                10) {
              bVar25 = ff_ue_golomb_vlc_code[(uint)(iVar28 << (bVar33 * '\x02' & 6) + 1) >> 0x17];
            }
            uVar29 = (ulong)bVar25 - 5;
            if (bVar25 < 5) {
              uVar29 = (ulong)bVar25;
            }
            if ((*(byte *)((long)&ff_h264_golomb_to_pict_type + uVar29) & 3) != 1) {
              uVar36 = 0;
            }
            if (uVar18 == 0) {
              uVar22 = uVar35 & 0xffffffff;
              uVar18 = uVar19;
            }
          }
        }
        uVar35 = uVar35 + 1;
        lVar24 = lVar24 + 0x58;
      } while ((long)uVar35 < (long)iVar12);
      *(undefined4 *)(lVar4 + 0x75b8) = uVar36;
      uVar14 = uStack_80;
      if (-1 < (int)uVar22) goto code_r0x001d58b3;
    }
code_r0x001d62c7:
    uVar23 = 0xbebbb1b7;
  }
  else {
    pbVar15 = (byte *)((long)puVar5 + 6);
    do {
      uVar26 = swap_bytes(*(undefined2 *)pbVar15);
      if (((long)((long)puVar5 + (uVar23 - (long)pbVar15)) < (long)((ulong)uVar26 + 2)) ||
         ((pbVar15[2] & 0x9f) != 7)) goto code_r0x001d54b0;
      uVar18 = uVar18 - 1;
      pbVar15 = pbVar15 + (ulong)uVar26 + 2;
    } while (uVar18 != 0);
    uVar18 = (uint)*pbVar15;
    if (*pbVar15 == 0) goto code_r0x001d54b0;
    pbVar15 = pbVar15 + 1;
    do {
      uVar26 = swap_bytes(*(undefined2 *)pbVar15);
      if (((long)((long)puVar5 + (uVar23 - (long)pbVar15)) < (long)((ulong)uVar26 + 2)) ||
         ((pbVar15[2] & 0x9f) != 8)) goto code_r0x001d54b0;
      uVar18 = uVar18 - 1;
      pbVar15 = pbVar15 + (ulong)uVar26 + 2;
    } while (uVar18 != 0);
    uVar11 = ff_h264_decode_extradata
                       (puVar5,uVar11,lVar4 + 0x7c18,(undefined4 *)(lVar4 + 0x7c08),lVar4 + 0x7c0c,
                        *(undefined4 *)(param_1 + 0x210),param_1);
code_r0x001d64bb:
    uVar23 = (ulong)uVar11;
  }
code_r0x001d64bd:
  return uVar23 & 0xffffffff;
}

