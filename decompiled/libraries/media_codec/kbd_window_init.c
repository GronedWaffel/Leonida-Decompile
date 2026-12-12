/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbd_window_init(float param_1,long param_2,long param_3,ulong param_4)

{
  code *pcVar1;
  double dVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  double *pdVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double adStack_1038 [513];
  
  iVar6 = (int)param_4;
  if (iVar6 < 0x401) {
    if (iVar6 < -1) {
      uVar5 = 0;
      dVar12 = 0.0;
      dVar9 = _UNK_005e42f8;
    }
    else {
      uVar8 = 0;
      uVar4 = param_4 & 0xffffffff;
      iVar3 = (int)(((uint)(param_4 >> 0x1f) & 1) + iVar6) >> 1;
      uVar5 = (ulong)(iVar3 + 1);
      dVar9 = ((double)param_1 * _UNK_005e47d0) / (double)iVar6;
      dVar12 = dVar9 * _UNK_005e40c8;
      dVar13 = 0.0;
      do {
        dVar10 = (double)av_bessel_i0(SQRT((double)((int)uVar8 * (int)uVar4) * dVar9 * dVar12));
        dVar2 = _UNK_005e4480;
        adStack_1038[uVar8] = dVar10;
        dVar11 = _UNK_005e42f8;
        if (uVar8 != 0) {
          dVar11 = *(double *)(&UNK_005b0fb0 + (ulong)((long)uVar8 < (long)iVar3) * 8);
        }
        uVar8 = uVar8 + 1;
        uVar4 = (ulong)((int)uVar4 - 1);
        dVar13 = dVar10 * dVar11 + dVar13;
      } while (uVar5 != uVar8);
      param_4 = param_4 & 0xffffffff;
      uVar4 = 0;
      dVar9 = _UNK_005e42f8 / (dVar13 + _UNK_005e42f8);
      dVar12 = 0.0;
      do {
        dVar12 = dVar12 + adStack_1038[uVar4];
        if (param_2 == 0) {
          *(int *)(param_3 + uVar4 * 4) = SUB84(ROUND(SQRT(dVar9 * dVar12) * dVar2),0);
        }
        else {
          *(float *)(param_2 + uVar4 * 4) = (float)SQRT(dVar9 * dVar12);
        }
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
    }
    dVar13 = _UNK_005e4480;
    if ((int)uVar5 < (int)param_4) {
      pdVar7 = adStack_1038 + ((long)(int)param_4 - uVar5);
      do {
        dVar12 = dVar12 + *pdVar7;
        if (param_2 == 0) {
          *(int *)(param_3 + uVar5 * 4) = SUB84(ROUND(SQRT(dVar9 * dVar12) * dVar13),0);
        }
        else {
          *(float *)(param_2 + uVar5 * 4) = (float)SQRT(dVar9 * dVar12);
        }
        uVar5 = uVar5 + 1;
        pdVar7 = pdVar7 + -1;
      } while ((param_4 & 0xffffffff) != uVar5);
    }
    return;
  }
  av_log(0,0,&UNK_0058c017,&UNK_00590c04,&UNK_005afa2f,0x22);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

