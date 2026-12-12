/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_flush_change(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  *(undefined4 *)(param_1 + 0x88b0) = 0x80000000;
  *(undefined4 *)(param_1 + 0x8bf4) = 1;
  ff_h264_remove_all_refs();
  uVar1 = _UNK_005e4a4c;
  *(undefined8 *)(param_1 + 0x855c) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x8550) = 0xffffffff00010000;
  *(undefined4 *)(param_1 + 0x8868) = uVar1;
  *(undefined4 *)(param_1 + 0x886c) = uVar1;
  *(undefined4 *)(param_1 + 0x8870) = uVar1;
  *(undefined4 *)(param_1 + 0x8874) = uVar1;
  *(undefined4 *)(param_1 + 0x8878) = uVar1;
  *(undefined4 *)(param_1 + 0x887c) = uVar1;
  *(undefined4 *)(param_1 + 0x8880) = uVar1;
  *(undefined4 *)(param_1 + 0x8884) = uVar1;
  *(undefined4 *)(param_1 + 0x8888) = uVar1;
  *(undefined4 *)(param_1 + 0x888c) = uVar1;
  *(undefined4 *)(param_1 + 0x8890) = uVar1;
  *(undefined4 *)(param_1 + 0x8894) = uVar1;
  *(undefined4 *)(param_1 + 0x8898) = uVar1;
  *(undefined4 *)(param_1 + 0x889c) = uVar1;
  *(undefined4 *)(param_1 + 0x88a0) = uVar1;
  *(undefined4 *)(param_1 + 0x88a4) = uVar1;
  if (*(long *)(param_1 + 0x6f50) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x6f50) + 700) = 0;
    uVar3 = 0;
    lVar5 = *(long *)(param_1 + 0x87d8);
    if (lVar5 != 0) {
      plVar4 = (long *)(param_1 + 0x87e0);
      do {
        if (lVar5 != *(long *)(param_1 + 0x6f50)) {
          iVar2 = (int)uVar3;
          uVar3 = (ulong)(iVar2 + 1);
          *(long *)(param_1 + 0x87d8 + (long)iVar2 * 8) = lVar5;
        }
        lVar5 = *plVar4;
        plVar4 = plVar4 + 1;
      } while (lVar5 != 0);
      uVar3 = (ulong)(int)uVar3;
    }
    *(undefined8 *)(param_1 + 0x87d8 + uVar3 * 8) = 0;
  }
  ff_h264_unref_picture(param_1 + 0x7250);
  *(undefined4 *)(param_1 + 0x7960) = 0;
  *(undefined8 *)(param_1 + 0x8bfc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8bf0) = 0;
  *(undefined4 *)(param_1 + 0x8be0) = 1;
  return;
}

