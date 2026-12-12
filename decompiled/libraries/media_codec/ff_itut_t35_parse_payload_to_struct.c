/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_itut_t35_parse_payload_to_struct(int *param_1,long *param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uStack_20;
  
  iVar1 = *param_1;
  if (iVar1 == 0x26) {
    if (param_1[1] != 4) {
      return 0;
    }
    lVar4 = av_dynamic_hdr_vivid_alloc(&uStack_20);
    if (lVar4 == 0) {
      return 0xfffffff4;
    }
    uVar2 = ff_parse_itu_t_t35_to_dynamic_hdr_vivid(lVar4,*(undefined8 *)(param_1 + 4),param_1[6]);
    if ((int)uVar2 < 0) goto code_r0x002f84a4;
    av_buffer_unref(param_3 + 5);
    lVar5 = av_buffer_create(lVar4,uStack_20,0,0,0);
    param_3[5] = lVar5;
  }
  else {
    if (iVar1 == 0xb4) {
      if (param_1[1] != 0x5000) {
        return 0;
      }
      av_buffer_unref(param_3 + 2);
      lVar4 = av_buffer_alloc(*(undefined8 *)(param_1 + 6));
      param_3[2] = lVar4;
      if (lVar4 == 0) {
        return 0xfffffff4;
      }
      (*(code *)PTR_memcpy_0058b460)
                (*(undefined8 *)(lVar4 + 8),*(undefined8 *)(param_1 + 4),
                 *(undefined8 *)(param_1 + 6));
      return 0;
    }
    if (iVar1 != 0xb5) {
      return 0;
    }
    iVar1 = param_1[1];
    if (iVar1 < 0x3c) {
      if (iVar1 != 0x31) {
        if (iVar1 != 0x3b) {
          return 0;
        }
        if (param_2 == (long *)0x0) {
          return 0;
        }
        if (*param_2 == 0) {
          return 0;
        }
        iVar1 = ff_dovi_rpu_parse(*param_2,*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 6)
                                 );
        if (iVar1 < 0) {
          return 0;
        }
        uVar3 = ff_dovi_get_metadata(*param_2,&uStack_20);
        if ((int)uVar3 < 1) {
          return uVar3;
        }
        av_buffer_unref(param_3 + 6);
        lVar4 = av_buffer_create(uStack_20,uVar3 & 0xffffffff,0,0,0);
        param_3[6] = lVar4;
        if (lVar4 == 0) {
          av_free(uStack_20);
          return 0xfffffff4;
        }
        return 0;
      }
      if (param_1[2] != 0x47413934) {
        if (param_1[2] != 0x44544731) {
          return 0;
        }
        av_buffer_unref(param_3);
        lVar4 = av_buffer_alloc(1);
        *param_3 = lVar4;
        if (lVar4 == 0) {
          return 0xfffffff4;
        }
        **(byte **)(lVar4 + 8) = **(byte **)(param_1 + 4) & 0xf;
        return 0;
      }
      uVar3 = ff_parse_a53_cc(param_3 + 1,*(undefined8 *)(param_1 + 4),param_1[6]);
      iVar1 = (int)uVar3;
joined_r0x002f8514:
      if (-1 < iVar1) {
        return 0;
      }
      return uVar3;
    }
    if (iVar1 == 0x3c) {
      lVar4 = av_dynamic_hdr_plus_alloc(&uStack_20);
      if (lVar4 == 0) {
        return 0xfffffff4;
      }
      uVar2 = av_dynamic_hdr_plus_from_t35
                        (lVar4,*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 6));
      if ((int)uVar2 < 0) {
code_r0x002f84a4:
        uVar3 = (ulong)uVar2;
        goto code_r0x002f84a6;
      }
      av_buffer_unref(param_3 + 3);
      lVar5 = av_buffer_create(lVar4,uStack_20,0,0,0);
      param_3[3] = lVar5;
    }
    else {
      if (iVar1 != 0x90) {
        if (iVar1 != 0x5890) {
          return 0;
        }
        ff_aom_uninit_film_grain_params(param_3 + 7);
        uVar3 = ff_aom_parse_film_grain_sets(param_3 + 7,*(undefined8 *)(param_1 + 4),param_1[6]);
        iVar1 = (int)uVar3;
        goto joined_r0x002f8514;
      }
      lVar4 = av_dynamic_hdr_smpte2094_app5_alloc(&uStack_20);
      if (lVar4 == 0) {
        return 0xfffffff4;
      }
      uVar2 = av_dynamic_hdr_smpte2094_app5_from_t35
                        (lVar4,*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 6));
      if ((int)uVar2 < 0) goto code_r0x002f84a4;
      av_buffer_unref(param_3 + 4);
      lVar5 = av_buffer_create(lVar4,uStack_20,0,0,0);
      param_3[4] = lVar5;
    }
  }
  if (lVar5 != 0) {
    return 0;
  }
  uVar3 = 0xfffffff4;
code_r0x002f84a6:
  av_free(lVar4);
  return uVar3;
}

