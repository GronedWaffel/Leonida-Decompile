/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_opt_copy(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lStack_38;
  
  if (((param_2 == (long *)0x0) || (lVar4 = *param_2, lVar4 == 0)) || (lVar4 != *param_1)) {
    return -0x16;
  }
  plVar9 = (long *)0x0;
  iVar5 = 0;
  do {
    if (lVar4 == 0 || plVar9 != (long *)0x0) {
      if (plVar9 == (long *)0x0) {
        return iVar5;
      }
      if (plVar9[8] == 0) {
        return iVar5;
      }
      plVar9 = plVar9 + 8;
    }
    else {
      plVar9 = *(long **)(lVar4 + 0x10);
      if (plVar9 == (long *)0x0) {
        return iVar5;
      }
      if (*plVar9 == 0) {
        return iVar5;
      }
    }
    plVar1 = (long *)((long)param_1 + (long)(int)plVar9[2]);
    plVar10 = (long *)((long)(int)plVar9[2] + (long)param_2);
    if ((*(uint *)((long)plVar9 + 0x14) & 0x10000) == 0) {
      iVar2 = opt_copy_elem(param_1,*(uint *)((long)plVar9 + 0x14),plVar1,plVar10);
    }
    else {
      uVar3 = *(uint *)(plVar10 + 1);
      uVar7 = (ulong)uVar3;
      if (*plVar1 == *plVar10) {
        *plVar1 = 0;
        *(undefined4 *)(plVar1 + 1) = 0;
      }
      opt_free_array(plVar9,plVar1,plVar1 + 1);
      lVar4 = av_calloc(uVar7,*(undefined8 *)
                               (opt_type_desc +
                               (ulong)(*(uint *)((long)plVar9 + 0x14) & 0xfffeffff) * 0x10));
      lStack_38 = lVar4;
      if (lVar4 == 0) {
        iVar2 = -0xc;
      }
      else {
        if (uVar3 != 0) {
          uVar6 = 0;
code_r0x004cd670:
          uVar8 = (ulong)(*(uint *)((long)plVar9 + 0x14) & 0xfffeffff);
          iVar2 = opt_copy_elem(param_1,uVar8,
                                lVar4 + *(long *)(opt_type_desc + uVar8 * 0x10) * uVar6,
                                *(long *)(opt_type_desc + uVar8 * 0x10) * uVar6 + *plVar10);
          if (-1 < iVar2) break;
          uVar6 = 0;
          do {
            uVar3 = *(uint *)((long)plVar9 + 0x14) & 0xfffeffff;
            if (uVar3 - 6 < 0xe) {
              switch(uVar3) {
              case 6:
              case 8:
                av_freep();
                break;
              case 9:
                av_dict_free();
                break;
              case 0x13:
                av_channel_layout_uninit
                          (*(long *)(opt_type_desc + (ulong)uVar3 * 0x10) * uVar6 + lVar4);
              }
            }
            uVar6 = uVar6 + 1;
          } while (uVar7 != uVar6);
          av_freep(&lStack_38);
          goto code_r0x004cd591;
        }
code_r0x004cd6ad:
        iVar2 = 0;
        *plVar1 = lVar4;
        *(uint *)(plVar1 + 1) = uVar3;
      }
    }
code_r0x004cd591:
    lVar4 = *param_2;
    if (iVar2 < 0) {
      iVar5 = iVar2;
    }
  } while( true );
  uVar6 = uVar6 + 1;
  if (uVar7 == uVar6) goto code_r0x004cd6ad;
  goto code_r0x004cd670;
}

