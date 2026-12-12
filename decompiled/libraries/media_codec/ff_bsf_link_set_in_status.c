/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_bsf_link_set_in_status(long param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  undefined8 in_RAX;
  uint uVar5;
  ulong uVar6;
  
  if (*(int *)(param_1 + 100) != param_2) {
    if (*(int *)(param_1 + 100) != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005a15b2,&UNK_005a4c4c,0x1aa);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *(int *)(param_1 + 100) = param_2;
    *(undefined8 *)(param_1 + 0x68) = param_3;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    uVar5 = *(uint *)(lVar2 + 0x40);
    if ((ulong)uVar5 != 0) {
      lVar3 = *(long *)(lVar2 + 0x38);
      uVar6 = 0;
      do {
        lVar1 = uVar6 * 8;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(*(long *)(lVar3 + lVar1) + 0x60) = 0;
      } while (uVar5 != uVar6);
    }
    uVar5 = 200;
    if (200 < *(uint *)(lVar2 + 0x5c)) {
      uVar5 = *(uint *)(lVar2 + 0x5c);
    }
    *(uint *)(lVar2 + 0x5c) = uVar5;
  }
  return in_RAX;
}

