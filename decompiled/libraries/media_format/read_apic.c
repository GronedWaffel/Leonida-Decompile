/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_apic(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
              undefined8 *param_5,int param_6)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  uint uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  undefined8 *puStack_38;
  
  puStack_80 = (undefined8 *)0x0;
  auStack_78 = ZEXT1232(ZEXT812(0));
  uStack_90 = param_1;
  auStack_58 = auStack_78;
  lVar5 = avio_seek(param_2,0,1);
  if ((((int)param_3 < 5) || (param_3 < 7 && param_6 == 2)) ||
     (puVar6 = (undefined8 *)av_mallocz(0x38), puStack_80 = puVar6, puVar6 == (undefined8 *)0x0))
  goto code_r0x00189b6c;
  puStack_38 = param_5;
  uStack_84 = avio_r8(param_2);
  uVar9 = param_3 - 1;
  uStack_94 = uVar9;
  if (param_6 == 2) {
    iVar2 = avio_read(param_2,auStack_78,3);
    if (-1 < iVar2) {
      iVar2 = param_3 - 4;
      auStack_78[3] = 0;
code_r0x0018989a:
      iVar3 = av_strncasecmp(ff_id3v2_mime_tags,auStack_78,0x40);
      if (iVar3 == 0) {
        uVar8 = 0x61;
      }
      else {
        iVar3 = av_strncasecmp(0xefca64,auStack_78,0x40);
        uVar8 = 7;
        if (iVar3 != 0) {
          iVar3 = av_strncasecmp(0xefca88,auStack_78,0x40);
          if (iVar3 == 0) {
            uVar8 = 7;
          }
          else {
            iVar3 = av_strncasecmp(0xefcaac,auStack_78,0x40);
            if (iVar3 == 0) {
              uVar8 = 0xff;
            }
            else {
              iVar3 = av_strncasecmp(PTR_ff_id3v2_mime_tags_0058b760 + 0x90,auStack_78,0x40);
              if (iVar3 == 0) {
                uVar8 = 0x3d;
              }
              else {
                iVar3 = av_strncasecmp(PTR_ff_id3v2_mime_tags_0058b760 + 0xb4,auStack_78,0x40);
                if (iVar3 == 0) {
                  uVar8 = 0x60;
                }
                else {
                  iVar3 = av_strncasecmp(PTR_ff_id3v2_mime_tags_0058b760 + 0xd8,auStack_78,0x40);
                  if (iVar3 == 0) {
                    uVar8 = 0x4e;
                  }
                  else {
                    iVar3 = av_strncasecmp(PTR_ff_id3v2_mime_tags_0058b760 + 0xfc,auStack_78,0x40);
                    if (iVar3 == 0) {
                      uVar8 = 0xaa;
                    }
                    else {
                      iVar3 = av_strncasecmp(PTR_ff_id3v2_mime_tags_0058b760 + 0x120,auStack_78,0x40
                                            );
                      uVar8 = 7;
                      if (iVar3 != 0) {
                        iVar3 = av_strncasecmp(PTR_ff_id3v2_mime_tags_0058b760 + 0x144,auStack_78,
                                               0x40);
                        uVar8 = 0x3d;
                        if (iVar3 != 0) {
                          av_log(uStack_90,0x18,&UNK_005af0ef,auStack_78);
                          goto code_r0x00189b54;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      *(undefined4 *)(puVar6 + 5) = uVar8;
      uVar9 = avio_r8(param_2);
      uVar1 = uStack_90;
      uStack_94 = iVar2 - 1;
      if (0x14 < uVar9) {
        av_log(uStack_90,0x18,&UNK_0058f7c5,uVar9);
        uVar9 = 0;
      }
      puVar6[3] = *(undefined8 *)(ff_id3v2_picture_types + (ulong)uVar9 * 8);
      iVar2 = decode_str(uVar1,param_2,uStack_84,puVar6 + 4,&uStack_94);
      uVar9 = uStack_94;
      if (iVar2 < 0) {
        av_log(uVar1,0x10,&UNK_005a00a7);
      }
      else {
        lVar10 = (long)(int)uStack_94;
        lVar7 = av_buffer_alloc(lVar10 + 0x40);
        puVar6[2] = lVar7;
        if ((lVar7 != 0 && lVar10 != 0) &&
           (uVar4 = avio_read(param_2,*(undefined8 *)(lVar7 + 8),uVar9), uVar4 == uVar9)) {
          lVar5 = *(long *)(puVar6[2] + 8);
          *(undefined1 (*) [32])(lVar5 + 0x20 + lVar10) = ZEXT1232(ZEXT812(0));
          *(undefined1 (*) [32])(lVar5 + lVar10) = ZEXT1232(ZEXT812(0));
          *puVar6 = &UNK_005a1300;
          rstrip_spaces(puVar6[4]);
          if (puStack_38[1] == 0) {
            *puStack_38 = puVar6;
          }
          else {
            *(undefined8 **)(puStack_38[1] + 8) = puVar6;
          }
          puStack_38[1] = puVar6;
          return;
        }
      }
    }
  }
  else {
    uVar4 = avio_get_str(param_2,uVar9,auStack_78,0x40);
    iVar2 = uVar9 - uVar4;
    if ((uVar4 <= uVar9 && iVar2 != 0) && -1 < (int)uVar4) goto code_r0x0018989a;
  }
code_r0x00189b54:
  av_buffer_unref(puVar6 + 2);
  av_freep(puVar6 + 4);
code_r0x00189b6c:
  av_freep(&puStack_80);
  avio_seek(param_2,lVar5 + (int)param_3,0);
  return;
}

