/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void spectral_to_sample(long param_1,undefined8 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  code *pcVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  bool bVar15;
  
  if (*(int *)(param_1 + 0x5ae8) == 0x17) {
    lVar9 = 0x70;
  }
  else if (*(int *)(param_1 + 0x5ae8) == 0x27) {
    lVar9 = 0x78;
  }
  else {
    lVar9 = (ulong)(*(int *)(param_1 + 0x5b14) != 0) * 0x10 + 0x58;
  }
  pcVar4 = *(code **)(param_1 + lVar9);
  uVar11 = 3;
  iVar8 = (int)param_2 * 4;
  do {
    uVar10 = 0;
    do {
      piVar5 = *(int **)(uVar11 * 0x200 + param_1 + 0x2a0 + uVar10 * 8);
      if (piVar5 != (int *)0x0) {
        if (*piVar5 == 0) {
          av_log(*(undefined8 *)(param_1 + 8),0x28,&UNK_005adeee,uVar11 & 0xffffffff,
                 uVar10 & 0xffffffff);
          (*(code *)PTR_memset_0058b470)(*(undefined8 *)(piVar5 + 0x2792),0,iVar8);
          if (uVar11 == 1) {
            (*(code *)PTR_memset_0058b470)(*(undefined8 *)(piVar5 + 0x4f02),0,iVar8);
          }
        }
        else {
          if (uVar11 < 2) {
            pcVar6 = *(code **)(param_1 + 0x48);
            lVar9 = 0;
            do {
              lVar7 = *(long *)(param_1 + 0x6a0 + lVar9 * 8);
              if (((lVar7 != 0) && (*(int *)(lVar7 + 0x13c20) == 0)) &&
                 (-1 < *(int *)(lVar7 + 0x13c24))) {
                iVar12 = 0;
                lVar14 = -1;
                do {
                  if ((uVar11 == *(uint *)(lVar7 + 0x13c2c + lVar14 * 4)) &&
                     (uVar10 == *(uint *)(lVar7 + 0x13c4c + lVar14 * 4))) {
                    iVar13 = iVar12;
                    if (*(int *)(lVar7 + 0x13c6c + lVar14 * 4) != 1) {
                      (*pcVar6)(param_1,piVar5 + 0x28,lVar7,iVar12);
                      iVar3 = *(int *)(lVar7 + 0x13c6c + lVar14 * 4);
                      iVar12 = (iVar12 + 1) - (uint)(iVar3 == 0);
                      iVar13 = iVar12;
                      if (iVar3 == 2) goto code_r0x0019b353;
                    }
                    iVar12 = iVar13 + 1;
                    (*pcVar6)(param_1,piVar5 + 0x2798,lVar7,iVar13);
                  }
                  else {
                    iVar12 = (*(int *)(lVar7 + 0x13c6c + lVar14 * 4) == 3) + 1 + iVar12;
                  }
code_r0x0019b353:
                  lVar14 = lVar14 + 1;
                } while (lVar14 < *(int *)(lVar7 + 0x13c24));
              }
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x40);
          }
          if ((*(int *)(param_1 + 0x5ae8) == 4) && (piVar5[0x41] != 0)) {
            if ((char)piVar5[0x30] != '\0') {
              (**(code **)(param_1 + 0x30))(param_1,piVar5 + 0x28);
            }
            if ((uVar11 == 1) && ((char)piVar5[0x27a0] != '\0')) {
              (**(code **)(param_1 + 0x30))(param_1,piVar5 + 0x2798);
            }
          }
          piVar1 = piVar5 + 0x28;
          if (piVar5[0x120] != 0) {
            (**(code **)(param_1 + 0x28))(piVar5 + 0x590,piVar5 + 0x120,piVar1,1);
          }
          piVar2 = piVar5 + 0x2798;
          if (piVar5[0x2890] != 0) {
            (**(code **)(param_1 + 0x28))(piVar5 + 0x2d00,piVar5 + 0x2890,piVar2,1);
          }
          if (uVar11 < 2) {
            pcVar6 = *(code **)(param_1 + 0x48);
            lVar9 = 0;
            do {
              lVar7 = *(long *)(param_1 + 0x6a0 + lVar9 * 8);
              if (((lVar7 != 0) && (*(int *)(lVar7 + 0x13c20) == 1)) &&
                 (-1 < *(int *)(lVar7 + 0x13c24))) {
                iVar12 = 0;
                lVar14 = -1;
                do {
                  if ((uVar11 == *(uint *)(lVar7 + 0x13c2c + lVar14 * 4)) &&
                     (uVar10 == *(uint *)(lVar7 + 0x13c4c + lVar14 * 4))) {
                    iVar13 = iVar12;
                    if (*(int *)(lVar7 + 0x13c6c + lVar14 * 4) != 1) {
                      (*pcVar6)(param_1,piVar1,lVar7,iVar12);
                      iVar3 = *(int *)(lVar7 + 0x13c6c + lVar14 * 4);
                      iVar12 = (iVar12 + 1) - (uint)(iVar3 == 0);
                      iVar13 = iVar12;
                      if (iVar3 == 2) goto code_r0x0019b513;
                    }
                    iVar12 = iVar13 + 1;
                    (*pcVar6)(param_1,piVar2,lVar7,iVar13);
                  }
                  else {
                    iVar12 = (*(int *)(lVar7 + 0x13c6c + lVar14 * 4) == 3) + 1 + iVar12;
                  }
code_r0x0019b513:
                  lVar14 = lVar14 + 1;
                } while (lVar14 < *(int *)(lVar7 + 0x13c24));
              }
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x40);
          }
          if ((uVar11 == 2) && (piVar5[0x4f08] != 3)) {
code_r0x0019b639:
            pcVar6 = *(code **)(param_1 + 0x50);
            lVar9 = 0;
            do {
              lVar7 = *(long *)(param_1 + 0x6a0 + lVar9 * 8);
              if (((lVar7 != 0) && (*(int *)(lVar7 + 0x13c20) == 3)) &&
                 (-1 < *(int *)(lVar7 + 0x13c24))) {
                iVar12 = 0;
                lVar14 = -1;
                do {
                  if ((uVar11 == *(uint *)(lVar7 + 0x13c2c + lVar14 * 4)) &&
                     (uVar10 == *(uint *)(lVar7 + 0x13c4c + lVar14 * 4))) {
                    iVar13 = iVar12;
                    if (*(int *)(lVar7 + 0x13c6c + lVar14 * 4) != 1) {
                      (*pcVar6)(param_1,piVar1,lVar7,iVar12);
                      iVar3 = *(int *)(lVar7 + 0x13c6c + lVar14 * 4);
                      iVar12 = (iVar12 + 1) - (uint)(iVar3 == 0);
                      iVar13 = iVar12;
                      if (iVar3 == 2) goto code_r0x0019b6a3;
                    }
                    iVar12 = iVar13 + 1;
                    (*pcVar6)(param_1,piVar2,lVar7,iVar13);
                  }
                  else {
                    iVar12 = (*(int *)(lVar7 + 0x13c6c + lVar14 * 4) == 3) + 1 + iVar12;
                  }
code_r0x0019b6a3:
                  lVar14 = lVar14 + 1;
                } while (lVar14 < *(int *)(lVar7 + 0x13c24));
              }
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x40);
          }
          else {
            (*pcVar4)(param_1,piVar1);
            if (*(int *)(param_1 + 0x5ae8) == 4) {
              (**(code **)(param_1 + 0x38))(param_1,piVar1);
            }
            if (uVar11 == 1) {
              (*pcVar4)(param_1,piVar2);
              if (*(int *)(param_1 + 0x5ae8) == 4) {
                (**(code **)(param_1 + 0x38))(param_1,piVar2);
              }
            }
            if (0 < *(int *)(param_1 + 0x5af8)) {
              (**(code **)(param_1 + 0xa8))
                        (param_1,piVar5,uVar11 & 0xffffffff,*(undefined4 *)(param_1 + 0x5b14),
                         *(undefined8 *)(piVar5 + 0x2792),*(undefined8 *)(piVar5 + 0x4f02));
            }
            if (uVar11 < 3) goto code_r0x0019b639;
          }
          (**(code **)(param_1 + 0x80))(param_1,piVar5,uVar11 & 0xffffffff,param_2);
          *piVar5 = 0;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x40);
    bVar15 = uVar11 == 0;
    uVar11 = uVar11 - 1;
    if (bVar15) {
      return;
    }
  } while( true );
}

