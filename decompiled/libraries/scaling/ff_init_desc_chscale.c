/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_init_desc_chscale
          (long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  
  puVar3 = (undefined8 *)av_malloc(0x18);
  if (puVar3 == (undefined8 *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    *puVar3 = param_4;
    puVar3[1] = param_5;
    *(undefined4 *)(puVar3 + 2) = param_6;
    *(undefined4 *)((long)puVar3 + 0x14) = param_7;
    param_1[3] = (long)puVar3;
    iVar1 = *(int *)(param_2 + 0x14);
    lVar4 = av_pix_fmt_desc_get(iVar1);
    if (lVar4 == 0) {
code_r0x00340ae3:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if ((iVar1 == 0xb) || (uVar6 = 0, (*(byte *)(lVar4 + 0x10) & 0x80) != 0)) {
      iVar1 = *(int *)(param_3 + 0x14);
      lVar4 = av_pix_fmt_desc_get(iVar1);
      if (lVar4 == 0) goto code_r0x00340ae3;
      uVar6 = 1;
      if (iVar1 != 0xb) {
        uVar6 = *(uint *)(lVar4 + 0x10) >> 7 & 1;
      }
    }
    *(uint *)(param_1 + 2) = uVar6;
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[4] = (long)chr_h_scale;
    uVar5 = 0;
  }
  return uVar5;
}

