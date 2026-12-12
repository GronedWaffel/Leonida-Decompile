/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 inflateReset2(long param_1,uint param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  uVar4 = 0xfffffffe;
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x40) != 0)) &&
      (*(code **)(param_1 + 0x48) != (code *)0x0)) &&
     (((plVar2 = *(long **)(param_1 + 0x38), plVar2 != (long *)0x0 && (*plVar2 == param_1)) &&
      ((int)plVar2[1] - 0x3f34U < 0x20)))) {
    if ((int)param_2 < 0) {
      if (param_2 < 0xfffffff1) {
        return 0xfffffffe;
      }
      iVar6 = 0;
      uVar5 = -param_2;
    }
    else {
      iVar6 = (param_2 >> 4) + 5;
      uVar5 = param_2 & 0xf;
      if (0x2f < param_2) {
        uVar5 = param_2;
      }
    }
    if ((uVar5 - 8 < 8) || (uVar5 == 0)) {
      if ((plVar2[9] == 0) || (*(uint *)(plVar2 + 7) == uVar5)) {
        *(int *)(plVar2 + 2) = iVar6;
        *(uint *)(plVar2 + 7) = uVar5;
      }
      else {
        (**(code **)(param_1 + 0x48))(*(undefined8 *)(param_1 + 0x50));
        plVar2[9] = 0;
        lVar3 = *(long *)(param_1 + 0x40);
        *(int *)(plVar2 + 2) = iVar6;
        *(uint *)(plVar2 + 7) = uVar5;
        if (lVar3 == 0) {
          return 0xfffffffe;
        }
      }
      uVar4 = 0xfffffffe;
      if ((((*(long *)(param_1 + 0x48) != 0) &&
           (plVar2 = *(long **)(param_1 + 0x38), plVar2 != (long *)0x0)) && (*plVar2 == param_1)) &&
         ((int)plVar2[1] - 0x3f34U < 0x20)) {
        auVar7._0_12_ = ZEXT812(0);
        auVar7._12_4_ = 0;
        *(undefined8 *)((long)plVar2 + 0x3c) = 0;
        *(undefined4 *)((long)plVar2 + 0x44) = 0;
        plVar2[5] = 0;
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined1 (*) [16])(param_1 + 0x28) = auVar7;
        if (*(uint *)(plVar2 + 2) != 0) {
          *(ulong *)(param_1 + 0x60) = (ulong)(*(uint *)(plVar2 + 2) & 1);
        }
        plVar2[1] = 0x3f34;
        *(undefined8 *)((long)plVar2 + 0x14) = 0xffffffff00000000;
        plVar1 = plVar2 + 0xab;
        *(undefined4 *)((long)plVar2 + 0x1c) = 0x8000;
        plVar2[6] = 0;
        plVar2[10] = 0;
        *(undefined4 *)(plVar2 + 0xb) = 0;
        plVar2[0x12] = (long)plVar1;
        plVar2[0xe] = (long)plVar1;
        plVar2[0xd] = (long)plVar1;
        plVar2[0x37d] = -0xffffffff;
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

