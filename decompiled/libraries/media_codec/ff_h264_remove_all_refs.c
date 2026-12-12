/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_remove_all_refs(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  lVar5 = 0;
  do {
    lVar1 = *(long *)(param_1 + 0x86d8 + lVar5 * 8);
    if (lVar1 != 0) {
      *(undefined4 *)(lVar1 + 700) = 0;
      lVar2 = *(long *)(param_1 + 0x87d8);
      plVar3 = (long *)(param_1 + 0x87e0);
      while (lVar2 != 0) {
        if (lVar1 == lVar2) {
          *(undefined4 *)(lVar1 + 700) = 4;
          break;
        }
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
      }
      *(undefined4 *)(lVar1 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0x86d8 + lVar5 * 8) = 0;
      *(int *)(param_1 + 0x8be8) = *(int *)(param_1 + 0x8be8) + -1;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  uVar4 = *(uint *)(param_1 + 0x8bec);
  if (uVar4 != 0) {
    if (**(long **)(param_1 + 0x7250) == 0) {
      ff_h264_unref_picture(param_1 + 0x7250);
      ff_h264_ref_picture(param_1 + 0x7250,*(undefined8 *)(param_1 + 0x85d8));
      uVar4 = *(uint *)(param_1 + 0x8bec);
    }
    if (0 < (int)uVar4) {
      uVar6 = 0;
      do {
        lVar5 = *(long *)(param_1 + 0x85d8 + uVar6 * 8);
        *(undefined4 *)(lVar5 + 700) = 0;
        lVar1 = *(long *)(param_1 + 0x87d8);
        plVar3 = (long *)(param_1 + 0x87e0);
        while (lVar1 != 0) {
          if (lVar5 == lVar1) {
            *(undefined4 *)(lVar5 + 700) = 4;
            break;
          }
          lVar1 = *plVar3;
          plVar3 = plVar3 + 1;
        }
        *(undefined8 *)(param_1 + 0x85d8 + uVar6 * 8) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar4);
    }
  }
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined4 *)(param_1 + 0x8bec) = 0;
  *(undefined1 (*) [32])(param_1 + 0x85a8) = ZEXT1632(auVar7);
  *(undefined1 (*) [32])(param_1 + 0x8568) = ZEXT1632(auVar7);
  *(undefined1 (*) [32])(param_1 + 0x8588) = ZEXT1632(auVar7);
  *(undefined1 (*) [32])(param_1 + 0x85b8) = ZEXT1632(auVar7);
  return;
}

