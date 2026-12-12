/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_combine_frame(long *param_1,int param_2,long *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  
  if (0 < *(int *)((long)param_1 + 0x1c)) {
    do {
      lVar7 = param_1[4];
      *(int *)(param_1 + 4) = (int)lVar7 + 1;
      lVar9 = param_1[1];
      uVar3 = *(undefined1 *)(*param_1 + (long)(int)lVar7);
      *(int *)(param_1 + 1) = (int)lVar9 + 1;
      *(undefined1 *)(*param_1 + (long)(int)lVar9) = uVar3;
      piVar1 = (int *)((long)param_1 + 0x1c);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0 && SBORROW4(iVar2,1) == *piVar1 < 0);
  }
  uVar6 = 0xffffffea;
  if (param_2 <= *param_4) {
    iVar2 = (int)param_1[1];
    iVar11 = 0;
    if (param_2 != -100 || *param_4 != 0) {
      iVar11 = param_2;
    }
    *(int *)((long)param_1 + 0xc) = iVar2;
    if (iVar11 == -100) {
      lVar7 = av_fast_realloc(*param_1,param_1 + 2,(long)(iVar2 + 0x40 + *param_4));
      if (lVar7 == 0) {
        av_log(0,0x10,&UNK_005afc45,*param_4 + 0x40 + (int)param_1[1]);
        uVar6 = 0xfffffff4;
        *(undefined4 *)(param_1 + 1) = 0;
      }
      else {
        *param_1 = lVar7;
        (*(code *)PTR_memcpy_0058b460)((int)param_1[1] + lVar7,*param_3,(long)*param_4);
        lVar7 = *param_1;
        lVar9 = (long)*param_4 + (long)(int)param_1[1];
        *(undefined1 (*) [32])(lVar7 + lVar9) = ZEXT1232(ZEXT812(0));
        *(undefined1 (*) [32])(lVar7 + 0x20 + lVar9) = ZEXT1232(ZEXT812(0));
        uVar6 = 0xffffffff;
        *(int *)(param_1 + 1) = (int)param_1[1] + *param_4;
      }
    }
    else {
      if ((iVar11 < 0) && (*param_1 == 0)) {
        av_log(0,0,&UNK_0058c017,&UNK_0059d26b,&UNK_0058ecb0,0xfe);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      *(int *)(param_1 + 4) = iVar2 + iVar11;
      *param_4 = iVar2 + iVar11;
      if ((int)param_1[1] != 0) {
        lVar7 = av_fast_realloc(*param_1,param_1 + 2,(long)(iVar11 + 0x40 + (int)param_1[1]));
        if (lVar7 == 0) {
          av_log(0,0x10,&UNK_005afc45,iVar11 + 0x40 + (int)param_1[1]);
          *(undefined4 *)(param_1 + 1) = 0;
          *(undefined4 *)(param_1 + 4) = 0;
          *param_4 = 0;
          return 0xfffffff4;
        }
        *param_1 = lVar7;
        if (-0x40 < iVar11) {
          (*(code *)PTR_memcpy_0058b460)(lVar7 + (int)param_1[1],*param_3,iVar11 + 0x40);
          lVar7 = *param_1;
        }
        *(undefined4 *)(param_1 + 1) = 0;
        *param_3 = lVar7;
      }
      if (iVar11 < -8) {
        *(int *)((long)param_1 + 0x1c) = (*(int *)((long)param_1 + 0x1c) - iVar11) + -8;
      }
      else if (-1 < iVar11) {
        return 0;
      }
      iVar2 = *(int *)((long)param_1 + 0x1c);
      uVar8 = *(uint *)((long)param_1 + 0x14);
      uVar10 = param_1[5];
      iVar5 = -8;
      if (-8 < iVar11) {
        iVar5 = iVar11;
      }
      lVar9 = 0;
      uVar6 = 0;
      lVar7 = (long)*(int *)((long)param_1 + 0xc) + (long)iVar5 + *param_1;
      do {
        uVar8 = uVar8 << 8 | (uint)*(byte *)(lVar7 + lVar9);
        *(uint *)((long)param_1 + 0x14) = uVar8;
        uVar10 = uVar10 << 8 | (ulong)*(byte *)(lVar7 + lVar9);
        iVar11 = (int)lVar9;
        lVar9 = lVar9 + 1;
        param_1[5] = uVar10;
        *(int *)((long)param_1 + 0x1c) = iVar2 + 1 + iVar11;
      } while (-iVar5 != (int)lVar9);
    }
  }
  return uVar6;
}

