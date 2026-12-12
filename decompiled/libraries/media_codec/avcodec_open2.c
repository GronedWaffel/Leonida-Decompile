/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong avcodec_open2(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined *puVar12;
  undefined8 uVar13;
  bool bVar14;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    return 0;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  if (param_2 == (undefined8 *)0x0) {
    param_2 = puVar6;
    if (puVar6 == (undefined8 *)0x0) {
      puVar12 = &UNK_0058c28d;
      goto code_r0x001ca1ed;
    }
  }
  else if ((puVar6 != (undefined8 *)0x0) && (param_2 != puVar6)) {
    uVar9 = *puVar6;
    uVar13 = *param_2;
    puVar12 = &UNK_005a6107;
    goto code_r0x001ca1a7;
  }
  if ((*(int *)(param_1 + 0xc) == -1) || (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 2))) {
    iVar4 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)((long)param_2 + 0x14);
    if ((iVar4 == 0) || (bVar14 = iVar4 == iVar3, iVar3 = iVar4, bVar14)) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 2);
      *(int *)(param_1 + 0x18) = iVar3;
      *(undefined8 **)(param_1 + 0x10) = param_2;
      if (0xfffffbf < *(uint *)(param_1 + 0x50)) {
        return 0xffffffea;
      }
      if (((param_3 != (undefined8 *)0x0) &&
          (puVar6 = (undefined8 *)av_dict_get(*param_3,&UNK_0058e333,0,0),
          puVar6 != (undefined8 *)0x0)) &&
         (uVar7 = av_opt_set(param_1,*puVar6,puVar6[1],0), (int)uVar7 < 0)) {
        return uVar7;
      }
      if ((*(long *)(param_1 + 0x300) != 0) &&
         (iVar4 = av_match_list(*param_2,*(long *)(param_1 + 0x300),0x2c), iVar4 < 1)) {
        uVar9 = *param_2;
        uVar13 = *(undefined8 *)(param_1 + 0x300);
        puVar12 = &UNK_005a6153;
code_r0x001ca1a7:
        av_log(param_1,0x10,puVar12,uVar9,uVar13);
        return 0xffffffea;
      }
      if ((*(byte *)((long)param_2 + 0x3b) & 1) == 0) {
        lVar8 = ff_encode_internal_alloc();
      }
      else {
        lVar8 = ff_decode_internal_alloc();
      }
      if (lVar8 == 0) {
        return 0xfffffff4;
      }
      *(long *)(param_1 + 0x28) = lVar8;
      uVar9 = av_frame_alloc();
      *(undefined8 *)(lVar8 + 0x88) = uVar9;
      lVar10 = av_packet_alloc();
      *(long *)(lVar8 + 0x80) = lVar10;
      uVar5 = 0xfffffff4;
      if ((*(long *)(lVar8 + 0x88) == 0) || (lVar10 == 0)) goto code_r0x001ca7e1;
      if ((long)*(int *)((long)param_2 + 0x4c) < 1) {
        *(undefined8 *)(param_1 + 0x20) = 0;
      }
      else if (*(long *)(param_1 + 0x20) == 0) {
        plVar11 = (long *)av_mallocz((long)*(int *)((long)param_2 + 0x4c),param_3);
        *(long **)(param_1 + 0x20) = plVar11;
        uVar5 = 0xfffffff4;
        if (plVar11 == (long *)0x0) goto code_r0x001ca7e1;
        if (param_2[4] != 0) {
          *plVar11 = param_2[4];
          av_opt_set_defaults(plVar11,param_3);
        }
      }
      uVar5 = av_opt_set_dict2(param_1,param_3,1);
      if ((int)uVar5 < 0) goto code_r0x001ca7e1;
      iVar4 = *(int *)(param_1 + 0x78);
      if ((iVar4 == 0) || (*(int *)(param_1 + 0x7c) == 0)) {
        if ((*(int *)(param_1 + 0x70) != 0) &&
           (iVar3 = *(int *)(param_1 + 0x70), *(int *)(param_1 + 0x74) != 0)) goto code_r0x001ca3c6;
code_r0x001ca3da:
        if (iVar4 != 0) goto code_r0x001ca3de;
        iVar3 = *(int *)(param_1 + 0x7c);
        iVar4 = 0;
        if (iVar3 != 0) goto code_r0x001ca403;
        iVar4 = 0;
        if (*(int *)(param_1 + 0x70) != 0) {
          iVar3 = 0;
          goto code_r0x001ca403;
        }
        iVar3 = 0;
        if (*(int *)(param_1 + 0x74) != 0) goto code_r0x001ca403;
      }
      else {
        iVar3 = iVar4;
        if (((*(int *)(param_1 + 0x70) == 0) || (*(int *)(param_1 + 0x74) == 0)) ||
           ((iVar1 = *(int *)(param_1 + 0x18), iVar1 != 0x1b && ((iVar1 != 0x5c && (iVar1 != 0xbc)))
            ))) {
code_r0x001ca3c6:
          uVar5 = ff_set_dimensions(param_1,iVar3);
          if ((int)uVar5 < 0) goto code_r0x001ca7e1;
          iVar4 = *(int *)(param_1 + 0x78);
          goto code_r0x001ca3da;
        }
code_r0x001ca3de:
        iVar3 = *(int *)(param_1 + 0x7c);
code_r0x001ca403:
        iVar4 = av_image_check_size2
                          (iVar4,iVar3,*(undefined8 *)(param_1 + 0x318),0xffffffff,0,param_1);
        if ((iVar4 < 0) ||
           (iVar4 = av_image_check_size2
                              (*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
                               *(undefined8 *)(param_1 + 0x318),0xffffffff,0,param_1), iVar4 < 0)) {
          av_log(param_1,0x18,&UNK_0059f15e);
          ff_set_dimensions(param_1,0,0);
        }
      }
      if (((0 < *(int *)(param_1 + 0x70)) && (0 < *(int *)(param_1 + 0x74))) &&
         (iVar4 = av_image_check_sar(*(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74),
                                     *(undefined8 *)(param_1 + 0x80)), iVar4 < 0)) {
        av_log(param_1,0x18,&UNK_005a154b,*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x84));
        *(undefined8 *)(param_1 + 0x80) = 0x100000000;
      }
      if ((*(int *)(param_1 + 0x158) < 0) ||
         (((*(int *)(param_1 + 0x158) == 0 && (*(int *)(param_1 + 0xc) == 1)) &&
          ((*(byte *)((long)param_2 + 0x19) & 4) == 0)))) {
        puVar12 = &UNK_005abaab;
code_r0x001ca70c:
        av_log(param_1,0x10,puVar12);
      }
      else {
        if (*(int *)(param_1 + 0x17c) < 0) {
          puVar12 = &UNK_00596001;
          goto code_r0x001ca70c;
        }
        if (*(int *)(param_1 + 0xc) == 1) {
          if (*(int *)(param_1 + 0x164) != 0) goto code_r0x001ca52b;
          if ((*(byte *)((long)param_2 + 0x19) & 4) != 0) goto code_r0x001ca571;
          puVar12 = &UNK_00598264;
          if ((*(uint *)(param_2 + 7) & 0x1000000) == 0) {
            puVar12 = &UNK_0058c2b3;
          }
          av_log(param_1,0x10,&UNK_005a6175,puVar12);
        }
        else {
          if (*(int *)(param_1 + 0x164) == 0) {
code_r0x001ca571:
            *(undefined8 *)(param_1 + 0x338) = 0;
            uVar9 = avcodec_descriptor_get(*(undefined4 *)(param_1 + 0x18));
            *(undefined8 *)(param_1 + 0x2d8) = uVar9;
            if (((*(byte *)(*(long *)(param_1 + 0x10) + 0x19) & 2) != 0) &&
               (-2 < *(int *)(param_1 + 0x204))) {
              puVar12 = &UNK_005a29ca;
              if ((*(uint *)(param_2 + 7) & 0x1000000) == 0) {
                puVar12 = &UNK_0059911c;
              }
              av_log(param_1,0x10,&UNK_00593ca7,puVar12,*param_2,0xfffffffe);
              if ((*(byte *)((long)param_2 + 0x3b) & 1) == 0) {
                puVar6 = (undefined8 *)avcodec_find_encoder();
              }
              else {
                puVar6 = (undefined8 *)avcodec_find_decoder(*(undefined4 *)((long)param_2 + 0x14));
              }
              uVar5 = 0xd44d5058;
              if ((*(byte *)((long)puVar6 + 0x19) & 2) == 0) {
                av_log(param_1,0x10,&UNK_005a1568,puVar12,*puVar6);
                uVar5 = 0xd44d5058;
              }
              goto code_r0x001ca7e1;
            }
            if ((*(int *)(param_1 + 0xc) == 1) &&
               ((*(int *)(param_1 + 0x54) == 0 || (*(int *)(param_1 + 0x58) == 0)))) {
              *(undefined4 *)(param_1 + 0x54) = 1;
              *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x158);
            }
            if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x3b) & 1) == 0) {
              uVar5 = ff_encode_preinit();
            }
            else {
              uVar5 = ff_decode_preinit();
            }
            if ((int)uVar5 < 0) goto code_r0x001ca7e1;
            if ((*(byte *)(param_2 + 7) & 0x80) == 0) {
              *(undefined4 *)(param_1 + 0x290) = 1;
            }
            if (((*(byte *)(param_1 + 0x298) & 1) == 0) || (*(long *)(lVar8 + 0x50) != 0)) {
              if (((code *)param_2[0xd] != (code *)0x0) &&
                 (uVar5 = (*(code *)param_2[0xd])(param_1), (int)uVar5 < 0)) {
                *(uint *)(lVar8 + 0x68) = *(uint *)(param_2 + 7) & 2;
                goto code_r0x001ca7e1;
              }
              *(undefined4 *)(lVar8 + 0x68) = 1;
            }
            if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x3b) & 1) == 0) {
code_r0x001ca6aa:
              if (param_2[4] == 0) {
                return 0;
              }
              if (**(long **)(param_1 + 0x20) != param_2[4]) {
                av_log(0,0,&UNK_0058c017,&UNK_005af325,&UNK_005a1599,0x17c);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar2 = (code *)invalidInstructionException();
                (*pcVar2)();
              }
              return 0;
            }
            if (*(long *)(param_1 + 0x38) == 0) {
              uVar9 = get_bit_rate(param_1);
              *(undefined8 *)(param_1 + 0x38) = uVar9;
            }
            if (((*(int *)(param_1 + 0xc) != 1) || (*(int *)(param_1 + 0x178) != 0)) ||
               ((*(byte *)(param_1 + 0x46) & 2) == 0)) {
              *(undefined4 *)(lVar8 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
              if (*(int *)(param_1 + 0x164) != 0) {
                iVar4 = av_channel_layout_check(param_1 + 0x160);
                uVar5 = 0xffffffea;
                if ((iVar4 == 0) || (uVar5 = 0xffffffea, 0x200 < *(uint *)(param_1 + 0x164)))
                goto code_r0x001ca7e1;
              }
              if (*(int *)(param_1 + 0x288) < 0) {
                uVar5 = 0xffffffea;
                goto code_r0x001ca7e1;
              }
              goto code_r0x001ca6aa;
            }
            puVar12 = &UNK_00592b8b;
          }
          else {
code_r0x001ca52b:
            iVar4 = av_channel_layout_check(param_1 + 0x160);
            if (iVar4 != 0) {
              if (0x200 < *(uint *)(param_1 + 0x164)) {
                puVar12 = &UNK_00592b74;
                goto code_r0x001ca70c;
              }
              goto code_r0x001ca571;
            }
            puVar12 = &UNK_005abac4;
          }
          av_log(param_1,0x10,puVar12);
        }
      }
      uVar5 = 0xffffffea;
code_r0x001ca7e1:
      ff_codec_close(param_1);
      return (ulong)uVar5;
    }
  }
  puVar12 = &UNK_0058e6df;
code_r0x001ca1ed:
  av_log(param_1,0x10,puVar12);
  return 0xffffffea;
}

