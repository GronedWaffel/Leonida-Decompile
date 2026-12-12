/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_keep_unknown_chunks(long param_1,uint param_2,undefined1 *param_3,uint param_4)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  int *piVar4;
  ulong uVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  
  if (param_1 == 0) {
    return;
  }
  if (3 < param_2) {
    pcVar7 = "png_set_keep_unknown_chunks: invalid keep";
png_app_error:
    puVar2 = PTR___stderrp_0058b740;
    if ((*(byte *)(param_1 + 0xca) & 0x40) == 0) {
      png_error();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar3 = 0;
    if (param_1 != 0) {
      if (((((*pcVar7 == '#') && (uVar3 = 1, pcVar7[1] != ' ')) && (uVar3 = 2, pcVar7[2] != ' ')) &&
          ((((uVar3 = 3, pcVar7[3] != ' ' && (uVar3 = 4, pcVar7[4] != ' ')) &&
            ((uVar3 = 5, pcVar7[5] != ' ' &&
             ((uVar3 = 6, pcVar7[6] != ' ' && (uVar3 = 7, pcVar7[7] != ' ')))))) &&
           (uVar3 = 8, pcVar7[8] != ' ')))) &&
         ((((uVar3 = 9, pcVar7[9] != ' ' && (uVar3 = 10, pcVar7[10] != ' ')) &&
           (uVar3 = 0xb, pcVar7[0xb] != ' ')) &&
          ((uVar3 = 0xc, pcVar7[0xc] != ' ' && (uVar3 = 0xd, pcVar7[0xd] != ' ')))))) {
        uVar3 = pcVar7[0xe] == ' ' ^ 0xf;
      }
      if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x80))(param_1,pcVar7 + uVar3);
        return;
      }
    }
    (*(code *)PTR_fprintf_0058b498)
              (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,pcVar7 + uVar3);
    (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
    return;
  }
  uVar10 = (ulong)param_4;
  if ((int)param_4 < 1) {
    *(uint *)(param_1 + 0x358) = param_2;
    if (param_4 == 0) {
      return;
    }
    uVar10 = 0x12;
    param_3 = png_set_keep_unknown_chunks_chunks_to_ignore;
  }
  else if (param_3 == (undefined1 *)0x0) {
    pcVar7 = "png_set_keep_unknown_chunks: no chunk list";
    goto png_app_error;
  }
  piVar4 = *(int **)(param_1 + 0x360);
  iVar11 = 0;
  if (piVar4 != (int *)0x0) {
    iVar11 = *(int *)(param_1 + 0x35c);
  }
  uVar3 = iVar11 + (int)uVar10;
  if (0x33333333 < uVar3) {
    pcVar7 = "png_set_keep_unknown_chunks: too many chunks";
    goto png_app_error;
  }
  if (param_2 == 0) {
    if (iVar11 != 0) goto code_r0x0016e308;
code_r0x0016e3c4:
    piVar8 = (int *)0x0;
    iVar9 = 0;
  }
  else {
    piVar4 = (int *)png_malloc(param_1,uVar3 * 5);
    if (iVar11 != 0) {
      (*(code *)PTR_memcpy_0058b460)(piVar4,*(undefined8 *)(param_1 + 0x360),iVar11 * 5);
    }
code_r0x0016e308:
    if (piVar4 == (int *)0x0) goto code_r0x0016e3c4;
    uVar5 = 0;
    do {
      uVar3 = (int)uVar5 * 5;
      piVar8 = piVar4;
      for (iVar9 = iVar11; iVar9 != 0; iVar9 = iVar9 + -1) {
        if (*piVar8 == *(int *)(param_3 + uVar3)) goto code_r0x0016e32e;
        piVar8 = (int *)((long)piVar8 + 5);
      }
      if (param_2 != 0) {
        iVar11 = iVar11 + 1;
        *piVar8 = *(int *)(param_3 + uVar3);
code_r0x0016e32e:
        *(char *)(piVar8 + 1) = (char)param_2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar10);
    if (iVar11 == 0) {
code_r0x0016e3ac:
      if (*(int **)(param_1 + 0x360) == piVar4) {
        piVar8 = (int *)0x0;
        iVar9 = 0;
        goto code_r0x0016e3d2;
      }
      png_free(param_1,piVar4);
      goto code_r0x0016e3c4;
    }
    iVar9 = 0;
    piVar8 = piVar4;
    piVar6 = piVar4;
    do {
      if ((char)piVar6[1] != '\0') {
        if (piVar6 != piVar8) {
          *(char *)(piVar8 + 1) = (char)piVar6[1];
          *piVar8 = *piVar6;
        }
        piVar8 = (int *)((long)piVar8 + 5);
        iVar9 = iVar9 + 1;
      }
      piVar6 = (int *)((long)piVar6 + 5);
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    piVar8 = piVar4;
    if (iVar9 == 0) goto code_r0x0016e3ac;
  }
  piVar4 = *(int **)(param_1 + 0x360);
code_r0x0016e3d2:
  *(int *)(param_1 + 0x35c) = iVar9;
  if (piVar4 != piVar8) {
    if (piVar4 != (int *)0x0) {
      png_free(param_1,piVar4);
    }
    *(int **)(param_1 + 0x360) = piVar8;
  }
  return;
}

