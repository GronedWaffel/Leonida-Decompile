/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_packet_list_get(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plStack_8;
  
  plStack_8 = (long *)*param_1;
  if (plStack_8 != (long *)0x0) {
    param_2[0xc] = plStack_8[0xd];
    lVar1 = plStack_8[1];
    lVar2 = plStack_8[2];
    lVar3 = plStack_8[3];
    lVar4 = plStack_8[4];
    lVar5 = plStack_8[5];
    lVar6 = plStack_8[6];
    lVar7 = plStack_8[7];
    lVar8 = plStack_8[8];
    lVar9 = plStack_8[10];
    lVar10 = plStack_8[0xb];
    lVar11 = plStack_8[0xc];
    param_2[8] = plStack_8[9];
    param_2[9] = lVar9;
    param_2[10] = lVar10;
    param_2[0xb] = lVar11;
    param_2[4] = lVar5;
    param_2[5] = lVar6;
    param_2[6] = lVar7;
    param_2[7] = lVar8;
    *param_2 = lVar1;
    param_2[1] = lVar2;
    param_2[2] = lVar3;
    param_2[3] = lVar4;
    lVar1 = *plStack_8;
    *param_1 = lVar1;
    if (lVar1 == 0) {
      param_1[1] = 0;
    }
    av_freep(&plStack_8);
    return 0;
  }
  return 0xffffffdd;
}

