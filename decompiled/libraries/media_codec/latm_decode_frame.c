/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong latm_decode_frame(long param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 *puStack_60;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 *puStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  uVar3 = param_4[8];
  puVar15 = *(undefined4 **)(param_4 + 6);
  lVar1 = *(long *)(param_1 + 0x20);
  uStack_54 = 0xfffffff8;
  if (uVar3 < 0x10000000) {
    uStack_54 = uVar3 * 8;
  }
  bVar16 = uStack_54 < 0x7ffffdff;
  puStack_60 = (undefined4 *)0x0;
  if (bVar16) {
    puStack_60 = puVar15;
  }
  if (puVar15 == (undefined4 *)0x0 || !bVar16) {
    uStack_54 = 0;
  }
  uStack_50 = uStack_54 + 8;
  uVar4 = (ulong)uStack_50;
  if (puVar15 == (undefined4 *)0x0 || !bVar16) {
    return 0xbebbb1b7;
  }
  uVar9 = swap_bytes(*puVar15);
  if (uVar9 >> 0x15 != 0x2b7) {
    return 0xbebbb1b7;
  }
  iVar10 = swap_bytes(*(undefined4 *)((long)puVar15 + 1));
  uVar9 = 0xb;
  if (uStack_50 < 0xb) {
    uVar9 = uStack_50;
  }
  uVar6 = ((uint)(iVar10 << ((byte)uVar9 & 3)) >> 0x13) + 3;
  if ((int)uVar3 < (int)uVar6) {
    return 0xbebbb1b7;
  }
  uVar3 = uVar9 + 0xd;
  if (uStack_50 < uVar9 + 0xd) {
    uVar3 = uStack_50;
  }
  iVar10 = swap_bytes(*(undefined4 *)((long)puVar15 + (ulong)(uVar3 >> 3)));
  uStack_58 = uVar3 + 1;
  if (uStack_50 < uVar3 + 1) {
    uStack_58 = uStack_50;
  }
  uVar13 = (ulong)uStack_58;
  if (iVar10 << (uVar3 & 7) < 0) {
    if (*(long *)(*(long *)(lVar1 + 8) + 0x48) == 0) {
      av_log(*(long *)(lVar1 + 8),0x30,&UNK_005acbcf);
      return (ulong)(uint)param_4[8];
    }
  }
  else {
    iVar10 = swap_bytes(*(undefined4 *)((long)puVar15 + (ulong)(uStack_58 >> 3)));
    iVar10 = iVar10 << ((byte)uStack_58 & 7);
    *(undefined4 *)(lVar1 + 0x8e84) = 0;
    uVar3 = uStack_58 + 1;
    if (uStack_50 < uStack_58 + 1) {
      uVar3 = uStack_50;
    }
    if (iVar10 < 0) {
      iVar2 = swap_bytes(*(undefined4 *)((long)puVar15 + (ulong)(uVar3 >> 3)));
      uVar9 = iVar2 << (uVar3 & 7);
      uStack_58 = uVar3 + 1;
      if (uStack_50 < uVar3 + 1) {
        uStack_58 = uStack_50;
      }
      uVar13 = (ulong)uStack_58;
      *(uint *)(lVar1 + 0x8e84) = uVar9 >> 0x1f;
      if ((int)uVar9 < 0) goto code_r0x001968c9;
      iVar2 = swap_bytes(*(undefined4 *)((long)puVar15 + (ulong)(uStack_58 >> 3)));
      uVar3 = uStack_58 + 2;
      if (uStack_50 < uStack_58 + 2) {
        uVar3 = uStack_50;
      }
      iVar2 = ((uint)(iVar2 << ((byte)uStack_58 & 7)) >> 0x1e) * 8 + 8;
      if ((iVar2 != 0) && (uVar3 = iVar2 + uVar3, uStack_50 < uVar3)) {
        uVar3 = uStack_50;
      }
    }
    uVar9 = uVar3 + 1;
    if (uStack_50 < uVar3 + 1) {
      uVar9 = uStack_50;
    }
    uVar3 = uVar9 + 6;
    if (uStack_50 < uVar9 + 6) {
      uVar3 = uStack_50;
    }
    iVar2 = swap_bytes(*(undefined4 *)((long)puVar15 + (ulong)(uVar3 >> 3)));
    if ((uint)(iVar2 << (uVar3 & 7)) >> 0x1c != 0) {
      uVar7 = *(undefined8 *)(lVar1 + 8);
      puVar5 = &UNK_0058e5be;
code_r0x00196b1f:
      avpriv_request_sample(uVar7,puVar5);
      return 0xbaa8beb0;
    }
    uVar9 = uVar3 + 4;
    if (uStack_50 < uVar3 + 4) {
      uVar9 = uStack_50;
    }
    iVar2 = swap_bytes(*(undefined4 *)((long)puVar15 + (ulong)(uVar9 >> 3)));
    uStack_58 = uVar9 + 3;
    if (uStack_50 < uVar9 + 3) {
      uStack_58 = uStack_50;
    }
    if ((uint)(iVar2 << (uVar9 & 7)) >> 0x1d != 0) {
      uVar7 = *(undefined8 *)(lVar1 + 8);
      puVar5 = &UNK_0058c258;
      goto code_r0x00196b1f;
    }
    if (iVar10 < 0) {
      iVar2 = swap_bytes(*(undefined4 *)((long)puVar15 + (ulong)(uStack_58 >> 3)));
      uVar9 = uStack_58 + 2;
      if (uStack_50 < uStack_58 + 2) {
        uVar9 = uStack_50;
      }
      iVar2 = ((uint)(iVar2 << (uStack_58 & 7)) >> 0x1e) * 8 + 8;
      if (iVar2 == 0) {
        uVar3 = 0;
        uStack_58 = uVar9;
      }
      else {
        lVar8 = swap_bytes(*(undefined8 *)((long)puVar15 + (ulong)(uVar9 >> 3)));
        uVar3 = (uint)((ulong)(lVar8 << ((byte)uVar9 & 7)) >> 0x20) >> (-(char)iVar2 & 0x1fU);
        uStack_58 = iVar2 + uVar9;
        if (uStack_50 < iVar2 + uVar9) {
          uStack_58 = uStack_50;
        }
      }
    }
    else {
      uVar3 = 0;
    }
    puStack_48 = param_4;
    uStack_40 = param_2;
    lStack_38 = param_1;
    uVar4 = latm_decode_audio_specific_config(lVar1,&puStack_60,uVar3);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    uVar4 = (ulong)uStack_50;
    iVar2 = swap_bytes(*(undefined4 *)((long)puStack_60 + (ulong)(uStack_58 >> 3)));
    uVar9 = (uint)(iVar2 << ((byte)uStack_58 & 7)) >> 0x1d;
    *(uint *)(lVar1 + 0x8e88) = uVar9;
    uVar3 = uStack_58 + 3;
    if (uStack_50 < uStack_58 + 3) {
      uVar3 = uStack_50;
    }
    uVar13 = (ulong)uVar3;
    switch(uVar9) {
    case 0:
      uVar9 = uVar3 + 8;
      break;
    case 1:
      uVar9 = uVar3 + 9;
      iVar2 = swap_bytes(*(undefined4 *)((long)puStack_60 + (ulong)(uVar3 >> 3)));
      *(uint *)(lVar1 + 0x8e8c) = (uint)(iVar2 << ((byte)uVar3 & 7)) >> 0x17;
      break;
    default:
      goto code_r0x00196cfc;
    case 3:
    case 4:
    case 5:
      uVar9 = uVar3 + 6;
      break;
    case 6:
    case 7:
      uVar9 = uVar3 + 1;
    }
    uVar13 = (ulong)uVar9;
    if (uStack_50 < uVar9) {
      uVar13 = (ulong)uStack_50;
    }
code_r0x00196cfc:
    uStack_58 = (uint)uVar13 + 1;
    iVar2 = swap_bytes(*(undefined4 *)((long)puStack_60 + (uVar13 >> 3)));
    if (uStack_50 < uStack_58) {
      uStack_58 = uStack_50;
    }
    uVar14 = (ulong)uStack_58;
    if (iVar2 << ((uint)uVar13 & 7) < 0) {
      if (iVar10 < 0) {
        latm_get_value(&puStack_60);
        uVar14 = (ulong)uStack_58;
        uVar4 = (ulong)uStack_50;
      }
      else {
        do {
          if ((int)(uStack_54 - (int)uVar14) < 9) {
            return 0xbebbb1b7;
          }
          uVar3 = (int)uVar14 + 1;
          bVar11 = (byte)uVar14;
          iVar10 = swap_bytes(*(undefined4 *)((long)puStack_60 + (uVar14 >> 3)));
          if (uStack_50 < uVar3) {
            uVar3 = uStack_50;
          }
          uVar9 = uVar3 + 8;
          if (uStack_50 < uVar3 + 8) {
            uVar9 = uStack_50;
          }
          uVar14 = (ulong)uVar9;
        } while (iVar10 << (bVar11 & 7) < 0);
      }
    }
    uVar3 = (uint)uVar14 + 1;
    iVar10 = swap_bytes(*(undefined4 *)((long)puStack_60 + (uVar14 >> 3)));
    uVar13 = (ulong)uVar3;
    if ((uint)uVar4 < uVar3) {
      uVar13 = uVar4;
    }
    uStack_58 = (uint)uVar13;
    param_4 = puStack_48;
    param_2 = uStack_40;
    param_1 = lStack_38;
    puVar15 = puStack_60;
    if (iVar10 << ((uint)uVar14 & 7) < 0) {
      uVar13 = (ulong)(uStack_58 + 8);
      if ((uint)uVar4 < uStack_58 + 8) {
        uVar13 = uVar4;
      }
      uStack_58 = (uint)uVar13;
    }
  }
code_r0x001968c9:
  if (*(int *)(lVar1 + 0x8e84) == 0) {
    uVar3 = 0;
    switch(*(undefined4 *)(lVar1 + 0x8e88)) {
    case 0:
      uVar3 = 0;
      do {
        if ((int)(uStack_54 - (int)uVar13) < 8) goto code_r0x00196956;
        uVar12 = (int)uVar13 + 8;
        iVar10 = swap_bytes(*(undefined4 *)((long)puVar15 + (uVar13 >> 3)));
        uVar9 = (uint)(iVar10 << ((byte)uVar13 & 7)) >> 0x18;
        uVar13 = (ulong)uVar12;
        if ((uint)uVar4 < uVar12) {
          uVar13 = uVar4;
        }
        uVar3 = uVar3 + uVar9;
        uStack_58 = (uint)uVar13;
      } while (uVar9 == 0xff);
      break;
    case 1:
      uVar3 = *(uint *)(lVar1 + 0x8e8c);
      if (-1 < (int)uVar3) break;
      goto code_r0x00196956;
    case 3:
    case 5:
    case 7:
      uVar9 = (int)uVar13 + 2;
      uVar13 = (ulong)uVar9;
      if ((uint)uVar4 < uVar9) {
        uVar13 = uVar4;
      }
      uStack_58 = (uint)uVar13;
    }
    lVar8 = (long)(int)uStack_54 - (long)(int)uVar13;
    if (lVar8 < (long)((ulong)uVar3 * 8)) {
code_r0x00196956:
      uVar7 = *(undefined8 *)(lVar1 + 8);
      puVar5 = &UNK_0058e5ac;
      goto code_r0x00196961;
    }
    if ((int)(uVar3 * 8 + 0x100) < (int)lVar8) {
      av_log(*(undefined8 *)(lVar1 + 8),0x10,&UNK_00590848,uVar3 << 3);
      return 0xbebbb1b7;
    }
  }
  if (*(int *)(lVar1 + 0x8e80) == 0) {
    if (*(long *)(param_1 + 0x48) == 0) {
      *param_3 = 0;
      return (ulong)(uint)param_4[8];
    }
    puStack_48 = param_3;
    uStack_40 = param_2;
    push_output_configuration(lVar1);
    uVar3 = decode_audio_specific_config
                      (lVar1,param_1,lVar1 + 0x5ae8,*(undefined8 *)(param_1 + 0x48),
                       (long)*(int *)(param_1 + 0x50) << 3);
    if ((int)uVar3 < 0) {
      pop_output_configuration(lVar1);
      return (ulong)uVar3;
    }
    *(undefined4 *)(lVar1 + 0x8e80) = 1;
    param_3 = puStack_48;
    param_2 = uStack_40;
  }
  iVar10 = swap_bytes(*(undefined4 *)((long)puVar15 + (uVar13 >> 3)));
  if ((uint)(iVar10 << ((byte)uVar13 & 7)) >> 0x14 != 0xfff) {
    if (((ulong)*(uint *)(lVar1 + 0x5ae8) < 0x28) &&
       ((0x80008a0000U >> ((ulong)*(uint *)(lVar1 + 0x5ae8) & 0x3f) & 1) != 0)) {
      uVar3 = aac_decode_er_frame();
    }
    else {
      uVar3 = aac_decode_frame_int(param_1,param_2,param_3,&puStack_60);
    }
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    if ((int)uVar3 < 0) {
      uVar6 = uVar3;
    }
    return (ulong)uVar6;
  }
  uVar7 = *(undefined8 *)(lVar1 + 8);
  puVar5 = &UNK_00592a1e;
code_r0x00196961:
  av_log(uVar7,0x10,puVar5);
  return 0xbebbb1b7;
}

