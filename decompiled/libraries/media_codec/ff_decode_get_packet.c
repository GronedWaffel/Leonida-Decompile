/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_decode_get_packet(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong in_RAX;
  ulong uVar5;
  uint *puVar6;
  undefined *puVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uStack_38;
  
  lVar2 = *(long *)(param_1 + 0x28);
  uVar5 = 0xdfb9b0bb;
  if ((*(int *)(lVar2 + 0x78) == 0) &&
     (uVar5 = 0xdeb8aabe, uStack_38 = in_RAX, *(int *)(lVar2 + 4) == 0)) {
    do {
      uVar5 = av_bsf_receive_packet(*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30),param_2);
      if (-1 < (int)uVar5) {
        if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x39) & 1) == 0) {
          lVar3 = *(long *)(param_1 + 0x28);
          av_packet_unref(*(undefined8 *)(lVar3 + 0x38));
          if ((param_2 == 0) ||
             (uVar4 = av_packet_copy_props(*(undefined8 *)(lVar3 + 0x38),param_2), -1 < (int)uVar4))
          goto code_r0x001cd14b;
          uVar5 = (ulong)uVar4;
        }
        else {
code_r0x001cd14b:
          puVar6 = (uint *)av_packet_get_side_data(param_2,2,&uStack_38);
          if (puVar6 == (uint *)0x0) {
            return 0;
          }
          uVar5 = 0xffffffea;
          puVar7 = &UNK_005a993d;
          if ((*(byte *)(*(long *)(param_1 + 0x10) + 0x19) & 0x40) == 0) {
code_r0x001cd220:
            av_log(param_1,0x10,puVar7);
          }
          else {
            uVar5 = 0xbebbb1b7;
            uVar8 = uStack_38;
            if (uStack_38 < 4) {
code_r0x001cd190:
              uStack_38 = uVar8;
              puVar7 = &UNK_0058d8cf;
              goto code_r0x001cd220;
            }
            uVar4 = *puVar6;
            uVar8 = uStack_38 - 4;
            puVar9 = puVar6 + 1;
            if ((uVar4 & 4) != 0) {
              if (uVar8 < 4) goto code_r0x001cd190;
              uVar1 = *puVar9;
              if ((int)uVar1 < 1) {
                puVar7 = &UNK_005a2bf2;
                uStack_38 = uVar8;
                goto code_r0x001cd220;
              }
              puVar9 = puVar6 + 2;
              uVar8 = uStack_38 - 8;
              *(uint *)(param_1 + 0x158) = uVar1;
            }
            if ((uVar4 & 8) == 0) {
              return 0;
            }
            puVar7 = &UNK_0058d8cf;
            uStack_38 = uVar8;
            if (uVar8 < 8) goto code_r0x001cd220;
            uStack_38 = uVar8 - 8;
            *(uint *)(param_1 + 0x70) = *puVar9;
            *(uint *)(param_1 + 0x74) = puVar9[1];
            uVar4 = ff_set_dimensions(param_1);
            uVar5 = (ulong)uVar4;
            if (-1 < (int)uVar4) {
              return 0;
            }
          }
          av_log(param_1,0x10,&UNK_0058fc1b);
          if ((*(byte *)(param_1 + 0x210) & 8) == 0) {
            return 0;
          }
        }
        av_packet_unref(param_2);
      }
      if ((int)uVar5 != -0x23) goto code_r0x001cd2a8;
      if (((*(long *)(*(long *)(lVar2 + 0x80) + 0x18) == 0) &&
          (*(int *)(*(long *)(lVar2 + 0x80) + 0x38) == 0)) && (*(int *)(lVar2 + 0xa4) == 0)) {
        return 0xffffffdd;
      }
      uVar4 = av_bsf_send_packet(*(undefined8 *)(lVar2 + 0x30));
    } while (-1 < (int)uVar4);
    uVar5 = (ulong)uVar4;
    av_packet_unref(*(undefined8 *)(lVar2 + 0x80));
code_r0x001cd2a8:
    if ((int)uVar5 == -0x20464f45) {
      uVar5 = 0xdfb9b0bb;
      *(undefined4 *)(lVar2 + 0x78) = 1;
    }
  }
  return uVar5;
}

