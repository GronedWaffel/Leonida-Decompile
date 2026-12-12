/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avformat_open_input(long *param_1,undefined *param_2,long param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined *puVar13;
  long lVar14;
  long lStack_88;
  undefined8 uStack_80;
  int iStack_74;
  long *plStack_70;
  undefined8 *puStack_68;
  ulong uStack_60;
  long lStack_58;
  undefined *puStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  
  plVar7 = (long *)*param_1;
  uStack_80 = 0;
  lStack_88 = 0;
  if ((plVar7 == (long *)0x0) && (plVar7 = (long *)avformat_alloc_context(), plVar7 == (long *)0x0))
  {
    return -0xc;
  }
  if (*plVar7 == 0) {
    av_log(0,0x10,&UNK_0058e2cd);
    return -0x16;
  }
  if (param_3 != 0) {
    plVar7[1] = param_3;
  }
  if (param_4 != (undefined8 *)0x0) {
    av_dict_copy(&uStack_80,*param_4,0);
  }
  if (plVar7[4] != 0) {
    *(byte *)(plVar7 + 0x10) = *(byte *)(plVar7 + 0x10) | 0x80;
  }
  plVar1 = plVar7 + 4;
  iVar5 = av_opt_set_dict(plVar7,&uStack_80);
  if (iVar5 < 0) goto code_r0x0017df62;
  puVar13 = &UNK_00593546;
  if (param_2 != (undefined *)0x0) {
    puVar13 = param_2;
  }
  lVar8 = av_strdup(puVar13);
  plVar7[0xb] = lVar8;
  if (lVar8 == 0) {
code_r0x0017dd6f:
    iVar5 = -0xc;
    goto code_r0x0017df62;
  }
  auStack_48._0_12_ = ZEXT812(0);
  auStack_48._12_4_ = 0;
  uStack_38 = 0;
  iStack_74 = 0x19;
  lVar8 = *plVar1;
  puStack_50 = param_2;
  if (lVar8 == 0) {
    if (plVar7[1] == 0) {
      lVar8 = av_probe_input_format2(&puStack_50,0,&iStack_74);
      plVar7[1] = lVar8;
      iVar5 = iStack_74;
      if (lVar8 == 0) goto code_r0x0017db69;
      goto joined_r0x0017db62;
    }
    iVar5 = 0x19;
    if ((*(byte *)(plVar7[1] + 0x10) & 1) == 0) {
code_r0x0017db69:
      iVar5 = (*(code *)plVar7[0x38])(plVar7,plVar1,param_2,*(uint *)(plVar7 + 0x25) | 1,&uStack_80)
      ;
      if (iVar5 < 0) goto code_r0x0017df62;
      if (plVar7[1] == 0) {
        lVar8 = plVar7[4];
        uVar2 = (undefined4)plVar7[0x29];
        goto code_r0x0017db29;
      }
      goto code_r0x0017db9b;
    }
  }
  else {
    *(byte *)(plVar7 + 0x10) = *(byte *)(plVar7 + 0x10) | 0x80;
    if (plVar7[1] == 0) {
      uVar2 = (undefined4)plVar7[0x29];
code_r0x0017db29:
      iVar5 = av_probe_input_buffer2(lVar8,plVar7 + 1,param_2,plVar7,0,uVar2);
joined_r0x0017db62:
      if (iVar5 < 0) goto code_r0x0017df62;
    }
    else {
      if ((*(byte *)(plVar7[1] + 0x10) & 1) != 0) {
        av_log(plVar7,0x18,&UNK_00591679);
      }
code_r0x0017db9b:
      iVar5 = 0;
    }
  }
  *(int *)((long)plVar7 + 0x144) = iVar5;
  if (((plVar7[0x2c] == 0) && (*plVar1 != 0)) && (*(long *)(*plVar1 + 0x98) != 0)) {
    lVar8 = av_strdup();
    plVar7[0x2c] = lVar8;
    if (lVar8 == 0) goto code_r0x0017dd6f;
  }
  if (((plVar7[0x2d] == 0) && (*plVar1 != 0)) && (*(long *)(*plVar1 + 0xa0) != 0)) {
    lVar8 = av_strdup();
    plVar7[0x2d] = lVar8;
    if (lVar8 == 0) goto code_r0x0017dd6f;
  }
  if ((plVar7[0x2b] != 0) &&
     (iVar5 = av_match_list(*(undefined8 *)plVar7[1],plVar7[0x2b],0x2c), iVar5 < 1)) {
    av_log(plVar7,0x10,&UNK_0058f72d,plVar7[0x2b]);
code_r0x0017dd97:
    iVar5 = -0x16;
    goto code_r0x0017df62;
  }
  avio_skip(plVar7[4],plVar7[0x26]);
  lVar8 = plVar7[1];
  if ((*(byte *)(lVar8 + 0x10) & 2) != 0) {
    iVar5 = av_filename_number_test(param_2);
    if (iVar5 == 0) goto code_r0x0017dd97;
    lVar8 = plVar7[1];
  }
  plVar7[0xc] = -0x8000000000000000;
  plVar7[0xd] = -0x8000000000000000;
  if (0 < *(int *)(lVar8 + 0x3c)) {
    plVar9 = (long *)av_mallocz();
    plVar7[3] = (long)plVar9;
    iVar5 = -0xc;
    if (plVar9 == (long *)0x0) goto code_r0x0017df62;
    lVar8 = plVar7[1];
    if (*(long *)(lVar8 + 0x28) != 0) {
      *plVar9 = *(long *)(lVar8 + 0x28);
      av_opt_set_defaults();
      iVar5 = av_opt_set_dict(plVar7[3],&uStack_80);
      if (iVar5 < 0) goto code_r0x0017df62;
      lVar8 = plVar7[1];
    }
  }
  if ((*plVar1 != 0) && ((*(byte *)(lVar8 + 0x40) & 4) != 0)) {
    ff_id3v2_read_dict(plVar7,*plVar1,plVar7 + 0x44,&UNK_0058e32f,&lStack_88);
    lVar8 = plVar7[1];
  }
  if ((*(code **)(lVar8 + 0x50) == (code *)0x0) ||
     (iVar5 = (**(code **)(lVar8 + 0x50))(plVar7), -1 < iVar5)) {
    if (plVar7[0x18] == 0) {
      plVar7[0x18] = plVar7[0x44];
      plVar7[0x44] = 0;
    }
    else if (plVar7[0x44] != 0) {
      av_log(plVar7,0x18,&UNK_005a386a);
      av_dict_free(plVar7 + 0x44);
    }
    if (lStack_88 != 0) {
      iVar5 = ff_id3v2_parse_apic(plVar7);
      if (((iVar5 < 0) || (iVar5 = ff_id3v2_parse_chapters(plVar7,lStack_88), iVar5 < 0)) ||
         (iVar5 = ff_id3v2_parse_priv(plVar7), iVar5 < 0)) goto code_r0x0017df4c;
      ff_id3v2_free_extra_meta(&lStack_88);
    }
    iVar5 = avformat_queue_attached_pictures(plVar7);
    if (-1 < iVar5) {
      plStack_70 = param_1;
      if ((*plVar1 != 0) && (plVar7[0x40] == 0)) {
        lVar8 = avio_seek(*plVar1,0,1);
        plVar7[0x40] = lVar8;
      }
      *(undefined4 *)(plVar7 + 0x49) = 0;
      update_stream_avctx(plVar7);
      uVar6 = *(uint *)(plVar7 + 7);
      if (uVar6 != 0) {
        uVar12 = 0;
        puStack_68 = param_4;
        do {
          lVar8 = *(long *)(plVar7[8] + uVar12 * 8);
          if ((*(int *)(lVar8 + 0x60) != 0) &&
             (0 < *(int *)(lVar8 + 0x60) && *(int *)(lVar8 + 0x20) == 3)) {
            lVar3 = *(long *)(lVar8 + 0x28);
            lVar14 = 0x10;
            lVar11 = 0;
            lStack_58 = lVar3 + 0x38;
            uStack_60 = uVar12;
            do {
              lVar4 = *(long *)(lVar8 + 0x58);
              puVar10 = (undefined8 *)
                        av_packet_side_data_new
                                  (lStack_58,lVar3 + 0x40,*(undefined4 *)(lVar4 + lVar14),
                                   *(undefined8 *)(lVar4 + -8 + lVar14),0);
              if (puVar10 == (undefined8 *)0x0) {
                iVar5 = -0xc;
                param_1 = plStack_70;
                goto code_r0x0017df4c;
              }
              (*(code *)PTR_memcpy_0058b460)
                        (*puVar10,*(undefined8 *)(lVar4 + -0x10 + lVar14),
                         *(undefined8 *)(lVar4 + -8 + lVar14));
              lVar11 = lVar11 + 1;
              lVar14 = lVar14 + 0x18;
            } while (lVar11 < *(int *)(lVar8 + 0x60));
            uVar6 = *(uint *)(plVar7 + 7);
            param_4 = puStack_68;
            uVar12 = uStack_60;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar6);
      }
      if (param_4 != (undefined8 *)0x0) {
        av_dict_free(param_4);
        *param_4 = uStack_80;
      }
      *plStack_70 = (long)plVar7;
      return 0;
    }
  }
  else if ((*(byte *)(plVar7[1] + 0x40) & 1) == 0) goto code_r0x0017df62;
code_r0x0017df4c:
  if (*(code **)(plVar7[1] + 0x60) != (code *)0x0) {
    (**(code **)(plVar7[1] + 0x60))(plVar7);
  }
code_r0x0017df62:
  ff_id3v2_free_extra_meta(&lStack_88);
  av_dict_free(&uStack_80);
  if ((plVar7[4] != 0) && ((*(byte *)(plVar7 + 0x10) & 0x80) == 0)) {
    ff_format_io_close(plVar7,plVar7 + 4);
  }
  avformat_free_context(plVar7);
  *param_1 = 0;
  return iVar5;
}

