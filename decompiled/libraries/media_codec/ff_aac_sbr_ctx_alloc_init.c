/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_aac_sbr_ctx_alloc_init(undefined8 param_1,long *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uStack_24;
  
  lVar2 = av_mallocz(0x88ba0);
  if (lVar2 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(long *)(lVar2 + 0x9e40) = lVar2 + 0x1e120;
    uStack_24 = 0x35000000;
    *(long *)(lVar2 + 0x13c00) = lVar2 + 0x23520;
    *(undefined4 *)(lVar2 + 0x28974) = *(undefined4 *)(lVar2 + 0x28978);
    *(undefined4 *)(lVar2 + 0x2892c) = param_3;
    *(undefined8 *)(lVar2 + 0x28924) = 0;
    *(undefined4 *)(lVar2 + 0x28930) = 0;
    *(undefined4 *)(lVar2 + 0x28978) = 0x20;
    *(undefined4 *)(lVar2 + 0x28980) = 0;
    *(undefined4 *)(lVar2 + 0x41d68) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x2c2a8) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x2893c) = 0xffffffff;
    *(undefined2 *)(lVar2 + 0x28940) = 0xffff;
    *(undefined4 *)(lVar2 + 0x2c2a0) = 0x480;
    *(undefined4 *)(lVar2 + 0x41d60) = 0x480;
    iVar1 = av_tx_init(lVar2 + 0x88af0,lVar2 + 0x88af8,1,1,0x40,&uStack_24,0);
    if (-1 < iVar1) {
      uStack_24 = 0xc7800000;
      iVar1 = av_tx_init(lVar2 + 0x88ae0,lVar2 + 0x88ae8,1,1,0x40,&uStack_24,0);
      if (-1 < iVar1) {
        ff_psdsp_init(lVar2 + 0x74ab8);
        ff_sbrdsp_init(lVar2 + 0x88b00);
        *(code **)(lVar2 + 0x88b70) = sbr_lf_gen;
        *(code **)(lVar2 + 0x88b78) = sbr_hf_assemble;
        *(code **)(lVar2 + 560000) = sbr_x_gen;
        *(code **)(lVar2 + 0x88b88) = sbr_hf_inverse_filter;
        *param_2 = lVar2;
        return 0;
      }
    }
    av_tx_uninit(lVar2 + 0x88af0);
    av_free(lVar2);
  }
  return iVar1;
}

