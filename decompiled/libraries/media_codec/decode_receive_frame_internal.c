/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int decode_receive_frame_internal(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  
  iVar7 = -0x21475542;
  if ((*(byte *)(param_1 + 0x298) & 1) != 0) goto code_r0x001cdc5d;
  lVar1 = *(long *)(param_1 + 0x28);
  iVar7 = ff_decode_receive_frame_internal(param_1,param_2);
  if (iVar7 != 0) goto code_r0x001cdc5d;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_2 + 0x68) == 0) {
      *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0x70);
    }
    if (*(int *)(param_2 + 0x6c) == 0) {
      *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_1 + 0x74);
    }
  }
  iVar7 = fill_frame_props(param_1,param_2);
  if (iVar7 < 0) goto code_r0x001cdcda;
  lVar2 = *(long *)(param_2 + 0x90);
  lVar3 = *(long *)(param_2 + 0x88);
  if (SBORROW8(0,lVar2)) {
    if (lVar3 != -0x8000000000000000) {
      *(long *)(lVar1 + 0xc0) = lVar3;
      goto code_r0x001cdd10;
    }
code_r0x001cdd0c:
    bVar6 = false;
  }
  else {
    *(long *)(lVar1 + 0xb0) = *(long *)(lVar1 + 0xb0) + (ulong)(lVar2 <= *(long *)(lVar1 + 0xc0));
    *(long *)(lVar1 + 0xc0) = lVar2;
    if (lVar3 == -0x8000000000000000) {
      *(long *)(lVar1 + 0xb8) = lVar2;
      goto code_r0x001cdd0c;
    }
code_r0x001cdd10:
    *(long *)(lVar1 + 0xa8) = *(long *)(lVar1 + 0xa8) + (ulong)(lVar3 <= *(long *)(lVar1 + 0xb8));
    *(long *)(lVar1 + 0xb8) = lVar3;
    bVar6 = true;
  }
  lVar8 = lVar2;
  if (*(long *)(lVar1 + 0xa8) <= *(long *)(lVar1 + 0xb0)) {
    lVar8 = lVar3;
  }
  if (lVar2 == -0x8000000000000000) {
    lVar8 = lVar3;
  }
  if (!bVar6) {
    lVar8 = lVar2;
  }
  *(long *)(param_2 + 0x130) = lVar8;
  puVar4 = *(undefined8 **)(param_2 + 0x178);
  if (puVar4 == (undefined8 *)0x0) {
    iVar7 = 0;
    if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x18) & 2) != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005af6b0,&UNK_005a4ee1,0x2c5);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
  }
  else {
    if ((code *)puVar4[2] == (code *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (*(code *)puVar4[2])(param_1,param_2);
      if (iVar7 < 0) goto code_r0x001cdcda;
    }
    if (((code *)*puVar4 != (code *)0x0) && (iVar7 = (*(code *)*puVar4)(param_1,param_2), iVar7 < 0)
       ) {
code_r0x001cdcda:
      av_frame_unref(param_2);
      return iVar7;
    }
  }
code_r0x001cdc5d:
  av_refstruct_unref(param_2 + 0x178);
  return iVar7;
}

