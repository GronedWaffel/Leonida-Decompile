/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_buffer_realloc(long *param_1,ulong param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plStack_38;
  
  plVar4 = (long *)*param_1;
  if (plVar4 == (long *)0x0) {
    plVar4 = (long *)av_realloc(0,param_2);
    iVar3 = -0xc;
    if (plVar4 != (long *)0x0) {
      plStack_38 = plVar4;
      plVar5 = (long *)av_mallocz(0x30);
      if (plVar5 != (long *)0x0) {
        *plVar5 = (long)plVar4;
        plVar5[1] = param_2;
        plVar5[3] = (long)av_buffer_default_free;
        plVar5[4] = 0;
        *(undefined4 *)(plVar5 + 2) = 1;
        *(undefined4 *)(plVar5 + 5) = 0;
        puVar6 = (undefined8 *)av_mallocz(0x18);
        if (puVar6 != (undefined8 *)0x0) {
          *(byte *)((long)plVar5 + 0x2c) = *(byte *)((long)plVar5 + 0x2c) | 1;
          *puVar6 = plVar5;
          puVar6[1] = plVar4;
          puVar6[2] = param_2;
          *param_1 = (long)puVar6;
          return 0;
        }
        av_free(plVar5);
      }
      av_freep(&plStack_38);
    }
  }
  else {
    iVar3 = 0;
    if (plVar4[2] != param_2) {
      lVar7 = *plVar4;
      if (((((*(byte *)(lVar7 + 0x2c) & 1) == 0) || ((*(byte *)(lVar7 + 0x28) & 1) != 0)) ||
          (*(int *)(lVar7 + 0x10) != 1)) || (plVar4[1] != *(long *)*plVar4)) {
        plStack_38 = (long *)0x0;
        iVar3 = av_buffer_realloc(&plStack_38,param_2);
        plVar5 = plStack_38;
        if (-1 < iVar3) {
          uVar8 = plVar4[2];
          if (param_2 < (ulong)plVar4[2]) {
            uVar8 = param_2;
          }
          (*(code *)PTR_memcpy_0058b460)(plStack_38[1],plVar4[1],uVar8);
          param_1 = (long *)*param_1;
          param_1[2] = plVar5[2];
          puVar6 = (undefined8 *)*param_1;
          lVar7 = plVar5[1];
          *param_1 = *plVar5;
          param_1[1] = lVar7;
          av_freep(&plStack_38);
          LOCK();
          piVar1 = (int *)(puVar6 + 2);
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if ((*piVar1 == 0) &&
             (bVar2 = *(byte *)((long)puVar6 + 0x2c), (*(code *)puVar6[3])(puVar6[4],*puVar6),
             (bVar2 & 2) == 0)) {
            av_free(puVar6);
          }
        }
      }
      else {
        lVar7 = av_realloc(*(long *)*plVar4,param_2);
        if (lVar7 == 0) {
          iVar3 = -0xc;
        }
        else {
          plVar4[1] = lVar7;
          plVar5 = (long *)*plVar4;
          *plVar5 = lVar7;
          plVar4[2] = param_2;
          plVar5[1] = param_2;
          iVar3 = 0;
        }
      }
    }
  }
  return iVar3;
}

