/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c836a) */

void eit_cb(long param_1,byte *param_2,uint param_3,undefined8 param_4,undefined8 param_5,
           undefined8 param_6)

{
  byte *pbVar1;
  short sVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined1 uVar8;
  undefined7 uVar9;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_c8;
  undefined1 auStack_b8 [24];
  ulong uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined *puStack_30;
  
  uVar9 = (undefined7)((ulong)param_6 >> 8);
  uVar8 = (undefined1)param_6;
  lVar3 = *(long *)(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x12090) == 0) {
    puStack_30 = &UNK_0018ca66;
    lVar5 = avformat_new_stream(*(undefined8 *)(lVar3 + 8),0);
    *(long *)(lVar3 + 0x12090) = lVar5;
    if (lVar5 == 0) {
      return;
    }
    *(undefined4 *)(lVar5 + 0xc) = 0x12;
    **(undefined8 **)(lVar5 + 0x10) = 0x1800200000002;
    iVar7 = *(int *)(lVar5 + 0x44);
  }
  else {
    iVar7 = *(int *)(*(long *)(lVar3 + 0x12090) + 0x44);
  }
  if ((((iVar7 != 0x30) && (4 < (int)param_3)) && (8 < param_3)) &&
     ((pbVar1 = param_2 + (long)(int)param_3 + -4, param_2 + 5 < pbVar1 &&
      (uVar6 = (ulong)*param_2,
      0xdd < (byte)(*param_2 + 0x90) && (param_2 + 7 < pbVar1 && param_2 + 6 < pbVar1))))) {
    sVar2 = *(short *)(param_2 + 3);
    puStack_30 = &UNK_0018cb05;
    av_log(*(undefined8 *)(lVar3 + 8),0x38,&UNK_0059180c);
    if (sVar2 == -1) {
      plVar4 = *(long **)(lVar3 + 8);
      iVar7 = 0x38;
      uStack_90 = CONCAT71(uVar9,uVar8);
      puStack_c8 = auStack_b8;
      puStack_d0 = &stack0x00000008;
      uStack_d8 = 0x3000000018;
      if (((plVar4 != (long *)0x0) && (lVar3 = *plVar4, lVar3 != 0)) &&
         ((0x320f01 < *(int *)(lVar3 + 0x18) && ((long)*(int *)(lVar3 + 0x1c) != 0)))) {
        iVar7 = *(int *)((long)plVar4 + (long)*(int *)(lVar3 + 0x1c)) + 0x38;
      }
      if (av_log_callback != (code *)0x0) {
        uStack_a0 = uVar6;
        uStack_98 = param_5;
        (*av_log_callback)(plVar4,iVar7,&UNK_0059718c,&uStack_d8);
      }
      return;
    }
    lVar5 = *(long *)(lVar3 + 0x48);
    if (lVar5 != 0) {
      puStack_30 = &UNK_0018cb1e;
      av_packet_unref(lVar5);
      *(byte **)(lVar5 + 0x18) = param_2;
      *(uint *)(lVar5 + 0x20) = param_3;
      *(undefined4 *)(*(long *)(lVar3 + 0x48) + 0x24) =
           *(undefined4 *)(*(long *)(lVar3 + 0x12090) + 8);
      *(undefined4 *)(lVar3 + 0x40) = 1;
    }
  }
  return;
}

