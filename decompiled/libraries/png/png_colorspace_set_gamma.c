/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_colorspace_set_gamma(long param_1,int *param_2,int param_3)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  char *pcVar4;
  ushort uVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_f8 [200];
  undefined *puStack_30;
  
  if (param_3 + 0xdabf41bfU < 0xdabf41cf) {
    uVar5 = *(ushort *)((long)param_2 + 0x4a);
    pcVar4 = "gamma value out of range";
  }
  else {
    uVar5 = *(ushort *)((long)param_2 + 0x4a);
    if (((*(byte *)(param_1 + 0xc5) & 0x80) == 0) || ((uVar5 & 8) == 0)) {
      if ((short)uVar5 < 0) {
        return;
      }
      if ((uVar5 & 1) == 0) {
code_r0x0015a0e2:
        *param_2 = param_3;
        *(ushort *)((long)param_2 + 0x4a) = uVar5 | 9;
        return;
      }
      if (*param_2 != 0) {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = ((double)*param_2 * _UNK_005e4428) / (double)param_3 + _UNK_005e43c8;
        auVar7 = vroundsd_avx(auVar7,auVar7,9);
        dVar6 = auVar7._0_8_;
        if (((dVar6 <= _UNK_005e4480) && (_UNK_005e46d8 <= dVar6)) && ((int)dVar6 - 95000U < 0x2711)
           ) goto code_r0x0015a0e2;
      }
      if ((uVar5 & 0x20) == 0) {
        puStack_30 = &UNK_0015a0df;
        png_chunk_report(param_1,&UNK_0059eccb,0);
        goto code_r0x0015a0e2;
      }
      pcVar4 = "gamma value does not match sRGB";
      uVar3 = 2;
      goto code_r0x0015a058;
    }
    pcVar4 = "duplicate";
  }
  uVar3 = 1;
  *(ushort *)((long)param_2 + 0x4a) = uVar5 | 0x8000;
code_r0x0015a058:
  puVar2 = PTR___stderrp_0058b740;
  if ((*(byte *)(param_1 + 0xc5) & 0x80) != 0) {
    if ((1 < uVar3) && ((*(byte *)(param_1 + 0xca) & 0x10) == 0)) {
      png_chunk_error(param_1,pcVar4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    png_format_buffer(param_1,auStack_f8,pcVar4);
    png_warning(param_1,auStack_f8);
    return;
  }
  if (uVar3 == 0) {
    uVar3 = *(uint *)(param_1 + 200) & 0x200000;
  }
  else {
    uVar3 = *(uint *)(param_1 + 200) & 0x400000;
  }
  if (uVar3 != 0) {
    uVar3 = 0;
    if (param_1 != 0) {
      if (((((*pcVar4 == '#') && (uVar3 = 1, pcVar4[1] != ' ')) &&
           ((uVar3 = 2, pcVar4[2] != ' ' &&
            ((((uVar3 = 3, pcVar4[3] != ' ' && (uVar3 = 4, pcVar4[4] != ' ')) &&
              (uVar3 = 5, pcVar4[5] != ' ')) &&
             ((uVar3 = 6, pcVar4[6] != ' ' && (uVar3 = 7, pcVar4[7] != ' ')))))))) &&
          (uVar3 = 8, pcVar4[8] != ' ')) &&
         (((uVar3 = 9, pcVar4[9] != ' ' && (uVar3 = 10, pcVar4[10] != ' ')) &&
          ((uVar3 = 0xb, pcVar4[0xb] != ' ' &&
           ((uVar3 = 0xc, pcVar4[0xc] != ' ' && (uVar3 = 0xd, pcVar4[0xd] != ' ')))))))) {
        uVar3 = pcVar4[0xe] == ' ' ^ 0xf;
      }
      if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x80))(param_1,pcVar4 + uVar3);
        return;
      }
    }
    (*(code *)PTR_fprintf_0058b498)
              (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,pcVar4 + uVar3);
    (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
    return;
  }
  png_error();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

