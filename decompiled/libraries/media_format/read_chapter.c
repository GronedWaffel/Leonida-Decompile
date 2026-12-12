/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_chapter(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                 undefined8 *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  char acStack_51 [4];
  undefined1 uStack_4d;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  
  uStack_4c = param_3;
  puVar8 = (undefined8 *)av_mallocz(0x38);
  if (puVar8 == (undefined8 *)0x0) {
    return;
  }
  uStack_48 = param_1;
  puStack_38 = puVar8;
  iVar1 = decode_str(param_1,param_2,0,puVar8 + 2,&uStack_4c);
  uVar4 = uStack_4c;
  if ((int)uStack_4c < 0x10 || iVar1 < 0) {
    av_freep(puVar8 + 2);
    av_dict_free(puVar8 + 4);
    av_freep(&puStack_38);
    return;
  }
  puStack_40 = param_5;
  uVar2 = avio_rb32(param_2);
  *(undefined4 *)(puVar8 + 3) = uVar2;
  uVar2 = avio_rb32(param_2);
  *(undefined4 *)((long)puVar8 + 0x1c) = uVar2;
  avio_skip(param_2,8);
  if (0x1a < uVar4) {
    iVar1 = uVar4 - 0x10;
    if (param_6 == 4) {
      while (iVar3 = avio_read(param_2,acStack_51,4), 3 < iVar3) {
        uStack_4d = 0;
        uVar4 = avio_r8(param_2);
        uVar5 = avio_r8(param_2);
        uVar6 = avio_r8(param_2);
        uVar7 = avio_r8(param_2);
        uVar4 = uVar7 & 0x7f | (uVar6 & 0x7f) << 7 | (uVar5 & 0x7f | (uVar4 & 0x7f) << 7) << 0xe;
        avio_skip(param_2,2);
        uVar5 = iVar1 - 10;
        iVar1 = uVar5 - uVar4;
        if (uVar5 < uVar4) goto code_r0x00189e58;
        lVar9 = avio_seek(param_2,0,1);
        if (acStack_51[0] == 'T') {
          read_ttag(uStack_48,param_2,uVar4,puVar8 + 4,acStack_51);
        }
        lVar10 = avio_seek(param_2,0,1);
        if (((lVar10 - lVar9 < 0) || ((ulong)uVar4 < (ulong)(lVar10 - lVar9))) ||
           ((lVar9 = avio_skip(param_2), lVar9 < 0 || (iVar1 < 0xb)))) break;
      }
    }
    else {
      while (iVar3 = avio_read(param_2,acStack_51,4), 3 < iVar3) {
        uStack_4d = 0;
        uVar4 = avio_rb32(param_2);
        avio_skip(param_2,2);
        uVar5 = iVar1 - 10;
        iVar1 = uVar5 - uVar4;
        if (uVar5 < uVar4) goto code_r0x00189e58;
        lVar9 = avio_seek(param_2,0,1);
        if (acStack_51[0] == 'T') {
          read_ttag(uStack_48,param_2,uVar4,puVar8 + 4,acStack_51);
        }
        lVar10 = avio_seek(param_2,0,1);
        if ((((lVar10 - lVar9 < 0) || ((ulong)uVar4 < (ulong)(lVar10 - lVar9))) ||
            (lVar9 = avio_skip(param_2), lVar9 < 0)) || (iVar1 < 0xb)) break;
      }
    }
  }
code_r0x00189e79:
  ff_metadata_conv(puVar8 + 4,0,ff_id3v2_34_metadata_conv);
  ff_metadata_conv(puVar8 + 4,0,ff_id3v2_4_metadata_conv);
  *puVar8 = &UNK_005aca9a;
  if (puStack_40[1] == 0) {
    *puStack_40 = puVar8;
  }
  else {
    *(undefined8 **)(puStack_40[1] + 8) = puVar8;
  }
  puStack_40[1] = puVar8;
  return;
code_r0x00189e58:
  av_log(uStack_48,0x18,&UNK_005ab90f,acStack_51,uVar4);
  goto code_r0x00189e79;
}

