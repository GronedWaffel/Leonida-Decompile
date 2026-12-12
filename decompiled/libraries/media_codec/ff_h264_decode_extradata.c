/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_h264_decode_extradata
                (char *param_1,ulong param_2,undefined8 param_3,undefined4 *param_4,int *param_5,
                undefined4 param_6,undefined8 param_7)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  
  if ((int)(uint)param_2 < 1 || param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 == '\x01') {
    *param_4 = 1;
    if ((uint)param_2 < 7) {
      av_log(param_7,0x10,&UNK_00597675,param_2 & 0xffffffff);
      return 0xbebbb1b7;
    }
    bVar1 = param_1[5];
    pbVar7 = (byte *)(param_1 + 6);
    if ((bVar1 & 0x1f) != 0) {
      uVar5 = 0;
      do {
        uVar2 = swap_bytes(*(undefined2 *)pbVar7);
        uVar6 = (ulong)(uVar2 + 2);
        if ((long)(param_1 + ((param_2 & 0xffffffff) - (long)pbVar7)) < (long)uVar6) {
          return 0xbebbb1b7;
        }
        uVar3 = decode_extradata_ps_mp4(pbVar7,uVar6,param_3,param_6,param_7);
        if ((int)uVar3 < 0) {
          puVar4 = &UNK_0059e0d1;
          goto code_r0x00202884;
        }
        pbVar7 = pbVar7 + uVar6;
        uVar5 = uVar5 + 1;
      } while ((bVar1 & 0x1f) != uVar5);
    }
    bVar1 = *pbVar7;
    if (bVar1 != 0) {
      pbVar7 = pbVar7 + 1;
      uVar5 = 0;
      do {
        uVar2 = swap_bytes(*(undefined2 *)pbVar7);
        uVar6 = (ulong)(uVar2 + 2);
        if ((long)(param_1 + ((param_2 & 0xffffffff) - (long)pbVar7)) < (long)uVar6) {
          return 0xbebbb1b7;
        }
        uVar3 = decode_extradata_ps_mp4(pbVar7,uVar6,param_3,param_6,param_7);
        if ((int)uVar3 < 0) {
          puVar4 = &UNK_0058c506;
code_r0x00202884:
          av_log(param_7,0x10,puVar4,uVar5);
          return (ulong)uVar3;
        }
        pbVar7 = pbVar7 + uVar6;
        uVar5 = uVar5 + 1;
      } while (bVar1 != uVar5);
    }
    *param_5 = ((byte)param_1[4] & 3) + 1;
  }
  else {
    *param_4 = 0;
    uVar5 = decode_extradata_ps(param_1,param_2,param_3,0);
    if ((int)uVar5 < 0) {
      return (ulong)uVar5;
    }
  }
  return param_2 & 0xffffffff;
}

