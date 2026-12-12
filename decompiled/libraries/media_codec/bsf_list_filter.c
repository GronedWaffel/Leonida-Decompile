/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong bsf_list_filter(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar1 + 0x10) == 0) {
    uVar5 = 0xdfb9b0bb;
    if (*(int *)(param_1 + 0x40) == 0) {
      if ((*(long *)(*(long *)(param_1 + 0x38) + 0x18) == 0) &&
         (*(int *)(*(long *)(param_1 + 0x38) + 0x38) == 0)) {
code_r0x001cbebf:
        uVar5 = 0xffffffdd;
      }
      else {
        av_packet_move_ref(param_2);
        uVar5 = 0;
      }
    }
    return uVar5;
  }
  iVar3 = *(int *)(lVar1 + 0x14);
joined_r0x001cbd46:
  while (iVar3 != 0) {
    lVar2 = *(long *)(*(long *)(lVar1 + 8) + (ulong)(iVar3 - 1) * 8);
    uVar5 = (**(code **)(*(long *)(lVar2 + 8) + 0x28))(lVar2,param_2);
    iVar3 = (int)uVar5;
    if (iVar3 != -0x23) {
      bVar7 = iVar3 == -0x20464f45;
      if (iVar3 < 0 != bVar7) {
        return uVar5;
      }
      uVar6 = (ulong)*(uint *)(lVar1 + 0x14);
      if (*(uint *)(lVar1 + 0x10) <= *(uint *)(lVar1 + 0x14)) goto code_r0x001cbeb6;
      goto code_r0x001cbe2f;
    }
    if (*(int *)(lVar1 + 0x14) == 0) goto code_r0x001cbebf;
    iVar3 = *(int *)(lVar1 + 0x14) + -1;
    *(int *)(lVar1 + 0x14) = iVar3;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    if ((*(long *)(*(long *)(param_1 + 0x38) + 0x18) == 0) &&
       (*(int *)(*(long *)(param_1 + 0x38) + 0x38) == 0)) goto code_r0x001cbebf;
    av_packet_move_ref(param_2);
    bVar7 = false;
    uVar5 = 0;
    uVar6 = (ulong)*(uint *)(lVar1 + 0x14);
    if (*(uint *)(lVar1 + 0x10) <= *(uint *)(lVar1 + 0x14)) goto code_r0x001cbeb6;
  }
  else {
    uVar5 = 0xdfb9b0bb;
    bVar7 = true;
    uVar6 = (ulong)*(uint *)(lVar1 + 0x14);
    if (*(uint *)(lVar1 + 0x10) <= *(uint *)(lVar1 + 0x14)) {
code_r0x001cbeb6:
      if (bVar7) {
        return uVar5 & 0xffffffff;
      }
      return 0;
    }
  }
code_r0x001cbe2f:
  lVar2 = *(long *)(*(long *)(lVar1 + 8) + uVar6 * 8);
  if (param_2 == 0 || bVar7) {
code_r0x001cbdc0:
    *(undefined4 *)(lVar2 + 0x40) = 1;
  }
  else {
    if ((*(long *)(param_2 + 0x18) == 0) && (*(int *)(param_2 + 0x38) == 0)) {
      av_packet_unref(param_2);
      goto code_r0x001cbdc0;
    }
    if (*(int *)(lVar2 + 0x40) != 0) {
      av_log(lVar2,0x10,&UNK_0059191b);
      uVar4 = 0xffffffea;
code_r0x001cbee2:
      av_packet_unref(param_2);
      return (ulong)uVar4;
    }
    uVar4 = 0xffffffdd;
    if (((*(long *)(*(long *)(lVar2 + 0x38) + 0x18) != 0) ||
        (*(int *)(*(long *)(lVar2 + 0x38) + 0x38) != 0)) ||
       (uVar4 = av_packet_make_refcounted(param_2), (int)uVar4 < 0)) goto code_r0x001cbee2;
    av_packet_move_ref(*(undefined8 *)(lVar2 + 0x38),param_2);
  }
  iVar3 = *(int *)(lVar1 + 0x14) + 1;
  *(int *)(lVar1 + 0x14) = iVar3;
  goto joined_r0x001cbd46;
}

