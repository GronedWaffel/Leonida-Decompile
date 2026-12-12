/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_kbd_window_init(float param_1,long param_2,uint param_3)

{
  code *pcVar1;
  double dVar2;
  ulong uVar3;
  double *pdVar4;
  uint uVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double adStack_1038 [513];
  
  if ((int)param_3 < 0x401) {
    if ((int)param_3 < -1) {
      uVar3 = 0;
      dVar10 = 0.0;
      dVar7 = _UNK_005e42f8;
    }
    else {
      uVar6 = 0;
      uVar3 = (ulong)((int)param_3 / 2 + 1);
      dVar7 = ((double)param_1 * _UNK_005e47d0) / (double)(int)param_3;
      dVar10 = dVar7 * _UNK_005e40c8;
      dVar11 = 0.0;
      uVar5 = param_3;
      do {
        dVar8 = (double)av_bessel_i0(SQRT((double)(int)((int)uVar6 * uVar5) * dVar7 * dVar10));
        dVar2 = _UNK_005e4480;
        adStack_1038[uVar6] = dVar8;
        dVar9 = _UNK_005e42f8;
        if (uVar6 != 0) {
          dVar9 = *(double *)(&UNK_005b0fb0 + (ulong)((long)uVar6 < (long)((int)param_3 / 2)) * 8);
        }
        uVar6 = uVar6 + 1;
        uVar5 = uVar5 - 1;
        dVar11 = dVar8 * dVar9 + dVar11;
      } while (uVar3 != uVar6);
      uVar6 = 0;
      dVar7 = _UNK_005e42f8 / (dVar11 + _UNK_005e42f8);
      dVar10 = 0.0;
      do {
        dVar10 = dVar10 + adStack_1038[uVar6];
        if (param_2 == 0) {
          *(int *)(uVar6 * 4) = SUB84(ROUND(SQRT(dVar7 * dVar10) * dVar2),0);
        }
        else {
          *(float *)(param_2 + uVar6 * 4) = (float)SQRT(dVar7 * dVar10);
        }
        uVar6 = uVar6 + 1;
      } while (uVar3 != uVar6);
    }
    dVar11 = _UNK_005e4480;
    if ((int)uVar3 < (int)param_3) {
      pdVar4 = adStack_1038 + ((long)(int)param_3 - uVar3);
      do {
        dVar10 = dVar10 + *pdVar4;
        if (param_2 == 0) {
          *(int *)(uVar3 * 4) = SUB84(ROUND(SQRT(dVar7 * dVar10) * dVar11),0);
        }
        else {
          *(float *)(param_2 + uVar3 * 4) = (float)SQRT(dVar7 * dVar10);
        }
        uVar3 = uVar3 + 1;
        pdVar4 = pdVar4 + -1;
      } while (param_3 != uVar3);
    }
    return;
  }
  av_log(0,0,&UNK_0058c017,&UNK_00590c04,&UNK_005afa2f,0x22);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

