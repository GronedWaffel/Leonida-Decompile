/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1  [16]
get_audio_frame_duration
          (int param_1,uint param_2,uint param_3,uint param_4,int param_5,ulong param_6,
          ulong param_7,long param_8,uint param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  undefined *puVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  uint uStack_38;
  
  uVar10 = (ulong)param_3;
  iVar2 = av_get_exact_bits_per_sample();
  if ((int)param_4 < 1) {
    uVar3 = 1;
    puVar9 = (undefined *)(ulong)(param_3 - 1);
    uVar1 = 1;
    if ((int)param_10 < 1) goto code_r0x00312bb9;
code_r0x00312b86:
    uVar3 = uVar1;
    if ((0x7ffe < (uint)puVar9) || (iVar2 == 0)) goto code_r0x00312bb9;
    param_7 = (ulong)(iVar2 * param_3);
    uVar6 = (ulong)param_10 << 3;
    uVar10 = uVar6 & 0x700000000;
    goto joined_r0x00312ba9;
  }
  uVar3 = 1;
  if (1 < (int)param_10 / (int)param_4) {
    uVar3 = (int)param_10 / (int)param_4;
  }
  puVar9 = (undefined *)(ulong)(param_3 - 1);
  uVar1 = uVar3;
  if (0 < (int)param_10) goto code_r0x00312b86;
code_r0x00312bb9:
  if (0x12000 < param_1) {
    switch(param_1) {
    case 0x15000:
    case 0x1501c:
      puVar5 = (undefined *)0x480;
      break;
    case 0x15001:
    case 0x15002:
    case 0x15004:
    case 0x15005:
    case 0x15006:
    case 0x15007:
    case 0x15008:
    case 0x15009:
    case 0x1500a:
    case 0x1500b:
    case 0x1500c:
    case 0x1500d:
    case 0x1500e:
    case 0x1500f:
    case 0x15010:
    case 0x15011:
    case 0x15013:
    case 0x15014:
    case 0x15015:
    case 0x15016:
    case 0x15017:
    case 0x15019:
    case 0x1501a:
    case 0x1501b:
    case 0x1501d:
    case 0x15020:
    case 0x15021:
    case 0x15022:
    case 0x15023:
    case 0x15024:
    case 0x15025:
    case 0x15026:
    case 0x15028:
    case 0x15029:
    case 0x1502b:
    case 0x1502c:
    case 0x1502d:
    case 0x1502f:
    case 0x15030:
    case 0x15031:
    case 0x15032:
    case 0x15033:
    case 0x15034:
    case 0x15035:
    case 0x15036:
    case 0x15037:
    case 0x15038:
    case 0x15039:
    case 0x1503a:
    case 0x1503b:
    case 0x1503c:
    case 0x1503d:
    case 0x1503e:
    case 0x1503f:
    case 0x15040:
    case 0x15041:
    case 0x15042:
    case 0x15043:
    case 0x15044:
    case 0x15045:
    case 0x15046:
    case 0x15048:
    case 0x15049:
    case 0x1504a:
    case 0x1504b:
    case 0x1504c:
    case 0x1504d:
    case 0x1504e:
    case 0x1504f:
    case 0x15050:
    case 0x15051:
    case 0x15052:
    case 0x15053:
    case 0x15054:
    case 0x15055:
    case 0x15056:
    case 0x15057:
    case 0x15059:
    case 0x1505a:
    case 0x1505b:
    case 0x1505c:
    case 0x1505d:
    case 0x1505e:
    case 0x1505f:
    case 0x15060:
    case 0x15061:
    case 0x15062:
    case 0x15063:
      goto code_r0x00312c72;
    case 0x15003:
      puVar5 = (undefined *)0x600;
      break;
    case 0x1501e:
code_r0x00312c54:
      puVar5 = (undefined *)0x140;
      break;
    case 0x1501f:
    case 0x15058:
      puVar5 = (undefined *)0x0;
      if (uVar3 < 0x200000) {
        puVar5 = (undefined *)(ulong)(uVar3 << 10);
      }
      break;
    case 0x15027:
      puVar5 = (undefined *)0x800;
      break;
    case 0x1502a:
      puVar5 = (undefined *)0x180;
      break;
    case 0x1502e:
      puVar5 = (undefined *)0x200;
      break;
    case 0x15064:
      puVar5 = (undefined *)0x400;
      break;
    default:
      if (param_1 == 0x12001) goto code_r0x00312c54;
      if (param_1 != 0x13001) goto code_r0x00312c72;
    case 0x15012:
    case 0x15018:
    case 0x15047:
code_r0x00312c35:
      puVar5 = (undefined *)0xa0;
    }
    goto code_r0x003133b1;
  }
  if (param_1 < 0x11019) {
    if (param_1 == 0x11000) {
      puVar5 = (undefined *)0x40;
      goto code_r0x003133b1;
    }
    puVar5 = (undefined *)0x20;
    if (param_1 == 0x11009) goto code_r0x003133b1;
  }
  else {
    if (param_1 == 0x11019) {
      puVar5 = (undefined *)0x80;
      goto code_r0x003133b1;
    }
    if (param_1 == 0x12000) goto code_r0x00312c35;
  }
code_r0x00312c72:
  if (0 < (int)param_2) {
    if (param_1 < 0x15030) {
      if (param_1 == 0x15001) {
        puVar5 = (undefined *)0x480;
        if (param_2 < 0x5dc1) {
          puVar5 = (undefined *)0x240;
        }
        goto code_r0x003133b1;
      }
      if (param_1 == 0x15016) {
        puVar9 = (undefined *)((ulong)param_2 << 8);
        puVar5 = SUB168((ZEXT416(param_2) * (undefined1  [16])0x100) / (undefined1  [16])0xf5,0);
        goto code_r0x003133b1;
      }
      goto code_r0x00312d09;
    }
    if (param_1 != 0x15030) {
      if (param_1 == 0x15051) {
        puVar5 = (undefined *)((ulong)param_2 / 0x4b);
        goto code_r0x003133b1;
      }
      goto code_r0x00312d09;
    }
    if (param_2 < 0x7bd0e) {
      puVar5 = (undefined *)(ulong)(uint)(0x1e0 << (param_2 / 0x5622 & 0x1f));
      goto code_r0x003133b1;
    }
    goto code_r0x00312d67;
  }
code_r0x00312d09:
  if (0 < (int)param_4) {
    if (param_1 == 0x1503b) {
      if (param_4 == 0x26) goto code_r0x00312c35;
      if (param_4 == 0x32) {
        puVar5 = (undefined *)0xf0;
        goto code_r0x003133b1;
      }
    }
    else if (param_1 == 0x15029) {
      switch(param_4) {
      case 0x13:
        puVar5 = (undefined *)0x90;
        break;
      case 0x14:
        goto code_r0x00312c35;
      default:
        goto code_r0x00312d88;
      case 0x1d:
        puVar5 = (undefined *)0x120;
        break;
      case 0x25:
        puVar5 = (undefined *)0x1e0;
      }
      goto code_r0x003133b1;
    }
  }
code_r0x00312d88:
  if ((int)param_10 < 1) goto code_r0x00313354;
  if (0x15020 < param_1) {
    if (param_1 == 0x15021) {
      uVar10 = (ulong)(param_10 >> 6) << 8;
    }
    else if (param_1 == 0x15055) {
      uVar10 = (ulong)(param_10 & 0x7ffffffc);
    }
    else {
      if (param_1 != 0x15056) goto code_r0x00312e4e;
      uVar10 = (ulong)((uint)((ulong)param_10 * 0xaaaaaaab >> 0x20) & 0xfffffffc);
    }
code_r0x00312e39:
    puVar9 = (undefined *)0x0;
    puVar5 = (undefined *)(uVar10 & 0xffffffff);
    if (0x7ffffffe < uVar10 - 1) {
      puVar5 = puVar9;
    }
    goto code_r0x003133b1;
  }
  if (param_1 == 0x13000) {
    uVar10 = ((ulong)param_10 / 0x14) * 0xa0;
    goto code_r0x00312e39;
  }
  if (param_1 == 0x15015) {
    uVar10 = (ulong)(param_10 >> 5) * 0xf0;
    goto code_r0x00312e39;
  }
code_r0x00312e4e:
  uStack_38 = (uint)param_6;
  if ((0 < (int)uStack_38) && ((param_1 == 0x11023 || (param_1 == 0x1100b)))) {
    puVar9 = (undefined *)((ulong)(param_10 << 3) % (param_6 & 0xffffffff));
    puVar5 = (undefined *)((ulong)(param_10 << 3) / (param_6 & 0xffffffff));
    goto code_r0x003133b1;
  }
  if (0x7fffffd < (uint)puVar9) goto code_r0x00313354;
  if (0x13fff < param_1) {
    if (param_1 < 0x1500a) {
      if (param_1 < 0x14002) {
        if (param_1 == 0x14000) {
          iVar2 = param_10 - 8;
        }
        else {
          if (param_1 != 0x14001) goto code_r0x0031300c;
          iVar2 = (param_10 - param_3) + -6;
        }
        goto code_r0x00312ebd;
      }
      if (param_1 == 0x14002) {
        iVar2 = param_3 * 2;
        goto code_r0x00312eb7;
      }
      if (param_1 == 0x15009) {
        uVar6 = (ulong)(param_10 * 3);
        goto code_r0x00313404;
      }
    }
    else if (param_1 < 0x1503a) {
      if (param_1 == 0x1500a) {
        uVar6 = (ulong)(param_10 * 6);
        goto code_r0x00313404;
      }
      if (param_1 == 0x1501b) goto code_r0x00312fe6;
    }
    else {
      if (param_1 == 0x1503a) {
code_r0x00312fe6:
        uVar6 = (ulong)(param_10 << 2);
        goto code_r0x00313404;
      }
      if (param_1 == 0x1505e) {
        puVar9 = (undefined *)((ulong)param_10 % (ulong)(param_3 * 0x28));
        puVar5 = (undefined *)(ulong)(param_10 / (param_3 * 0x28) << 8);
        goto code_r0x003133b1;
      }
    }
    goto code_r0x0031300c;
  }
  switch(param_1) {
  case 0x11005:
    iVar2 = param_10 * 2 + -8;
    goto code_r0x00312ebd;
  case 0x11006:
  case 0x11009:
  case 0x1100a:
  case 0x1100b:
  case 0x1100c:
  case 0x1100d:
  case 0x1100e:
  case 0x1100f:
  case 0x11010:
  case 0x11011:
  case 0x11014:
  case 0x11015:
  case 0x11016:
  case 0x11017:
  case 0x11018:
  case 0x11019:
  case 0x1101a:
  case 0x1101c:
  case 0x1101d:
  case 0x1101e:
  case 0x11020:
  case 0x11022:
  case 0x11023:
  case 0x11026:
  case 0x11028:
  case 0x11029:
  case 0x1102a:
  case 0x1102b:
  case 0x1102c:
  case 0x1102d:
  case 0x1102e:
  case 0x1102f:
  case 0x11030:
  case 0x11033:
  case 0x11034:
  case 0x11035:
  case 0x11036:
  case 0x11039:
  case 0x1103a:
    goto code_r0x0031300c;
  case 0x11007:
  case 0x1101b:
  case 0x11027:
  case 0x11032:
  case 0x11037:
    iVar2 = param_3 * 8;
    param_10 = param_10 * 2;
code_r0x00312eb7:
    iVar2 = param_10 - iVar2;
code_r0x00312ebd:
    puVar9 = (undefined *)((long)iVar2 % (long)(int)param_3 & 0xffffffff);
    puVar5 = (undefined *)((long)iVar2 / (long)(int)param_3 & 0xffffffff);
    break;
  case 0x11008:
    uVar6 = (ulong)((param_10 >> 7) * 0xe0);
    goto code_r0x00313404;
  case 0x11012:
  case 0x11024:
    if (param_8 != 0) {
      uVar10 = (ulong)(param_3 << 3);
      uVar6 = (ulong)param_10 * 0xe;
      if ((uVar6 & 0xf00000000) != 0) {
        puVar9 = (undefined *)(uVar6 % uVar10);
        puVar5 = (undefined *)(uVar6 / uVar10);
        break;
      }
      goto code_r0x00313404;
    }
    goto code_r0x00313032;
  case 0x11013:
    puVar5 = (undefined *)(ulong)(param_10 * 2 - 0x10);
    break;
  case 0x1101f:
    puVar9 = (undefined *)((ulong)param_10 % (ulong)(param_3 * 9));
    puVar5 = (undefined *)(ulong)(param_10 / (param_3 * 9) << 4);
    break;
  case 0x11021:
  case 0x11025:
    uVar3 = param_10 / (param_3 << 4);
    puVar9 = (undefined *)((ulong)param_10 % (ulong)(param_3 << 4));
    puVar5 = (undefined *)(ulong)(uVar3 * 0x1c);
    if (0x4924924 < uVar3) {
      puVar5 = (undefined *)0x0;
    }
    break;
  case 0x11031:
    iVar2 = param_10 + param_3 * -4;
    puVar9 = (undefined *)((long)iVar2 % (long)(int)(param_3 << 7) & 0xffffffff);
    puVar5 = (undefined *)(ulong)(uint)(iVar2 / (int)(param_3 << 7) << 8);
    break;
  case 0x11038:
    uVar3 = param_10 / (param_3 * 9);
    puVar9 = (undefined *)((ulong)param_10 % (ulong)(param_3 * 9));
    puVar5 = (undefined *)(ulong)(uVar3 << 4);
    if (0x7ffffff < uVar3) {
      puVar5 = (undefined *)0x0;
    }
    break;
  case 0x1103b:
    param_3 = (param_10 - 1) / param_3;
    puVar9 = (undefined *)((ulong)(param_10 - 1) % uVar10);
    puVar5 = (undefined *)(ulong)(param_3 * 2);
    if (0x3fffffff < param_3) {
      puVar5 = (undefined *)0x0;
    }
    break;
  default:
    if (param_1 == 0x10019) {
      puVar9 = (undefined *)((ulong)param_10 % (ulong)(param_3 * 5));
      puVar5 = (undefined *)(ulong)((param_10 / (param_3 * 5)) * 2);
      break;
    }
code_r0x0031300c:
    if (param_1 == 0x14003 && param_5 != 0) {
      if (param_5 == 3) {
        uVar6 = (ulong)param_10;
      }
      else {
        uVar6 = (ulong)(param_10 * 2);
      }
      goto code_r0x00313404;
    }
code_r0x00313032:
    if ((int)param_4 < 1) goto code_r0x003132fc;
    uVar6 = (ulong)param_10 / (ulong)param_4;
    puVar9 = &UNK_00f19fb0;
    switch(param_1) {
    case 0x11001:
      if (0xfffffffb < uStack_38 - 6) {
        iVar2 = param_4 + param_3 * -4;
        puVar9 = (undefined *)((long)iVar2 % (long)(int)(uStack_38 * param_3) & 0xffffffff);
        uVar7 = (long)(iVar2 / (int)(uStack_38 * param_3)) * 8 + 1;
        break;
      }
      goto code_r0x00312d67;
    case 0x11002:
      uVar4 = ((long)((ulong)param_4 * 2 + -0x20) / 3) * 4;
      goto code_r0x00313257;
    case 0x11003:
      uVar7 = (ulong)param_4 * 2 + uVar10 * -8;
      if (uVar7 >> 0x20 == 0) {
        puVar9 = (undefined *)((uVar7 & 0xffffffff) % uVar10);
        uVar7 = (uVar7 & 0xffffffff) / uVar10 + 1;
      }
      else {
        puVar9 = (undefined *)((long)uVar7 % (long)uVar10);
        uVar7 = (long)uVar7 / (long)uVar10 + 1;
      }
      break;
    default:
      goto code_r0x003132fc;
    case 0x11006:
      uVar7 = uVar10 * -7 + (ulong)param_4;
      uVar4 = uVar7 * 2;
      if ((uVar7 & 0x7fffffffffffffff) >> 0x1f == 0) {
        uVar7 = (uVar4 & 0xffffffff) / uVar10;
        puVar9 = (undefined *)((uVar4 & 0xffffffff) % uVar10);
      }
      else {
        uVar7 = (long)uVar4 / (long)uVar10;
        puVar9 = (undefined *)((long)uVar4 % (long)uVar10);
      }
      uVar7 = uVar7 + 2;
      break;
    case 0x11022:
      uVar4 = (ulong)param_4 * 2 + uVar10 * -8;
code_r0x00313257:
      if (uVar4 >> 0x20 == 0) {
        uVar7 = (uVar4 & 0xffffffff) / uVar10;
        puVar9 = (undefined *)((uVar4 & 0xffffffff) % uVar10);
      }
      else {
        uVar7 = (long)uVar4 / (long)uVar10;
        puVar9 = (undefined *)((long)uVar4 % (long)uVar10);
      }
      break;
    case 0x11028:
      uVar6 = ((ulong)param_4 * 2 + -0x20) * uVar6;
      if (uVar6 >> 0x20 == 0) {
        uVar7 = (uVar6 & 0xffffffff) / uVar10;
        puVar9 = (undefined *)((uVar6 & 0xffffffff) % uVar10);
      }
      else {
        uVar7 = (long)uVar6 / (long)uVar10;
        puVar9 = (undefined *)((long)uVar6 % (long)uVar10);
      }
      goto code_r0x003132e7;
    case 0x11033:
      uVar7 = (ulong)(uint)((int)uVar6 << 5);
      goto code_r0x003132e7;
    case 0x11034:
      if (uStack_38 != 4) goto code_r0x00312d67;
      iVar2 = param_4 + param_3 * -4;
      puVar9 = (undefined *)((long)iVar2 % (long)(int)(param_3 * 4) & 0xffffffff);
      uVar7 = (ulong)((int)uVar6 * (iVar2 / (int)(param_3 * 4)) * 8);
      goto code_r0x003132e7;
    case 0x1103f:
      bVar8 = 2 < param_3 || uStack_38 != 2;
      puVar9 = (undefined *)CONCAT71(0xf19f,bVar8);
      puVar5 = (undefined *)0x0;
      if ((param_4 < param_3 * 4 || bVar8) ||
         (puVar9 = (undefined *)CONCAT71(0xf19f,param_3 == 2), param_3 == 2 && (param_4 & 7) != 0))
      goto code_r0x003133b1;
      puVar9 = (undefined *)((ulong)param_4 % uVar10);
      uVar7 = (long)(int)(param_4 / param_3) * 4 - 0xf;
    }
    uVar7 = uVar7 * uVar6;
code_r0x003132e7:
    if (uVar7 != 0) {
      puVar9 = (undefined *)0x0;
      puVar5 = (undefined *)(uVar7 & 0xffffffff);
      if ((long)(int)uVar7 != uVar7) {
        puVar5 = (undefined *)0x0;
      }
      break;
    }
code_r0x003132fc:
    if ((int)uStack_38 < 1) {
code_r0x00313354:
      puVar9 = (undefined *)CONCAT71((int7)((ulong)puVar9 >> 8),param_10 != 0);
      puVar5 = (undefined *)(ulong)param_9;
      if ((((1 < (int)param_9 && param_10 != 0) || (puVar5 = (undefined *)0x0, (int)param_2 < 1)) ||
          ((long)param_7 < 1)) ||
         ((((int)param_4 < 2 || (1 < param_1 - 0x15007U)) || ((int)param_10 < 1)))) break;
      uVar6 = (ulong)param_2 * (ulong)param_10 * 8;
      uVar10 = (uVar6 | param_7) >> 0x20;
joined_r0x00312ba9:
      if (uVar10 != 0) {
        puVar9 = (undefined *)(uVar6 % param_7);
        puVar5 = (undefined *)(uVar6 / param_7);
        break;
      }
code_r0x003133ad:
      puVar9 = (undefined *)((uVar6 & 0xffffffff) % (param_7 & 0xffffffff));
      puVar5 = (undefined *)((uVar6 & 0xffffffff) / (param_7 & 0xffffffff));
    }
    else {
      if (param_1 == 0x1001a) {
        uVar6 = (ulong)((param_10 / (uStack_38 + 4 >> 2)) * 2);
code_r0x00313404:
        puVar9 = (undefined *)((uVar6 & 0xffffffff) % uVar10);
        puVar5 = (undefined *)((uVar6 & 0xffffffff) / uVar10);
        break;
      }
      if (param_1 == 0x10018) {
        if (3 < param_10 && 3 < uStack_38) {
          uVar6 = (ulong)(param_10 - 4);
          param_7 = (ulong)(uStack_38 * (param_3 + 1 & 0xffffffe) >> 3);
          goto code_r0x003133ad;
        }
      }
      else {
        if (param_1 != 0x10013) goto code_r0x00313354;
        if (2 < param_10 && 3 < uStack_38) {
          param_3 = ((uint)(param_6 >> 2) & 0x3fffffff) * param_3;
          puVar9 = (undefined *)((ulong)(param_10 - 3) % (ulong)param_3);
          puVar5 = (undefined *)(ulong)(((param_10 - 3) / param_3) * 2);
          break;
        }
      }
code_r0x00312d67:
      puVar5 = (undefined *)0x0;
    }
  }
code_r0x003133b1:
  auVar11._8_8_ = puVar9;
  auVar11._0_8_ = puVar5;
  return auVar11;
}

