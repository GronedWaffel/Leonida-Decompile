/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avcodec_string(byte *param_1,int param_2,long param_3,int param_4)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  undefined *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined *puStack_460;
  undefined1 auStack_458 [32];
  long lStack_430;
  uint uStack_428;
  uint uStack_424;
  
  puStack_460 = *(undefined **)(param_3 + 0x2f8);
  if (puStack_460 == (undefined *)0x0) {
    puStack_460 = &UNK_005918d0;
  }
  if (param_2 < 1 || param_1 == (byte *)0x0) {
    return;
  }
  av_bprint_init_for_buffer(&lStack_430,param_1,param_2);
  puVar7 = (undefined *)av_get_media_type_string(*(undefined4 *)(param_3 + 0xc));
  uVar8 = avcodec_get_name(*(undefined4 *)(param_3 + 0x18));
  lVar9 = avcodec_profile_name(*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x2b0));
  if (puVar7 == (undefined *)0x0) {
    puVar7 = &UNK_0059369c;
  }
  av_bprintf(&lStack_430,&UNK_0058baa6,puVar7,uVar8);
  *param_1 = *param_1 ^ 0x20;
  if (*(undefined8 **)(param_3 + 0x10) != (undefined8 *)0x0) {
    uVar2 = **(undefined8 **)(param_3 + 0x10);
    iVar3 = (*(code *)PTR_strcmp_0058b4c0)(uVar2,uVar8);
    if (iVar3 != 0) {
      av_bprintf(&lStack_430,&UNK_005aa94b,uVar2);
    }
  }
  if (lVar9 != 0) {
    av_bprintf(&lStack_430,&UNK_005aa94b,lVar9);
  }
  if (((*(int *)(param_3 + 0xc) == 0) && (iVar3 = av_log_get_level(), 0x27 < iVar3)) &&
     (iVar3 = *(int *)(param_3 + 0xa8), iVar3 != 0)) {
    puVar7 = &UNK_00593546;
    if (1 < iVar3) {
      puVar7 = &UNK_0059601a;
    }
    av_bprintf(&lStack_430,&UNK_005ae00a,iVar3,puVar7);
  }
  puVar7 = puStack_460;
  if (*(int *)(param_3 + 0x1c) != 0) {
    auStack_458 = ZEXT1232(ZEXT812(0));
    uVar8 = av_fourcc_make_string(auStack_458);
    av_bprintf(&lStack_430,&UNK_0059f184,uVar8,*(undefined4 *)(param_3 + 0x1c));
  }
  switch(*(undefined4 *)(param_3 + 0xc)) {
  case 0:
    if (*(int *)(param_3 + 0x88) == -1) {
      puVar10 = &UNK_005a39a7;
    }
    else {
      puVar10 = (undefined *)av_get_pix_fmt_name();
      if (puVar10 == (undefined *)0x0) {
        puVar10 = &UNK_0059369c;
      }
    }
    av_bprintf(&lStack_430,&UNK_0058f99e,puVar7,puVar10);
    av_bprint_chars(&lStack_430,0x28,1);
    uVar6 = uStack_428;
    if (uStack_424 <= uStack_428) {
      return;
    }
    iVar3 = *(int *)(param_3 + 0x28c);
    if (((iVar3 != 0) && (*(int *)(param_3 + 0x88) != -1)) &&
       (lVar9 = av_pix_fmt_desc_get(), iVar3 < *(int *)(lVar9 + 0x28))) {
      av_bprintf(&lStack_430,&UNK_0059bd2f,*(undefined4 *)(param_3 + 0x28c));
    }
    if ((*(int *)(param_3 + 0x9c) != 0) && (lVar9 = av_color_range_name(), lVar9 != 0)) {
      av_bprintf(&lStack_430,&UNK_005a29d2,lVar9);
    }
    if (((*(int *)(param_3 + 0x98) != 2) || (*(int *)(param_3 + 0x90) != 2)) ||
       (*(int *)(param_3 + 0x94) != 2)) {
      puVar7 = (undefined *)av_color_space_name();
      if (puVar7 == (undefined *)0x0) {
        puVar7 = &UNK_0059369c;
      }
      puVar10 = (undefined *)av_color_primaries_name(*(undefined4 *)(param_3 + 0x90));
      if (puVar10 == (undefined *)0x0) {
        puVar10 = &UNK_0059369c;
      }
      puVar12 = (undefined *)av_color_transfer_name(*(undefined4 *)(param_3 + 0x94));
      if (puVar12 == (undefined *)0x0) {
        puVar12 = &UNK_0059369c;
      }
      iVar3 = (*(code *)PTR_strcmp_0058b4c0)(puVar7,puVar10);
      if ((iVar3 == 0) && (iVar3 = (*(code *)PTR_strcmp_0058b4c0)(puVar7,puVar12), iVar3 == 0)) {
        av_bprintf(&lStack_430,&UNK_005a29d2,puVar7);
        uVar1 = *(uint *)(param_3 + 0xa4);
        puVar7 = &UNK_005918d0;
      }
      else {
        av_bprintf(&lStack_430,&UNK_005a9763,puVar7,puVar10,puVar12);
        uVar1 = *(uint *)(param_3 + 0xa4);
        puVar7 = puStack_460;
      }
      uVar14 = (ulong)uVar1;
      if (uVar14 < 6) goto code_r0x001cb0e6;
code_r0x001cb149:
      puVar10 = &UNK_0058f9a3;
      goto code_r0x001cb150;
    }
    puVar7 = &UNK_005918d0;
    uVar14 = (ulong)*(uint *)(param_3 + 0xa4);
    if (5 < uVar14) goto code_r0x001cb149;
code_r0x001cb0e6:
    switch(&UNK_00f0abe0 + *(int *)(&UNK_00f0abe0 + uVar14 * 4)) {
    case (undefined *)0x1cb0f6:
      puVar10 = &UNK_005ae021;
      break;
    case (undefined *)0x1cb0ff:
      puVar10 = &UNK_005a619b;
      break;
    case (undefined *)0x1cb108:
      puVar10 = &UNK_005af35e;
      break;
    case (undefined *)0x1cb111:
      puVar10 = &UNK_005abadc;
      break;
    case (undefined *)0x1cb149:
      goto code_r0x001cb149;
    case (undefined *)0x1cb164:
      goto code_r0x001cb164;
    }
code_r0x001cb150:
    av_bprintf(&lStack_430,&UNK_005a29d2,puVar10);
code_r0x001cb164:
    iVar3 = av_log_get_level();
    if (((0x27 < iVar3) && (*(int *)(param_3 + 0xa0) != 0)) &&
       (lVar9 = av_chroma_location_name(), lVar9 != 0)) {
      av_bprintf(&lStack_430,&UNK_005a29d2,lVar9);
    }
    if (uVar6 == uStack_428) {
      *(undefined1 *)(lStack_430 + (ulong)(uVar6 - 1)) = 0;
      uStack_428 = uStack_428 - 1;
    }
    else {
      uVar6 = uStack_428 - 2;
      if (uVar6 < uStack_424) {
        *(undefined1 *)(lStack_430 + (ulong)uVar6) = 0;
        uStack_428 = uVar6;
      }
      av_bprint_chars(&lStack_430,0x29,1);
    }
    if (*(int *)(param_3 + 0x70) != 0) {
      av_bprintf(&lStack_430,&UNK_0059601c,puVar7,*(int *)(param_3 + 0x70),
                 *(undefined4 *)(param_3 + 0x74));
      iVar3 = av_log_get_level();
      if (((0x27 < iVar3) && (*(int *)(param_3 + 0x78) != 0)) &&
         ((*(int *)(param_3 + 0x7c) != 0 &&
          ((*(int *)(param_3 + 0x70) != *(int *)(param_3 + 0x78) ||
           (*(int *)(param_3 + 0x74) != *(int *)(param_3 + 0x7c))))))) {
        av_bprintf(&lStack_430,&UNK_0059a959);
      }
      if ((long)*(int *)(param_3 + 0x80) != 0) {
        av_reduce(&uStack_468,&uStack_464,
                  (long)*(int *)(param_3 + 0x70) * (long)*(int *)(param_3 + 0x80),
                  (long)*(int *)(param_3 + 0x84) * (long)*(int *)(param_3 + 0x74),0x100000);
        av_bprintf(&lStack_430,&UNK_005acca2,*(undefined4 *)(param_3 + 0x80),
                   *(undefined4 *)(param_3 + 0x84),uStack_468,uStack_464);
      }
      iVar3 = av_log_get_level();
      if (0x2f < iVar3) {
        iVar3 = *(int *)(param_3 + 0x54);
        iVar5 = *(int *)(param_3 + 0x58);
        iVar4 = av_gcd((long)iVar3,(long)iVar5);
        av_bprintf(&lStack_430,&UNK_0059f193,(long)iVar3 / (long)iVar4 & 0xffffffff,
                   (long)iVar5 / (long)iVar4 & 0xffffffff);
      }
    }
    if (param_4 != 0) {
      av_bprintf(&lStack_430,&UNK_00591911,*(undefined4 *)(param_3 + 0x1b4),
                 *(undefined4 *)(param_3 + 0x1b8));
      uVar6 = *(uint *)(param_3 + 0x40);
      goto joined_r0x001cae74;
    }
    goto code_r0x001caea8;
  case 1:
    av_bprintf(&lStack_430,&UNK_0059a28b,puVar7);
    if (*(int *)(param_3 + 0x158) != 0) {
      av_bprintf(&lStack_430,&UNK_005972ee);
    }
    av_channel_layout_describe_bprint(param_3 + 0x160,&lStack_430);
    if ((*(int *)(param_3 + 0x15c) != -1) && (lVar9 = av_get_sample_fmt_name(), lVar9 != 0)) {
      av_bprintf(&lStack_430,&UNK_005aa951,lVar9);
    }
    iVar3 = *(int *)(param_3 + 0x28c);
    if ((0 < iVar3) &&
       (iVar5 = av_get_bytes_per_sample(*(undefined4 *)(param_3 + 0x15c)), iVar3 != iVar5 * 8)) {
      av_bprintf(&lStack_430,&UNK_00592bc3,*(undefined4 *)(param_3 + 0x28c));
    }
    iVar3 = av_log_get_level();
    if (0x27 < iVar3) {
      if (*(int *)(param_3 + 0x18c) != 0) {
        av_bprintf(&lStack_430,&UNK_005af378);
      }
      if (*(int *)(param_3 + 400) != 0) {
        av_bprintf(&lStack_430,&UNK_0058e6fc);
      }
    }
    break;
  case 2:
    iVar3 = av_log_get_level();
    if (0x2f < iVar3) {
      iVar3 = *(int *)(param_3 + 0x54);
      iVar5 = *(int *)(param_3 + 0x58);
      iVar4 = av_gcd((long)iVar3,(long)iVar5);
      if (iVar4 != 0) {
        puVar7 = &UNK_0059f193;
        uVar14 = (long)iVar3 / (long)iVar4 & 0xffffffff;
        uVar13 = (long)iVar5 / (long)iVar4 & 0xffffffff;
        goto code_r0x001cad68;
      }
    }
    break;
  case 3:
    uVar14 = (ulong)*(uint *)(param_3 + 0x70);
    if (*(uint *)(param_3 + 0x70) != 0) {
      uVar13 = (ulong)*(uint *)(param_3 + 0x74);
      puVar7 = &UNK_0059945e;
code_r0x001cad68:
      av_bprintf(&lStack_430,puVar7,uVar14,uVar13);
    }
    break;
  default:
    goto code_r0x001caf5f;
  }
  if (param_4 != 0) {
    uVar6 = *(uint *)(param_3 + 0x40);
joined_r0x001cae74:
    if ((uVar6 & 0x200) != 0) {
      av_bprintf(&lStack_430,&UNK_0058c2bb);
      uVar6 = *(uint *)(param_3 + 0x40);
    }
    if ((uVar6 & 0x400) != 0) {
      av_bprintf(&lStack_430,&UNK_005aa956);
    }
  }
code_r0x001caea8:
  iVar3 = *(int *)(param_3 + 0xc);
  if ((iVar3 - 2U < 3) || (iVar3 == 0)) {
code_r0x001caefb:
    lVar9 = *(long *)(param_3 + 0x38);
code_r0x001caeff:
    if (lVar9 == 0) goto code_r0x001caf28;
    puVar7 = &UNK_00599466;
    uVar14 = lVar9 / 1000;
  }
  else {
    if (iVar3 == 1) {
      iVar3 = av_get_bits_per_sample(*(undefined4 *)(param_3 + 0x18));
      if (iVar3 == 0) goto code_r0x001caefb;
      lVar11 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x7fffffffffffffff)) / SEXT816((long)iVar3),0);
      lVar9 = (long)*(int *)(param_3 + 0x164) * (long)*(int *)(param_3 + 0x158);
      if (lVar9 - lVar11 != 0 && lVar11 <= lVar9) goto code_r0x001caf28;
      lVar9 = lVar9 * iVar3;
      goto code_r0x001caeff;
    }
code_r0x001caf28:
    if ((long)*(ulong *)(param_3 + 0x1d0) < 1) {
      return;
    }
    puVar7 = &UNK_005accb9;
    uVar14 = *(ulong *)(param_3 + 0x1d0) / 1000;
  }
  av_bprintf(&lStack_430,puVar7,uVar14);
code_r0x001caf5f:
  return;
}

