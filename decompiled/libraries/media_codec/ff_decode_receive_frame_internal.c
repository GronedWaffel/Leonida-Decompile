/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_decode_receive_frame_internal(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  int iStack_4c;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  if (*(long *)(param_2 + 0xb8) != 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00592df9,&UNK_005a4ee1,0x280);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar1 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x28);
  lStack_48 = lVar2;
  if ((*(byte *)(lVar1 + 0x48) & 7) == 2) {
    *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(lVar2 + 0x9c);
    *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) | *(uint *)(lVar2 + 0x98);
    uVar7 = (**(code **)(lVar1 + 0x70))(param_1,param_2);
    if ((int)uVar7 == 0) {
      do {
        uVar7 = 0;
        if (*(int *)(*(long *)(param_1 + 0x10) + 0x10) == 1) {
          lStack_40 = 0;
          uVar7 = discard_samples(param_1,param_2,&lStack_40);
          if ((int)uVar7 != -0x23) goto code_r0x001cd340;
        }
        else {
code_r0x001cd340:
          if ((*(byte *)(param_2 + 0x114) & 4) == 0) {
            return uVar7;
          }
        }
        av_frame_unref(param_2);
        *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(lVar2 + 0x9c);
        *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) | *(uint *)(lVar2 + 0x98);
        uVar7 = (**(code **)(lVar1 + 0x70))(param_1,param_2);
      } while ((int)uVar7 == 0);
    }
  }
  else {
    lStack_40 = 0;
    do {
      if (*(long *)(param_2 + 0xb8) != 0) {
        uVar7 = 0;
        break;
      }
      if (*(long *)(param_1 + 0x328) < lStack_40) {
        return 0xffffffdd;
      }
      lVar1 = *(long *)(param_1 + 0x28);
      lVar2 = *(long *)(param_1 + 0x10);
      lVar3 = *(long *)(lVar1 + 0x28);
      if ((*(long *)(lVar3 + 0x18) == 0) && (*(int *)(lVar1 + 0x78) == 0)) {
        av_packet_unref(lVar3);
        uVar7 = ff_decode_get_packet(param_1,lVar3);
        if (-1 < (int)uVar7 || (int)uVar7 == -0x20464f45) goto code_r0x001cd440;
code_r0x001cd623:
        if ((int)uVar7 != -0x20464f45) {
          return uVar7;
        }
        goto code_r0x001cd63a;
      }
code_r0x001cd440:
      uVar7 = 0xdfb9b0bb;
      if ((*(int *)(lVar1 + 0x90) != 0) ||
         ((*(long *)(lVar3 + 0x18) == 0 &&
          ((*(byte *)(*(long *)(param_1 + 0x10) + 0x18) & 0x20) == 0)))) goto code_r0x001cd623;
      iStack_4c = 0;
      *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(lVar1 + 0x9c);
      *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) | *(uint *)(lVar1 + 0x98);
      uVar5 = (**(code **)(lVar2 + 0x70))(param_1,param_2,&iStack_4c,lVar3);
      if ((*(byte *)(lVar2 + 0x38) & 4) == 0) {
        *(undefined8 *)(param_2 + 0x90) = *(undefined8 *)(lVar3 + 0x10);
      }
      iVar8 = *(int *)(*(long *)(param_1 + 0x10) + 0x10);
      lStack_38 = lVar2;
      if (iVar8 == 1) {
        if (iStack_4c != 0) {
          uVar6 = discard_samples(param_1,param_2,&lStack_40);
          uVar9 = (ulong)uVar6;
          if (uVar6 != 0xffffffdd) goto code_r0x001cd50e;
        }
code_r0x001cd4ff:
        av_frame_unref(param_2);
        uVar9 = 0xffffffdd;
      }
      else {
        if (iVar8 != 0) {
          av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005a4ee1,0x1de);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        if ((iStack_4c == 0) || (uVar9 = 0, (*(byte *)(param_2 + 0x114) & 4) != 0))
        goto code_r0x001cd4ff;
      }
code_r0x001cd50e:
      if ((uVar5 == 0xffffffdd) || (uVar5 == 0xdfb9b0bb)) {
        av_log(0,0,&UNK_0058c017,&UNK_005af644,&UNK_005a4ee1,0x1e6);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      uVar6 = (uint)uVar9;
      if ((int)uVar5 < 0) {
        uVar9 = (ulong)uVar5;
        uVar6 = uVar5;
      }
      else if (*(int *)(*(long *)(param_1 + 0x10) + 0x10) == 0) {
        uVar5 = *(uint *)(lVar3 + 0x20);
      }
      if ((uVar6 == 0) && (*(long *)(param_2 + 0xb8) == 0)) {
        av_log(0,0,&UNK_0058c017,&UNK_005a4f7a,&UNK_005a4ee1,0x1ed);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      uVar7 = uVar9;
      if (uVar6 == 0xffffffdd) {
        uVar7 = 0;
      }
      if ((*(int *)(lVar1 + 0x78) == 0) || (iStack_4c != 0)) {
code_r0x001cd58c:
        iVar8 = *(int *)(lVar3 + 0x20) - uVar5;
        if ((iVar8 == 0 || *(int *)(lVar3 + 0x20) < (int)uVar5) || ((int)uVar7 < 0))
        goto code_r0x001cd3c3;
        *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + (long)(int)uVar5;
        *(int *)(lVar3 + 0x20) = iVar8;
        *(undefined8 *)(lVar3 + 8) = 0x8000000000000000;
        *(undefined8 *)(lVar3 + 0x10) = 0x8000000000000000;
        if ((*(byte *)(lStack_38 + 0x39) & 1) == 0) {
          lVar1 = *(long *)(lVar1 + 0x38);
          *(undefined8 *)(lVar1 + 8) = 0x8000000000000000;
          *(undefined8 *)(lVar1 + 0x10) = 0x8000000000000000;
        }
      }
      else {
        if (-1 < (int)uVar7) {
          *(undefined4 *)(lVar1 + 0x90) = 1;
          goto code_r0x001cd58c;
        }
        iVar8 = *(int *)(lVar1 + 0xa0);
        *(int *)(lVar1 + 0xa0) = iVar8 + 1;
        uVar7 = uVar9;
        if (0x14 < iVar8) {
          av_log(param_1,0x10,&UNK_005a99d8);
          *(undefined4 *)(lVar1 + 0x90) = 1;
          uVar7 = 0xdeb8aabe;
        }
code_r0x001cd3c3:
        av_packet_unref(lVar3);
      }
    } while (-1 < (int)uVar7);
  }
  if ((int)uVar7 == -0x20464f45) {
code_r0x001cd63a:
    uVar7 = 0xdfb9b0bb;
    *(undefined4 *)(lStack_48 + 0x90) = 1;
  }
  return uVar7;
}

