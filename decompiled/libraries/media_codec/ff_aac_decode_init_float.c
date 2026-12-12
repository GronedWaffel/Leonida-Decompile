/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_aac_decode_init_float(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined4 uStack_32c;
  undefined1 auStack_328 [776];
  
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(lVar1 + 0x8e68) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 8;
  *(code **)(lVar1 + 0x10) = dequant_scalefactors;
  *(code **)(lVar1 + 0x18) = apply_mid_side_stereo;
  *(code **)(lVar1 + 0x20) = apply_intensity_stereo;
  *(code **)(lVar1 + 0x28) = apply_tns;
  *(code **)(lVar1 + 0x30) = apply_ltp;
  *(code **)(lVar1 + 0x38) = update_ltp;
  *(code **)(lVar1 + 0x40) = apply_prediction;
  *(code **)(lVar1 + 0x58) = imdct_and_windowing;
  *(code **)(lVar1 + 0x60) = imdct_and_windowing_768;
  *(code **)(lVar1 + 0x68) = imdct_and_windowing_960;
  *(code **)(lVar1 + 0x70) = imdct_and_windowing_ld;
  *(code **)(lVar1 + 0x78) = imdct_and_windowing_eld;
  *(code **)(lVar1 + 0x48) = apply_dependent_coupling;
  *(code **)(lVar1 + 0x50) = apply_independent_coupling;
  *(code **)(lVar1 + 0x80) = clip_output;
  *(code **)(lVar1 + 0x88) = decode_spectrum_and_dequant;
  *(code **)(lVar1 + 0x90) = decode_cce;
  *(code **)(lVar1 + 0x98) = ff_aac_sbr_ctx_alloc_init;
  *(code **)(lVar1 + 0xa0) = ff_aac_sbr_decode_extension;
  *(code **)(lVar1 + 0xa8) = ff_aac_sbr_apply;
  *(code **)(lVar1 + 0xb0) = ff_aac_sbr_ctx_close;
  lVar5 = avpriv_float_dsp_alloc(*(uint *)(param_1 + 0x40) & 0x800000);
  *(long *)(lVar1 + 0x2550) = lVar5;
  if (lVar5 == 0) {
    return -0xc;
  }
  if (ff_aac_decode_init_float_init_float_once == '\0') {
    ff_cbrt_tableinit();
    ff_kbd_window_init(_UNK_005e4a7c,ff_aac_kbd_long_1024,0x400);
    ff_kbd_window_init(_UNK_005e4960,ff_aac_kbd_short_128,0x80);
    ff_kbd_window_init(_UNK_005e4a7c,aac_kbd_long_960,0x3c0);
    ff_kbd_window_init(_UNK_005e4960,aac_kbd_short_120,0x78);
    ff_sine_window_init(sine_960,0x3c0);
    ff_sine_window_init(sine_120,0x78);
    ff_init_ff_sine_windows(9);
    ff_aac_sbr_init();
    ff_aac_float_common_init();
    ff_aac_decode_init_float_init_float_once = '\x01';
  }
  iVar4 = -0x41444e49;
  if (*(int *)(param_1 + 0x158) < 0x17701) {
    lVar1 = *(long *)(param_1 + 0x20);
    ff_aacdec_common_init_once();
    *(long *)(lVar1 + 8) = param_1;
    iVar2 = *(int *)(param_1 + 0x158);
    *(int *)(lVar1 + 0x5af0) = iVar2;
    if ((long)*(int *)(param_1 + 0x50) < 1) {
      uVar6 = 0;
      if ((((((iVar2 < 0x16771) && (uVar6 = 1, iVar2 < 0x1257c)) && (uVar6 = 2, iVar2 < 0xd882)) &&
           ((uVar6 = 3, iVar2 < 0xb3b9 && (uVar6 = 4, iVar2 < 0x92be)))) &&
          ((uVar6 = 5, iVar2 < 0x6c41 &&
           ((uVar6 = 6, iVar2 < 0x59dc && (uVar6 = 7, iVar2 < 0x495f)))))) &&
         ((uVar6 = 8, iVar2 < 0x3620 && (uVar6 = 9, iVar2 < 0x2cee)))) {
        uVar6 = 0x24ae < iVar2 ^ 0xb;
      }
      *(uint *)(lVar1 + 0x5aec) = uVar6;
      lVar5 = 0;
      uVar6 = *(uint *)(param_1 + 0x164);
      *(uint *)(lVar1 + 0x5b0c) = uVar6;
      *(undefined4 *)(lVar1 + 0x5af8) = 0xffffffff;
      *(undefined4 *)(lVar1 + 0x5b10) = 0xffffffff;
      do {
        if (uVar6 == (byte)ff_mpeg4audio_channels[lVar5]) {
          if (lVar5 != 0xf) {
            *(int *)(lVar1 + 0x5af4) = (int)lVar5;
            if (lVar5 != 0) {
              iVar2 = ff_aac_set_default_channel_config(lVar1,param_1,auStack_328,&uStack_32c);
              if (iVar2 == 0) {
                ff_aac_output_configure(lVar1,auStack_328,uStack_32c,3,0);
              }
              else if ((*(byte *)(param_1 + 0x210) & 8) != 0) {
                return -0x41444e49;
              }
            }
            goto code_r0x00194a7f;
          }
          break;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xf);
      *(undefined4 *)(lVar1 + 0x5af4) = 0;
    }
    else {
      iVar2 = decode_audio_specific_config
                        (lVar1,param_1,lVar1 + 0x5ae8,*(undefined8 *)(param_1 + 0x48),
                         (long)*(int *)(param_1 + 0x50) << 3);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
code_r0x00194a7f:
    iVar2 = *(int *)(param_1 + 0x194);
    iVar3 = seek_preroll(lVar1 + 0x5ae8);
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    *(int *)(param_1 + 0x194) = iVar3;
    if (*(int *)(param_1 + 0x164) < 0x41) {
      *(undefined4 *)(lVar1 + 0x2558) = 0x1f2e3d4c;
      iVar4 = init_dsp(*(undefined8 *)(param_1 + 0x20));
    }
    else {
      av_log(param_1,0x10,&UNK_00593be6);
    }
  }
  return iVar4;
}

