/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int read_frame_internal(long param_1,long param_2)

{
  byte bVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  code *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lStack_118;
  long lStack_110;
  long lStack_108;
  long lStack_100;
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  
  lStack_118 = 0;
  lStack_110 = param_1;
  while( true ) {
    if (*(long *)(param_1 + 0x250) != 0) goto code_r0x0017f57e;
    iVar11 = ff_read_packet(param_1,param_2);
    if (iVar11 < 0) break;
    lVar3 = *(long *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_2 + 0x24) * 8);
    *(uint *)(lVar3 + 200) = *(uint *)(lVar3 + 200) | 2;
    lVar14 = av_packet_side_data_get
                       (*(undefined8 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x38),1);
    if (lVar14 == 0) {
      if (*(int *)(lVar3 + 0x118) != 0) goto code_r0x0017f04e;
      iVar11 = 0;
      lVar14 = *(long *)(param_2 + 8);
      pcVar10 = (code *)PTR_snprintf_0058b398;
    }
    else {
      *(undefined4 *)(lVar3 + 0x118) = 1;
code_r0x0017f04e:
      iVar11 = avcodec_is_open(*(undefined8 *)(lVar3 + 0xf8));
      if (iVar11 != 0) {
        av_log(param_1,0x30,&UNK_005970ac);
        iVar11 = codec_close(param_1,lVar3);
        *(undefined4 *)(*(long *)(lVar3 + 0x138) + 0x3c) = 0;
        if (iVar11 < 0) {
          return iVar11;
        }
      }
      lVar17 = *(long *)(lVar3 + 0xf8);
      if ((*(long *)(lVar3 + 0x330) != 0) &&
         ((lVar14 != 0 || (*(int *)(lVar17 + 0x18) != *(int *)(*(long *)(lVar3 + 0x10) + 4))))) {
        av_parser_close(*(long *)(lVar3 + 0x330));
        *(undefined8 *)(lVar3 + 0x330) = 0;
        lVar17 = *(long *)(lVar3 + 0xf8);
      }
      iVar11 = avcodec_parameters_to_context(lVar17,*(undefined8 *)(lVar3 + 0x10));
      if (iVar11 < 0) {
code_r0x0017f8cd:
        av_packet_unref(param_2);
        return iVar11;
      }
      lVar14 = *(long *)(lVar3 + 0xf8);
      if (*(long *)(lVar14 + 0x48) == 0) {
        *(undefined4 *)(lVar3 + 0x110) = 0;
        iVar11 = extract_extradata(*(undefined8 *)(param_1 + 0x208),lVar3,param_2);
        if (iVar11 < 0) goto code_r0x0017f8cd;
        lVar14 = *(long *)(lVar3 + 0xf8);
        iVar11 = 0;
      }
      uVar15 = avcodec_descriptor_get(*(undefined4 *)(lVar14 + 0x18));
      *(undefined8 *)(lVar3 + 0x358) = uVar15;
      *(undefined4 *)(lVar3 + 0x118) = 0;
      lVar14 = *(long *)(param_2 + 8);
      pcVar10 = (code *)PTR_snprintf_0058b398;
    }
    PTR_snprintf_0058b398 = pcVar10;
    if ((lVar14 != -0x8000000000000000) && (lVar14 < *(long *)(param_2 + 0x10))) {
      uVar2 = *(undefined4 *)(param_2 + 0x24);
      auStack_58 = ZEXT1232(ZEXT812(0));
      (*pcVar10)(auStack_58,0x20,&UNK_005a9474);
      auStack_78 = ZEXT1232(ZEXT812(0));
      if (*(long *)(param_2 + 0x10) == -0x8000000000000000) {
        auVar5._6_6_ = SUB126(ZEXT812(0),6);
        auVar5._0_6_ = 0x5300000000;
        auStack_78._4_28_ = ZEXT828(auVar5._4_8_);
        auStack_78._0_4_ = 0x54504f4e;
      }
      else {
        (*pcVar10)(auStack_78,0x20,&UNK_005a9474);
      }
      param_1 = lStack_110;
      av_log(lStack_110,0x18,&UNK_0058d3c9,uVar2,auStack_58,auStack_78,
             *(undefined4 *)(param_2 + 0x20));
    }
    if ((*(byte *)(param_1 + 0xe8) & 1) != 0) {
      uVar2 = *(undefined4 *)(param_2 + 0x24);
      auStack_98 = ZEXT1232(ZEXT812(0));
      if (*(long *)(param_2 + 8) == -0x8000000000000000) {
        auVar6._6_6_ = SUB126(ZEXT812(0),6);
        auVar6._0_6_ = 0x5300000000;
        auStack_98._4_28_ = ZEXT828(auVar6._4_8_);
        auStack_98._0_4_ = 0x54504f4e;
      }
      else {
        (*(code *)PTR_snprintf_0058b398)(auStack_98,0x20,&UNK_005a9474);
      }
      auStack_b8 = ZEXT1232(ZEXT812(0));
      if (*(long *)(param_2 + 0x10) == -0x8000000000000000) {
        auVar7._6_6_ = SUB126(ZEXT812(0),6);
        auVar7._0_6_ = 0x5300000000;
        auStack_b8._4_28_ = ZEXT828(auVar7._4_8_);
        auStack_b8._0_4_ = 0x54504f4e;
      }
      else {
        (*(code *)PTR_snprintf_0058b398)(auStack_b8,0x20,&UNK_005a9474);
      }
      param_1 = lStack_110;
      av_log(lStack_110,0x30,&UNK_00595d37,uVar2,auStack_98,auStack_b8,
             *(undefined4 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x40),
             *(undefined4 *)(param_2 + 0x28));
    }
    if (*(int *)(lVar3 + 0x328) == 0) goto code_r0x0017f460;
    if (*(long *)(lVar3 + 0x330) == 0) {
      if ((*(byte *)(param_1 + 0x80) & 0x20) == 0) {
        lVar14 = av_parser_init(*(undefined4 *)(*(long *)(lVar3 + 0x10) + 4));
        *(long *)(lVar3 + 0x330) = lVar14;
        if (lVar14 != 0) {
          switch(*(undefined4 *)(lVar3 + 0x328)) {
          case 0:
            goto code_r0x0017f460;
          default:
            goto code_r0x0017f34c;
          case 2:
            uVar12 = 1;
            break;
          case 4:
            uVar12 = 2;
            break;
          case 5:
            uVar12 = 0x1000;
          }
          *(uint *)(lVar14 + 0xb8) = *(uint *)(lVar14 + 0xb8) | uVar12;
          goto code_r0x0017f34c;
        }
        uVar15 = avcodec_get_name(*(undefined4 *)(*(long *)(lVar3 + 0x10) + 4));
        av_log(param_1,0x28,&UNK_005a5e1d,uVar15);
        *(undefined4 *)(lVar3 + 0x328) = 0;
      }
code_r0x0017f460:
      compute_pkt_fields(param_1,lVar3,0,param_2,0x8000000000000000,0x8000000000000000);
      bVar4 = true;
      if ((((*(byte *)(*(long *)(param_1 + 8) + 0x11) & 1) != 0) &&
          ((*(byte *)(param_2 + 0x28) & 1) != 0)) &&
         (*(long *)(param_2 + 0x10) != -0x8000000000000000)) {
        ff_reduce_index(param_1,*(undefined4 *)(lVar3 + 8));
        bVar4 = true;
        av_add_index_entry(lVar3,*(undefined8 *)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x10),0,0
                           ,1);
      }
    }
    else {
code_r0x0017f34c:
      if (*(int *)(lVar3 + 0x44) < 0x30) {
        iVar11 = parse_packet(param_1,param_2,*(undefined4 *)(param_2 + 0x24),0);
        if (iVar11 < 0) {
          return iVar11;
        }
        lVar14 = *(long *)(lVar3 + 0xf8);
        lVar17 = *(long *)(lVar3 + 0x10);
        *(undefined4 *)(lVar17 + 0x98) = *(undefined4 *)(lVar14 + 0x158);
        *(undefined8 *)(lVar17 + 0x30) = *(undefined8 *)(lVar14 + 0x38);
        iVar11 = av_channel_layout_copy(lVar17 + 0x80,lVar14 + 0x160);
        if (iVar11 < 0) {
          return iVar11;
        }
        *(undefined4 *)(*(long *)(lVar3 + 0x10) + 4) =
             *(undefined4 *)(*(long *)(lVar3 + 0xf8) + 0x18);
      }
      else {
        av_packet_unref(param_2);
      }
      bVar4 = false;
    }
    if ((*(byte *)(param_2 + 0x28) & 1) == 0) {
      if (*(int *)(lVar3 + 0x164) != 0) {
        av_packet_unref(param_2);
        bVar4 = false;
      }
    }
    else {
      *(undefined4 *)(lVar3 + 0x164) = 0;
    }
    if (bVar4) goto code_r0x0017f598;
  }
  if (iVar11 == -0x23) {
    return -0x23;
  }
  uVar12 = *(uint *)(param_1 + 0x2c);
  if (uVar12 != 0) {
    uVar19 = 0;
    do {
      lVar3 = *(long *)(*(long *)(param_1 + 0x30) + uVar19 * 8);
      if ((*(long *)(lVar3 + 0x330) != 0) && (*(int *)(lVar3 + 0x328) != 0)) {
        parse_packet(param_1,param_2,*(undefined4 *)(lVar3 + 8),1);
        uVar12 = *(uint *)(param_1 + 0x2c);
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar12);
  }
  if (*(long *)(param_1 + 0x250) != 0) {
code_r0x0017f57e:
    iVar11 = ff_packet_list_get(param_1 + 0x250,param_2);
  }
  if (-1 < iVar11) {
code_r0x0017f598:
    iVar13 = 0;
    lVar3 = *(long *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_2 + 0x24) * 8);
    if ((*(long *)(lVar3 + 0x178) != 0) &&
       (lVar14 = *(long *)(param_2 + 8), lVar14 != -0x8000000000000000)) {
      lVar17 = *(long *)(lVar3 + 0x10);
      iVar13 = *(int *)(lVar3 + 0x24);
      lVar18 = lVar14 + -0x7ffeffffffffffff;
      if (lVar14 < 0x7ffe000000000000) {
        lVar18 = lVar14;
      }
      lVar20 = (long)*(int *)(lVar17 + 0x98) * (long)*(int *)(lVar3 + 0x20);
      lStack_108 = *(long *)(lVar3 + 0x178);
      lStack_100 = av_rescale(lVar18,lVar20);
      lVar14 = (long)*(int *)(lVar17 + 0xa0);
      lVar17 = av_rescale(*(undefined8 *)(param_2 + 0x40),lVar20,(long)iVar13);
      if (lVar14 < lVar17) {
        lVar14 = lVar17;
      }
      lVar17 = 0x7fffffffffffffff;
      if (-1 < lStack_100 + lVar14) {
        lVar17 = -0x8000000000000000;
      }
      lVar18 = lStack_100 + lVar14;
      if (SCARRY8(lStack_100,lVar14)) {
        lVar18 = lVar17;
      }
      if (lVar14 < 1) {
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        if ((lStack_108 <= lVar18) && (lStack_100 < *(long *)(lVar3 + 0x180))) {
          if (lVar18 - lStack_108 < lVar14) {
            lVar14 = lVar18 - lStack_108;
          }
          iVar13 = (int)lVar14;
        }
      }
    }
    if ((*(long *)(lVar3 + 0x170) != 0) &&
       ((*(long *)(param_2 + 8) == 0x7ffeffffffffffff || (*(long *)(param_2 + 8) == 0)))) {
      *(int *)(lVar3 + 0x168) = (int)*(long *)(lVar3 + 0x170);
    }
    uVar12 = ~((int)*(uint *)(lVar3 + 0x168) >> 0x1f) & *(uint *)(lVar3 + 0x168);
    *(uint *)(lVar3 + 0x168) = uVar12;
    if (uVar12 != 0 || iVar13 != 0) {
      puVar16 = (undefined4 *)av_packet_new_side_data(param_2,0xb,10);
      if (puVar16 != (undefined4 *)0x0) {
        *puVar16 = *(undefined4 *)(lVar3 + 0x168);
        puVar16[1] = iVar13;
        av_log(param_1,0x30,&UNK_005adca0,*(undefined4 *)(lVar3 + 0x168),iVar13);
      }
      *(undefined4 *)(lVar3 + 0x168) = 0;
    }
  }
  if (*(int *)(param_1 + 0x260) == 0) {
    iVar13 = av_opt_get_dict_val(param_1,&UNK_00595d82,1,&lStack_118);
    if (lStack_118 != 0) {
      *(byte *)(param_1 + 0x114) = *(byte *)(param_1 + 0x114) | 1;
      av_dict_copy(param_1 + 0xc0,lStack_118,0);
      av_dict_free(&lStack_118);
      av_opt_set_dict_val(param_1,&UNK_00595d82,0,1);
    }
    *(uint *)(param_1 + 0x260) = (uint)(iVar13 == -0x54504ff8);
    bVar1 = *(byte *)(param_1 + 0xe8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xe8);
  }
  if ((bVar1 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    auStack_d8 = ZEXT1232(ZEXT812(0));
    if (*(long *)(param_2 + 8) == -0x8000000000000000) {
      auVar8._6_6_ = SUB126(ZEXT812(0),6);
      auVar8._0_6_ = 0x5300000000;
      auStack_d8._4_28_ = ZEXT828(auVar8._4_8_);
      auStack_d8._0_4_ = 0x54504f4e;
    }
    else {
      (*(code *)PTR_snprintf_0058b398)(auStack_d8,0x20,&UNK_005a9474);
    }
    auStack_f8 = ZEXT1232(ZEXT812(0));
    if (*(long *)(param_2 + 0x10) == -0x8000000000000000) {
      auVar9._6_6_ = SUB126(ZEXT812(0),6);
      auVar9._0_6_ = 0x5300000000;
      auStack_f8._4_28_ = ZEXT828(auVar9._4_8_);
      auStack_f8._0_4_ = 0x54504f4e;
    }
    else {
      (*(code *)PTR_snprintf_0058b398)(auStack_f8,0x20,&UNK_005a9474);
    }
    av_log(param_1,0x30,&UNK_0058c0bd,uVar2,auStack_d8,auStack_f8,*(undefined4 *)(param_2 + 0x20),
           *(undefined8 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x28));
  }
  if (iVar11 == -0x20464f45) {
    if (*(long *)(param_1 + 0x20) == 0) {
      iVar11 = -0x20464f45;
    }
    else {
      iVar13 = *(int *)(*(long *)(param_1 + 0x20) + 0x54);
      iVar11 = iVar13;
      if (iVar13 == -0x23) {
        iVar11 = -0x20464f45;
      }
      if (-1 < iVar13) {
        iVar11 = -0x20464f45;
      }
    }
  }
  return iVar11;
}

