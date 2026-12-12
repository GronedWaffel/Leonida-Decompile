/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_probe_input_buffer2
               (long *param_1,long *param_2,undefined *param_3,undefined8 param_4,uint param_5,
               uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_84;
  int iStack_7c;
  long *plStack_78;
  long lStack_70;
  long lStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined *puStack_50;
  undefined1 auStack_48 [16];
  long lStack_38;
  
  auStack_48._0_12_ = ZEXT812(0);
  auStack_48._12_4_ = 0;
  lStack_38 = 0;
  lStack_68 = 0;
  puStack_50 = &UNK_00593546;
  if (param_3 != (undefined *)0x0) {
    puStack_50 = param_3;
  }
  plStack_78 = param_1;
  if (param_6 == 0) {
    param_6 = 0x100000;
  }
  else if (param_6 < 0x800) {
    av_log(param_4,0x10,&UNK_005a72ba,param_6,0x800);
    return 0xffffffea;
  }
  uVar2 = 0xffffffea;
  if (param_5 < param_6) {
    uStack_60 = param_4;
    if (*param_1 != 0) {
      lStack_70 = 0;
      av_opt_get(param_1,&UNK_005a5e76,1,&lStack_70);
      lStack_38 = lStack_70;
      if ((lStack_70 != 0) &&
         (puVar4 = (undefined1 *)(*(code *)PTR_strchr_0058b3c8)(lStack_70,0x3b),
         puVar4 != (undefined1 *)0x0)) {
        *puVar4 = 0;
      }
    }
    uVar6 = 0;
    uVar2 = 0;
    uStack_84 = 0;
    if (*param_2 == 0) {
      uStack_58 = (ulong)param_5;
      uVar7 = 0x800;
      uStack_84 = 0;
      do {
        uVar6 = 0;
        if (uVar7 < param_6) {
          uVar6 = 0x19;
        }
        uVar3 = av_reallocp(&lStack_68,(long)(int)(uVar7 + 0x20));
        if ((int)uVar3 < 0) goto code_r0x001870d9;
        uVar3 = avio_read(plStack_78,(ulong)uStack_84 + lStack_68,uVar7 - uStack_84);
        uVar1 = uVar6;
        uVar2 = uVar3;
        if ((int)uVar3 < 0) {
          uVar1 = 0;
          uVar2 = 0;
          if (uVar3 != 0xdfb9b0bb) goto code_r0x001870d9;
        }
        uVar6 = uVar1;
        uStack_84 = uStack_84 + uVar2;
        if (param_5 <= uStack_84) {
          auStack_48._8_4_ = uStack_84 - param_5;
          auStack_48._0_8_ = lStack_68 + uStack_58;
          *(undefined1 (*) [32])((ulong)(uStack_84 - param_5) + lStack_68 + uStack_58) =
               ZEXT1232(ZEXT812(0));
          iStack_7c = 0;
          puVar5 = (undefined8 *)probe_input_format_internal(&puStack_50,1,&lStack_70,&iStack_7c);
          if (((param_6 <= uVar7) || (iStack_7c == 0)) || ((int)uVar3 < 0)) {
            if ((int)uVar6 < (int)(uint)lStack_70) {
              *param_2 = (long)puVar5;
              uVar6 = (uint)lStack_70;
            }
            else {
              puVar5 = (undefined8 *)*param_2;
            }
            if (puVar5 != (undefined8 *)0x0) {
              if (uVar6 < 0x1a) {
                av_log(uStack_60,0x18,&UNK_0059ffb1,*puVar5,uVar6);
              }
              else {
                av_log(uStack_60,0x30,&UNK_005a12a2,*puVar5,uVar7,uVar6);
              }
            }
          }
        }
        uVar1 = uVar7 * 2;
        uVar8 = uVar7 + 1;
        if (uVar7 + 1 < param_6) {
          uVar8 = param_6;
        }
        uVar7 = uVar8;
        if (uVar1 < uVar8) {
          uVar7 = uVar1;
        }
      } while (((uVar7 <= param_6) && (*param_2 == 0)) && (-1 < (int)uVar3));
    }
    uVar3 = 0xbebbb1b7;
    if (*param_2 != 0) {
      uVar3 = uVar2;
    }
code_r0x001870d9:
    uVar2 = ffio_rewind_with_probe_data(plStack_78,&lStack_68,uStack_84);
    if ((int)uVar3 < 0) {
      uVar2 = uVar3;
    }
    av_freep(&lStack_38);
    if (-1 < (int)uVar2) {
      uVar2 = uVar6;
    }
  }
  return uVar2;
}

