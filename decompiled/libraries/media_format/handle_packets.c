/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int handle_packets(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_140;
  undefined1 auStack_138 [188];
  undefined1 auStack_7c [32];
  undefined1 auStack_5c [32];
  
  lVar1 = *(long *)(param_1 + 8);
  lVar5 = avio_seek(*(undefined8 *)(lVar1 + 0x20),0,1);
  if (lVar5 != *(long *)(param_1 + 0x50)) {
    lVar5 = 0;
    av_log(*(undefined8 *)(param_1 + 8),0x38,&UNK_005a010f);
    do {
      lVar2 = *(long *)(param_1 + 0x2088 + lVar5 * 8);
      if (lVar2 != 0) {
        if (*(int *)(lVar2 + 0x1c) == 1) {
          *(undefined4 *)(lVar2 + 0x28) = 0xffffffff;
        }
        else if (*(int *)(lVar2 + 0x1c) == 0) {
          lVar2 = *(long *)(lVar2 + 0x28);
          av_buffer_unref(lVar2 + 0x170);
          *(undefined8 *)(lVar2 + 0x30) = 4;
        }
        lVar2 = *(long *)(param_1 + 0x2088 + lVar5 * 8);
        *(undefined4 *)(lVar2 + 8) = 0xffffffff;
        *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x2000);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  auStack_7c = ZEXT1232(ZEXT812(0));
  auStack_5c = auStack_7c;
  if (param_2 == 0) {
    do {
      if (1 < *(int *)(param_1 + 0x40)) {
        iVar3 = -0x23;
        break;
      }
      if (*(int *)(param_1 + 0x40) == 1) goto code_r0x001915d4;
      iVar3 = read_packet(lVar1,auStack_138,*(undefined4 *)(param_1 + 0x10),&uStack_140);
      uVar7 = uStack_140;
      if (iVar3 != 0) break;
      uVar6 = avio_seek(*(undefined8 *)(lVar1 + 0x20),0,1);
      iVar3 = handle_packet(param_1,uVar7,uVar6);
      iVar4 = *(int *)(param_1 + 0x10) + -0xbc;
      if (*(int *)(param_1 + 0x10) == 0xc0) {
        iVar4 = 0;
      }
      if (0 < iVar4) {
        avio_skip(*(undefined8 *)(lVar1 + 0x20),iVar4);
      }
    } while (iVar3 == 0);
  }
  else {
    lVar5 = 1;
    if (1 < param_2) {
      lVar5 = param_2;
    }
    do {
      lVar5 = lVar5 + -1;
      iVar3 = -0x23;
      if ((lVar5 == 0) || (1 < *(int *)(param_1 + 0x40))) break;
      if (*(int *)(param_1 + 0x40) == 1) goto code_r0x001915d4;
      iVar3 = read_packet(lVar1,auStack_138,*(undefined4 *)(param_1 + 0x10),&uStack_140);
      uVar7 = uStack_140;
      if (iVar3 != 0) break;
      uVar6 = avio_seek(*(undefined8 *)(lVar1 + 0x20),0,1);
      iVar3 = handle_packet(param_1,uVar7,uVar6);
      iVar4 = *(int *)(param_1 + 0x10) + -0xbc;
      if (*(int *)(param_1 + 0x10) == 0xc0) {
        iVar4 = 0;
      }
      if (0 < iVar4) {
        avio_skip(*(undefined8 *)(lVar1 + 0x20),iVar4);
      }
    } while (iVar3 == 0);
  }
code_r0x001915e1:
  uVar7 = avio_seek(*(undefined8 *)(lVar1 + 0x20),0,1);
  *(undefined8 *)(param_1 + 0x50) = uVar7;
  return iVar3;
code_r0x001915d4:
  iVar3 = 0;
  goto code_r0x001915e1;
}

