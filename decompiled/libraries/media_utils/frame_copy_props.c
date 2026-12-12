/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 frame_copy_props(long param_1,long param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 uStack_48;
  long lStack_40;
  long lStack_38;
  
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  uVar6 = *(undefined8 *)(param_2 + 0x160);
  uVar7 = *(undefined8 *)(param_2 + 0x168);
  uVar8 = *(undefined8 *)(param_2 + 0x170);
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_2 + 0x158);
  *(undefined8 *)(param_1 + 0x160) = uVar6;
  *(undefined8 *)(param_1 + 0x168) = uVar7;
  *(undefined8 *)(param_1 + 0x170) = uVar8;
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  uVar6 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = uVar6;
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 0x140);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_2 + 0x124);
  uVar6 = *(undefined8 *)(param_2 + 0x11c);
  *(undefined8 *)(param_1 + 0x114) = *(undefined8 *)(param_2 + 0x114);
  *(undefined8 *)(param_1 + 0x11c) = uVar6;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_2 + 0x1a0);
  av_dict_copy(param_1 + 0x138,*(undefined8 *)(param_2 + 0x138),0);
  iVar9 = *(int *)(param_2 + 0x110);
  if (0 < iVar9) {
    lStack_40 = param_1 + 0x108;
    lStack_38 = param_1 + 0x110;
    lVar13 = 0;
    if (param_3 == 0) {
      do {
        piVar4 = *(int **)(*(long *)(param_2 + 0x108) + lVar13 * 8);
        if ((*piVar4 != 0) ||
           ((*(int *)(param_2 + 0x68) == *(int *)(param_1 + 0x68) &&
            (*(int *)(param_2 + 0x6c) == *(int *)(param_1 + 0x6c))))) {
          uStack_48 = av_buffer_ref(*(undefined8 *)(piVar4 + 8));
          lVar11 = ff_frame_side_data_add_from_buf
                             (param_1 + 0x108,param_1 + 0x110,*piVar4,uStack_48);
          if (lVar11 == 0) {
code_r0x004c3ad1:
            av_buffer_unref(&uStack_48);
            av_frame_side_data_free(lStack_40,lStack_38);
            return 0xfffffff4;
          }
          av_dict_copy(lVar11 + 0x18,*(undefined8 *)(piVar4 + 6),0);
          iVar9 = *(int *)(param_2 + 0x110);
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 < iVar9);
    }
    else {
      do {
        piVar4 = *(int **)(*(long *)(param_2 + 0x108) + lVar13 * 8);
        iVar2 = *piVar4;
        if ((iVar2 != 0) ||
           ((*(int *)(param_2 + 0x68) == *(int *)(param_1 + 0x68) &&
            (*(int *)(param_2 + 0x6c) == *(int *)(param_1 + 0x6c))))) {
          uStack_48 = av_buffer_alloc(*(undefined8 *)(piVar4 + 4));
          lVar11 = ff_frame_side_data_add_from_buf(param_1 + 0x108,param_1 + 0x110,iVar2,uStack_48);
          if (lVar11 == 0) goto code_r0x004c3ad1;
          (*(code *)PTR_memcpy_0058b460)
                    (*(undefined8 *)(lVar11 + 8),*(undefined8 *)(piVar4 + 2),
                     *(undefined8 *)(piVar4 + 4));
          av_dict_copy(lVar11 + 0x18,*(undefined8 *)(piVar4 + 6),0);
          iVar9 = *(int *)(param_2 + 0x110);
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 < iVar9);
    }
  }
  av_refstruct_replace(param_1 + 0x178,*(undefined8 *)(param_2 + 0x178));
  plVar5 = *(long **)(param_2 + 0x150);
  plVar12 = (long *)(param_1 + 0x150);
  plVar10 = (long *)*plVar12;
  if (plVar5 == (long *)0x0) {
    if (plVar10 == (long *)0x0) {
      return 0;
    }
    puVar3 = (undefined8 *)*plVar10;
    av_freep(plVar12);
    LOCK();
    piVar4 = (int *)(puVar3 + 2);
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if ((*piVar4 == 0) &&
       (bVar1 = *(byte *)((long)puVar3 + 0x2c), (*(code *)puVar3[3])(puVar3[4],*puVar3),
       (bVar1 & 2) == 0)) {
      av_free(puVar3);
    }
  }
  else if ((plVar10 == (long *)0x0) || (*plVar10 != *plVar5)) {
    plVar10 = (long *)av_mallocz(0x18);
    if (plVar10 == (long *)0x0) {
      return 0xfffffff4;
    }
    plVar10[2] = plVar5[2];
    lVar13 = plVar5[1];
    *plVar10 = *plVar5;
    plVar10[1] = lVar13;
    LOCK();
    *(int *)(*plVar5 + 0x10) = *(int *)(*plVar5 + 0x10) + 1;
    UNLOCK();
    if ((long *)*plVar12 != (long *)0x0) {
      puVar3 = *(undefined8 **)*plVar12;
      av_freep(plVar12);
      LOCK();
      piVar4 = (int *)(puVar3 + 2);
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if ((*piVar4 == 0) &&
         (bVar1 = *(byte *)((long)puVar3 + 0x2c), (*(code *)puVar3[3])(puVar3[4],*puVar3),
         (bVar1 & 2) == 0)) {
        av_free(puVar3);
      }
    }
    *plVar12 = (long)plVar10;
  }
  else {
    plVar10[1] = plVar5[1];
    plVar10[2] = plVar5[2];
  }
  return 0;
}

