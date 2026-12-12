/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int build_def_list(long param_1,int param_2,long param_3,uint param_4,int param_5,uint param_6)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  int iVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  auVar8 = _UNK_005b1e90;
  if ((int)param_4 < 1) {
    iVar9 = 0;
  }
  else {
    uVar11 = (ulong)param_4;
    uVar12 = param_6 ^ 3;
    uVar17 = 0;
    uVar14 = 0;
    iVar9 = 0;
    do {
      iVar16 = (int)uVar17;
      iVar15 = iVar9;
      if ((int)uVar14 < (int)param_4) {
        uVar14 = (ulong)(int)uVar14;
        do {
          lVar2 = *(long *)(param_3 + uVar14 * 8);
          if ((lVar2 != 0) && ((*(uint *)(lVar2 + 700) & param_6) != 0)) {
            bVar6 = true;
            goto joined_r0x001f6a85;
          }
          uVar14 = uVar14 + 1;
        } while (uVar11 != uVar14);
        bVar6 = false;
        uVar14 = uVar11;
        if ((int)param_4 <= iVar16) goto code_r0x001f6aca;
code_r0x001f6a87:
        iVar13 = (int)uVar14;
        uVar17 = (ulong)iVar16;
        do {
          lVar2 = *(long *)(param_3 + uVar17 * 8);
          if ((lVar2 != 0) && ((*(uint *)(lVar2 + 700) & uVar12) != 0)) {
            bVar7 = true;
            goto joined_r0x001f6ab3;
          }
          uVar17 = uVar17 + 1;
        } while (uVar11 != uVar17);
        bVar7 = false;
        uVar17 = uVar11;
joined_r0x001f6ab3:
        if (bVar6) goto code_r0x001f6ad4;
code_r0x001f6b90:
        iVar16 = (int)uVar17;
        iVar9 = iVar15;
        if (bVar7) {
code_r0x001f6b99:
          if (param_2 <= iVar15) {
            av_log(0,0,&UNK_0058c017,&UNK_005a881d,&UNK_005a192d,0x5e);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          plVar3 = *(long **)(param_3 + (long)iVar16 * 8);
          iVar9 = iVar16;
          if (param_5 == 0) {
            iVar9 = *(int *)((long)plVar3 + 0x94);
          }
          *(int *)((long)plVar3 + 0x9c) = iVar9;
          iVar9 = iVar15 + 1;
          uVar17 = (ulong)(iVar16 + 1);
          if ((*(uint *)((long)plVar3 + 700) & uVar12) != 0) {
            plVar4 = (long *)*plVar3;
            plVar10 = (long *)((long)iVar15 * 0x38 + param_1);
            plVar10[2] = plVar4[2];
            lVar2 = plVar4[1];
            *plVar10 = *plVar4;
            plVar10[1] = lVar2;
            lVar2 = *plVar3;
            *(undefined4 *)(plVar10 + 4) = *(undefined4 *)(lVar2 + 0x48);
            plVar10[3] = *(long *)(lVar2 + 0x40);
            *(undefined4 *)((long)plVar10 + 0x24) = *(undefined4 *)((long)plVar3 + 700);
            *(int *)(plVar10 + 5) = (int)plVar3[0x12];
            iVar15 = *(int *)((long)plVar3 + 0x9c);
            *(int *)((long)plVar10 + 0x2c) = iVar15;
            plVar10[6] = (long)plVar3;
            if (param_6 != 0) {
              iVar16 = (int)plVar10[3];
              if (param_6 == 1) {
                *plVar10 = *plVar10 + (long)iVar16;
                *(int *)(plVar10 + 3) = iVar16 * 2;
                *(undefined4 *)((long)plVar10 + 0x24) = 2;
                lVar2 = *(long *)((long)plVar10 + 0x1c);
                plVar10[1] = plVar10[1] + (long)(int)lVar2;
                plVar10[2] = plVar10[2] + (lVar2 >> 0x20);
              }
              else {
                *(int *)(plVar10 + 3) = iVar16 * 2;
                *(uint *)((long)plVar10 + 0x24) = uVar12;
                lVar2 = *(long *)((long)plVar10 + 0x1c);
              }
              *(ulong *)((long)plVar10 + 0x1c) =
                   CONCAT44((int)((ulong)lVar2 >> 0x20) * 2,(int)lVar2 * 2);
              *(undefined4 *)(plVar10 + 5) =
                   *(undefined4 *)((long)plVar3 + (ulong)(param_6 == 1) * 4 + 0x88);
              *(int *)((long)plVar10 + 0x2c) = iVar15 * 2;
            }
          }
        }
      }
      else {
        bVar6 = false;
joined_r0x001f6a85:
        if (iVar16 < (int)param_4) goto code_r0x001f6a87;
code_r0x001f6aca:
        iVar13 = (int)uVar14;
        bVar7 = false;
        if (!bVar6) goto code_r0x001f6b90;
code_r0x001f6ad4:
        iVar16 = (int)uVar17;
        if (param_2 <= iVar9) {
          av_log(0,0,&UNK_0058c017,&UNK_005a881d,&UNK_005a192d,0x59);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        plVar3 = *(long **)(param_3 + (long)iVar13 * 8);
        iVar15 = iVar13;
        if (param_5 == 0) {
          iVar15 = *(int *)((long)plVar3 + 0x94);
        }
        *(int *)((long)plVar3 + 0x9c) = iVar15;
        iVar15 = iVar9 + 1;
        uVar14 = (ulong)(iVar13 + 1);
        if ((*(uint *)((long)plVar3 + 700) & param_6) == 0) goto code_r0x001f6b90;
        plVar4 = (long *)*plVar3;
        plVar10 = (long *)((long)iVar9 * 0x38 + param_1);
        plVar10[2] = plVar4[2];
        lVar2 = plVar4[1];
        *plVar10 = *plVar4;
        plVar10[1] = lVar2;
        lVar2 = *plVar3;
        *(undefined4 *)(plVar10 + 4) = *(undefined4 *)(lVar2 + 0x48);
        plVar10[3] = *(long *)(lVar2 + 0x40);
        *(undefined4 *)((long)plVar10 + 0x24) = *(undefined4 *)((long)plVar3 + 700);
        *(int *)(plVar10 + 5) = (int)plVar3[0x12];
        iVar13 = *(int *)((long)plVar3 + 0x9c);
        *(int *)((long)plVar10 + 0x2c) = iVar13;
        plVar10[6] = (long)plVar3;
        iVar9 = iVar15;
        if (param_6 == 3) {
          if (!bVar7) goto code_r0x001f6d23;
          goto code_r0x001f6b99;
        }
        iVar1 = (int)plVar10[3];
        if (param_6 == 2) {
          *plVar10 = *plVar10 + (long)iVar1;
          *(int *)(plVar10 + 3) = iVar1 * 2;
          *(undefined4 *)((long)plVar10 + 0x24) = 2;
          lVar2 = *(long *)((long)plVar10 + 0x1c);
          plVar10[1] = plVar10[1] + (long)(int)lVar2;
          plVar10[2] = plVar10[2] + (lVar2 >> 0x20);
          *(ulong *)((long)plVar10 + 0x1c) =
               CONCAT44((int)((ulong)lVar2 >> 0x20) * 2,(int)lVar2 * 2);
        }
        else {
          auVar18._8_8_ = 0;
          auVar18._0_8_ = *(ulong *)((long)plVar10 + 0x1c);
          vpshufd_avx(auVar18,0x50);
          auVar19._4_4_ = iVar1;
          auVar19._0_4_ = iVar1;
          auVar19._8_4_ = iVar1;
          auVar19._12_4_ = iVar1;
          auVar18 = vpsllvd_avx2(auVar19,auVar8);
          *(undefined1 (*) [16])(plVar10 + 3) = auVar18;
        }
        *(undefined4 *)(plVar10 + 5) =
             *(undefined4 *)((long)plVar3 + (ulong)(param_6 == 2) * 4 + 0x88);
        *(int *)((long)plVar10 + 0x2c) = iVar13 * 2 + 1;
        if (bVar7) goto code_r0x001f6b99;
      }
code_r0x001f6d23:
    } while (((int)uVar14 < (int)param_4) || ((int)uVar17 < (int)param_4));
  }
  return iVar9;
}

