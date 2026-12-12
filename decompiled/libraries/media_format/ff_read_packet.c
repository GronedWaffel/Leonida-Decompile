/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_read_packet(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  av_init_packet(param_2);
  while( true ) {
    do {
      while( true ) {
        lVar1 = *(long *)(param_1 + 0x238);
        if (lVar1 != 0) {
          lVar2 = *(long *)(*(long *)(param_1 + 0x30) + (long)*(int *)(lVar1 + 0x2c) * 8);
          if (*(long *)(param_1 + 0x88) <= (long)*(int *)(param_1 + 0x248)) {
            probe_codec(param_1,lVar2,0);
          }
          if (*(int *)(lVar2 + 0x160) < 1) {
            ff_packet_list_get((long *)(param_1 + 0x238),param_2);
            *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) - *(int *)(param_2 + 0x20);
            return 0;
          }
        }
        uVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x58))(param_1,param_2);
        if ((int)uVar4 < 0) break;
        uVar4 = av_packet_make_refcounted();
        if ((int)uVar4 < 0) {
          av_packet_unref(param_2);
          return (ulong)uVar4;
        }
        uVar5 = handle_new_packet(param_1,param_2,1);
        if ((int)uVar5 < 1) {
          return uVar5;
        }
      }
      av_packet_unref(param_2);
    } while (uVar4 == 0xb0bbbaae);
    if (lVar1 == 0) {
      return (ulong)uVar4;
    }
    if (uVar4 == 0xffffffdd) break;
    if (*(int *)(param_1 + 0x2c) != 0) {
      uVar5 = 0;
      do {
        lVar1 = *(long *)(*(long *)(param_1 + 0x30) + uVar5 * 8);
        if (((*(int *)(lVar1 + 0x324) != 0) || (0 < *(int *)(lVar1 + 0x160))) &&
           (probe_codec(param_1,lVar1,0), 0 < *(int *)(lVar1 + 0x160))) {
          av_log(0,0,&UNK_0058c017,&UNK_0059ba8a,&UNK_005906a2,699);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x2c));
    }
  }
  return 0xffffffdd;
}

