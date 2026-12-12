/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_read_frame(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  bool bVar12;
  
  plVar1 = (long *)(param_1 + 0x1f0);
  if ((*(byte *)(param_1 + 0x80) & 1) == 0) {
    if (*plVar1 == 0) {
      uVar6 = read_frame_internal(param_1,param_2);
      iVar4 = (int)uVar6;
    }
    else {
      uVar6 = ff_packet_list_get(plVar1,param_2);
      iVar4 = (int)uVar6;
    }
    if (-1 < iVar4) {
      bVar8 = *(byte *)(*(long *)(param_1 + 8) + 0x11);
joined_r0x0017eeb7:
      if (((bVar8 & 1) != 0) && ((*(byte *)(param_2 + 0x28) & 1) != 0)) {
        uVar6 = uVar6 & 0xffffffff;
        lVar10 = *(long *)(*(long *)(param_1 + 0x30) + (long)*(int *)(param_2 + 0x24) * 8);
        ff_reduce_index(param_1,*(undefined4 *)(lVar10 + 8));
        av_add_index_entry(lVar10,*(undefined8 *)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x10),0,
                           0,1);
      }
      if (0x7ffdffffffffffff < *(long *)(param_2 + 0x10)) {
        *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -0x7ffeffffffffffff;
      }
      if (0x7ffdffffffffffff < *(long *)(param_2 + 8)) {
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + -0x7ffeffffffffffff;
      }
    }
    return uVar6;
  }
  bVar8 = 0;
  bVar3 = true;
code_r0x0017ed37:
  do {
    plVar2 = (long *)*plVar1;
    if (plVar2 == (long *)0x0) {
      plVar11 = (long *)0x0;
    }
    else {
      lVar10 = plVar2[3];
      plVar11 = plVar2;
      if (lVar10 != -0x8000000000000000) {
        lVar9 = 2L << ((ulong)(byte)(*(char *)(*(long *)(*(long *)(param_1 + 0x30) +
                                                        (long)*(int *)((long)plVar2 + 0x2c) * 8) +
                                              0xd4) - 1) & 0x3f);
        do {
          if (plVar2[2] != -0x8000000000000000) break;
          if ((*(int *)((long)plVar11 + 0x2c) == *(int *)((long)plVar2 + 0x2c)) &&
             (lVar7 = av_compare_mod(plVar2[3],plVar11[3],lVar9), lVar7 < 0)) {
            lVar7 = av_compare_mod(plVar11[2],plVar11[3],lVar9);
            if (lVar7 != 0) {
              plVar2[2] = plVar11[3];
            }
            bVar12 = lVar10 != -0x8000000000000000;
            lVar10 = -0x8000000000000000;
            if (bVar12) {
              lVar10 = plVar11[3];
            }
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
        if (((!bVar3) && (plVar2[2] == -0x8000000000000000)) && (lVar10 != -0x8000000000000000)) {
          plVar2[2] = lVar10 + plVar2[9];
        }
        plVar11 = (long *)*plVar1;
      }
      if (((plVar2[2] != -0x8000000000000000) ||
          (0x2f < *(int *)(*(long *)(*(long *)(param_1 + 0x30) +
                                    (long)*(int *)((long)plVar2 + 0x2c) * 8) + 0x44))) ||
         (!(bool)((bVar8 ^ 1) & plVar2[3] != -0x8000000000000000))) {
        uVar6 = ff_packet_list_get(plVar1,param_2);
        bVar8 = *(byte *)(*(long *)(param_1 + 8) + 0x11);
        goto joined_r0x0017eeb7;
      }
    }
    uVar6 = read_frame_internal(param_1,param_2);
    if ((int)uVar6 < 0) break;
    uVar5 = ff_packet_list_put(plVar1,param_2,0,0);
    if ((int)uVar5 < 0) {
      av_packet_unref(param_2);
      return (ulong)uVar5;
    }
  } while( true );
  if (plVar11 == (long *)0x0) {
    return uVar6;
  }
  bVar8 = 1;
  bVar3 = false;
  if ((int)uVar6 == -0x23) {
    return uVar6;
  }
  goto code_r0x0017ed37;
}

