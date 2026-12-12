/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * avformat_new_stream(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puStack_20;
  
  if (*(uint *)(param_1 + 0xec) <= *(uint *)(param_1 + 0x2c)) {
    av_log(param_1,0x10,&UNK_0059dbc3);
    return (undefined8 *)0x0;
  }
  lVar2 = av_realloc_array(*(undefined8 *)(param_1 + 0x30),(ulong)*(uint *)(param_1 + 0x2c) + 1,8);
  if (lVar2 != 0) {
    *(long *)(param_1 + 0x30) = lVar2;
    puVar3 = (undefined8 *)av_mallocz(0x360);
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = stream_class;
      puStack_20 = puVar3;
      lVar2 = avcodec_parameters_alloc();
      puVar3[2] = lVar2;
      if (lVar2 != 0) {
        puVar3[0x1b] = param_1;
        lVar2 = av_packet_alloc();
        puVar3[0x67] = lVar2;
        if (lVar2 != 0) {
          uVar4 = 0x8000000000000000;
          if (*(long *)(param_1 + 8) == 0) {
code_r0x00191e70:
            puVar3[0x6a] = uVar4;
            uVar4 = _UNK_005e43e0;
            uVar1 = *(uint *)(param_1 + 0x2c);
            *(uint *)(puVar3 + 1) = uVar1;
            puVar3[5] = 0x8000000000000000;
            puVar3[6] = 0x8000000000000000;
            puVar3[0x69] = 0x8000000000000000;
            *(undefined4 *)((long)puVar3 + 0x324) = *(undefined4 *)(param_1 + 0x10c);
            puVar3[0x34] = 0x8000000000000000;
            *(undefined4 *)(puVar3 + 0x35) = 0;
            puVar3[99] = 0x8000000000000000;
            puVar3[0x5b] = 0x8000000000000000;
            puVar3[0x4a] = uVar4;
            puVar3[0x4b] = uVar4;
            puVar3[0x4c] = uVar4;
            puVar3[0x4d] = uVar4;
            puVar3[0x4e] = uVar4;
            puVar3[0x4f] = uVar4;
            puVar3[0x50] = uVar4;
            puVar3[0x51] = uVar4;
            puVar3[0x52] = uVar4;
            puVar3[0x53] = uVar4;
            puVar3[0x54] = uVar4;
            puVar3[0x55] = uVar4;
            puVar3[0x56] = uVar4;
            puVar3[0x57] = uVar4;
            puVar3[0x58] = uVar4;
            puVar3[0x59] = uVar4;
            puVar3[0x5a] = 0x8000000000000000;
            puVar3[9] = 0x100000000;
            *(undefined4 *)(puVar3 + 0x23) = 1;
            *(uint *)(param_1 + 0x2c) = uVar1 + 1;
            *(undefined8 **)(*(long *)(param_1 + 0x30) + (ulong)uVar1 * 8) = puVar3;
            return puVar3;
          }
          lVar2 = avcodec_alloc_context3(0);
          puVar3[0x1f] = lVar2;
          if (lVar2 != 0) {
            puVar5 = (undefined8 *)av_mallocz(0x68);
            puVar3[0x27] = puVar5;
            if (puVar5 != (undefined8 *)0x0) {
              *puVar5 = 0x8000000000000000;
              puVar5[9] = 0x8000000000000000;
              puVar5[0xb] = 0x8000000000000000;
              avpriv_set_pts_info(puVar3,0x21,1,90000);
              uVar4 = 0x7ffeffffffffffff;
              goto code_r0x00191e70;
            }
          }
        }
      }
      ff_free_stream(&puStack_20);
    }
  }
  return (undefined8 *)0x0;
}

