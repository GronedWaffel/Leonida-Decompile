/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mpegts_set_stream_info(long param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  piVar5 = *(int **)(param_1 + 0x10);
  iVar6 = *piVar5;
  iVar1 = piVar5[1];
  iVar8 = piVar5[2];
  iStack_3c = param_4;
  avpriv_set_pts_info(param_1,0x21,1,90000);
  *(undefined4 **)(param_1 + 0x18) = param_2;
  **(undefined8 **)(param_1 + 0x10) = 2;
  *(undefined4 *)(param_1 + 0x328) = 1;
  *(long *)(param_2 + 8) = param_1;
  param_2[2] = param_3;
  av_log(*(undefined8 *)(param_2 + 6),0x30,&UNK_005add8d,*(undefined4 *)(param_1 + 8),param_3,
         *param_2,&iStack_3c);
  iVar2 = param_2[2];
  piVar5 = *(int **)(param_1 + 0x10);
  piVar5[2] = iVar2;
  switch(iVar2) {
  case 1:
    puVar9 = ISO_types;
    iVar10 = ISO_types._4_4_;
    if (*piVar5 == ISO_types._4_4_) break;
code_r0x0018f743:
    iVar7 = *(int *)(puVar9 + 8);
    goto code_r0x0018f746;
  case 2:
    puVar9 = (undefined1 *)0xefe44c;
    iVar10 = ISO_types._16_4_;
    if (*piVar5 != ISO_types._16_4_) goto code_r0x0018f743;
    break;
  case 3:
    puVar9 = (undefined1 *)0xefe458;
    iVar10 = ISO_types._28_4_;
    if (*piVar5 != ISO_types._28_4_) goto code_r0x0018f743;
    break;
  case 4:
    puVar9 = (undefined1 *)0xefe464;
    iVar10 = ISO_types._40_4_;
    if (*piVar5 != ISO_types._40_4_) goto code_r0x0018f743;
    break;
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x22:
  case 0x23:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x34:
  case 0x35:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
    goto code_r0x0018f787;
  case 6:
    goto code_r0x0018f77d;
  case 0xf:
    puVar9 = (undefined1 *)0xefe470;
    iVar10 = ISO_types._52_4_;
    if (*piVar5 != ISO_types._52_4_) goto code_r0x0018f743;
    break;
  case 0x10:
    puVar9 = (undefined1 *)0xefe47c;
    iVar10 = ISO_types._64_4_;
    if (*piVar5 != ISO_types._64_4_) goto code_r0x0018f743;
    break;
  case 0x11:
    puVar9 = (undefined1 *)0xefe488;
    iVar10 = ISO_types._76_4_;
    if (*piVar5 != ISO_types._76_4_) goto code_r0x0018f743;
    break;
  case 0x1b:
    puVar9 = (undefined1 *)0xefe494;
    iVar10 = ISO_types._88_4_;
    if (*piVar5 != ISO_types._88_4_) goto code_r0x0018f743;
    break;
  case 0x1c:
    puVar9 = (undefined1 *)0xefe4a0;
    iVar10 = ISO_types._100_4_;
    if (*piVar5 != ISO_types._100_4_) goto code_r0x0018f743;
    break;
  case 0x20:
    puVar9 = (undefined1 *)0xefe4ac;
    iVar10 = ISO_types._112_4_;
    if (*piVar5 != ISO_types._112_4_) goto code_r0x0018f743;
    break;
  case 0x21:
    puVar9 = (undefined1 *)0xefe4b8;
    iVar10 = ISO_types._124_4_;
    if (*piVar5 != ISO_types._124_4_) goto code_r0x0018f743;
    break;
  case 0x24:
    puVar9 = (undefined1 *)0xefe4c4;
    iVar10 = ISO_types._136_4_;
    if (*piVar5 != ISO_types._136_4_) goto code_r0x0018f743;
    break;
  case 0x32:
    puVar9 = (undefined1 *)0xefe4d0;
    iVar10 = ISO_types._148_4_;
    if (*piVar5 != ISO_types._148_4_) goto code_r0x0018f743;
    break;
  case 0x33:
    puVar9 = (undefined1 *)0xefe4e8;
    iVar10 = ISO_types._172_4_;
    if (*piVar5 != ISO_types._172_4_) goto code_r0x0018f743;
    break;
  case 0x36:
    puVar9 = (undefined1 *)0xefe4dc;
    iVar10 = ISO_types._160_4_;
    if (*piVar5 != ISO_types._160_4_) goto code_r0x0018f743;
    break;
  case 0x42:
    puVar9 = (undefined1 *)0xefe4f4;
    iVar10 = ISO_types._184_4_;
    if (*piVar5 != ISO_types._184_4_) goto code_r0x0018f743;
    break;
  default:
    switch(iVar2) {
    case 0xd1:
      puVar9 = (undefined1 *)0xefe500;
      iVar10 = ISO_types._196_4_;
      if (*piVar5 != ISO_types._196_4_) goto code_r0x0018f743;
      break;
    case 0xd2:
      puVar9 = (undefined1 *)0xefe50c;
      iVar10 = ISO_types._208_4_;
      if (*piVar5 != ISO_types._208_4_) goto code_r0x0018f743;
      break;
    default:
      goto code_r0x0018f787;
    case 0xd4:
      puVar9 = (undefined1 *)0xefe518;
      iVar10 = ISO_types._220_4_;
      if (*piVar5 != ISO_types._220_4_) goto code_r0x0018f743;
      break;
    case 0xea:
      puVar9 = (undefined1 *)0xefe524;
      iVar10 = ISO_types._232_4_;
      if (*piVar5 != ISO_types._232_4_) goto code_r0x0018f743;
    }
  }
  iVar7 = *(int *)(puVar9 + 8);
  if (piVar5[1] == iVar7) {
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  else {
code_r0x0018f746:
    *piVar5 = iVar10;
    piVar5[1] = iVar7;
    *(undefined4 *)(param_1 + 0x118) = 1;
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  if (iVar2 == 0xf) {
code_r0x0018f76e:
    *(undefined4 *)(param_1 + 0x160) = 0x32;
    if (iVar2 == 6) {
code_r0x0018f77d:
      *(undefined4 *)(param_1 + 0x160) = 0x18;
    }
  }
  else {
    if (iVar2 == 6) goto code_r0x0018f77d;
    if (iVar2 == 4) goto code_r0x0018f76e;
  }
code_r0x0018f787:
  iStack_34 = iVar6;
  iStack_38 = iVar8;
  if (((iStack_3c == 0x564d4448) || (iStack_3c == 0x52504448)) && (piVar5[1] == 0)) {
    switch(iVar2) {
    case 0x80:
      puVar9 = HDMV_types;
      break;
    case 0x81:
      puVar9 = (undefined1 *)0xefe54c;
      break;
    case 0x82:
      puVar9 = (undefined1 *)0xefe558;
      break;
    case 0x83:
      puVar9 = (undefined1 *)0xefe564;
      break;
    case 0x84:
      puVar9 = (undefined1 *)0xefe570;
      break;
    case 0x85:
      puVar9 = (undefined1 *)0xefe57c;
      break;
    case 0x86:
      puVar9 = (undefined1 *)0xefe588;
      break;
    default:
      goto code_r0x0018f8ec;
    case 0x90:
      puVar9 = (undefined1 *)0xefe5ac;
      break;
    case 0x92:
      puVar9 = (undefined1 *)0xefe5b8;
      break;
    case 0xa1:
      puVar9 = (undefined1 *)0xefe594;
      break;
    case 0xa2:
      puVar9 = (undefined1 *)0xefe5a0;
    }
    iVar6 = *(int *)(puVar9 + 8);
    if (*piVar5 != *(int *)(puVar9 + 4) || iVar6 != 0) {
      *piVar5 = *(int *)(puVar9 + 4);
      piVar5[1] = iVar6;
      *(undefined4 *)(param_1 + 0x118) = 1;
    }
    *(undefined4 *)(param_1 + 0x160) = 0;
    if (iVar2 == 0x83) {
      lVar3 = av_memdup(param_2,0x1b8);
      if (lVar3 == 0) {
        return;
      }
      lVar4 = avformat_new_stream(*(undefined8 *)(param_2 + 6),0);
      if (lVar4 == 0) {
        av_free(lVar3);
        return;
      }
      *(undefined4 *)(lVar4 + 0xc) = *param_2;
      avpriv_set_pts_info(lVar4,0x21,1,90000);
      *(long *)(lVar4 + 0x18) = lVar3;
      **(undefined8 **)(lVar4 + 0x10) = 0x1500300000001;
      *(undefined4 *)(lVar4 + 0x328) = 1;
      *(long *)(param_2 + 10) = lVar4;
      *(long *)(lVar3 + 0x28) = lVar4;
      piVar5 = *(int **)(param_1 + 0x10);
    }
  }
code_r0x0018f8ec:
  iVar6 = piVar5[1];
  if (piVar5[1] != 0) goto code_r0x0018f8f3;
  iVar6 = param_2[2];
  if (iVar6 < 0xc1) {
    if (iVar6 == 0x81) {
      iVar6 = MISC_types._8_4_;
      iVar8 = MISC_types._4_4_;
      if (*piVar5 != MISC_types._4_4_) goto code_r0x0018fa57;
    }
    else if (iVar6 == 0x87) {
      iVar6 = MISC_types._20_4_;
      iVar8 = MISC_types._16_4_;
      if (*piVar5 != MISC_types._16_4_) goto code_r0x0018fa57;
    }
    else {
      if (iVar6 != 0x8a) goto code_r0x0018fa78;
      iVar6 = MISC_types._32_4_;
      iVar8 = MISC_types._28_4_;
      if (*piVar5 != MISC_types._28_4_) goto code_r0x0018fa57;
    }
    goto code_r0x0018fa18;
  }
  switch(iVar6) {
  case 0xc1:
    iVar6 = HLS_SAMPLE_ENC_types._32_4_;
    iVar8 = HLS_SAMPLE_ENC_types._28_4_;
    if (*piVar5 == HLS_SAMPLE_ENC_types._28_4_) break;
code_r0x0018fa57:
    *piVar5 = iVar8;
    piVar5[1] = iVar6;
    *(undefined4 *)(param_1 + 0x118) = 1;
    *(undefined4 *)(param_1 + 0x160) = 0;
    if (iVar6 != 0) goto code_r0x0018f8f3;
    goto code_r0x0018fa78;
  case 0xc2:
    iVar6 = HLS_SAMPLE_ENC_types._44_4_;
    iVar8 = HLS_SAMPLE_ENC_types._40_4_;
    if (*piVar5 != HLS_SAMPLE_ENC_types._40_4_) goto code_r0x0018fa57;
    break;
  default:
    goto code_r0x0018fa78;
  case 0xcf:
    iVar6 = HLS_SAMPLE_ENC_types._20_4_;
    iVar8 = HLS_SAMPLE_ENC_types._16_4_;
    if (*piVar5 != HLS_SAMPLE_ENC_types._16_4_) goto code_r0x0018fa57;
    break;
  case 0xdb:
    iVar6 = HLS_SAMPLE_ENC_types._8_4_;
    iVar8 = HLS_SAMPLE_ENC_types._4_4_;
    if (*piVar5 != HLS_SAMPLE_ENC_types._4_4_) goto code_r0x0018fa57;
  }
code_r0x0018fa18:
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x160) = 0;
code_r0x0018fa78:
    piVar5[1] = iVar1;
    *piVar5 = iStack_34;
    iVar6 = iVar1;
    if (iVar1 != 0) goto code_r0x0018f8f3;
    iVar6 = 0;
  }
  else {
    *piVar5 = iVar8;
    piVar5[1] = iVar6;
    *(undefined4 *)(param_1 + 0x118) = 1;
    *(undefined4 *)(param_1 + 0x160) = 0;
code_r0x0018f8f3:
    if (2 < *(int *)(param_1 + 0x160) - 1U) goto code_r0x0018f92a;
  }
  if ((param_3 == 6) && (0 < *(int *)(param_1 + 0x324))) {
    piVar5[0] = 2;
    piVar5[1] = 0x1800a;
    iVar6 = 0x1800a;
    *(undefined4 *)(param_1 + 0x160) = 4;
  }
code_r0x0018f92a:
  if (((iStack_34 != *piVar5) || (iVar1 != iVar6)) || (iStack_38 != piVar5[2])) {
    *(undefined4 *)(param_1 + 0x118) = 1;
  }
  return;
}

