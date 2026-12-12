/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int new_pes_packet(long param_1,long *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [280];
  
  av_packet_unref(param_2);
  lVar5 = *(long *)(param_1 + 0x170);
  *param_2 = lVar5;
  param_2[3] = *(long *)(lVar5 + 8);
  iVar4 = *(int *)(param_1 + 0x34);
  *(int *)(param_2 + 4) = iVar4;
  if ((*(int *)(param_1 + 0x3c) != 0) &&
     (iVar4 + *(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x3c) + 6)) {
    av_log(*(undefined8 *)(param_1 + 0x18),0x18,&UNK_0059a8b4);
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 2;
  }
  if ((((*(char *)(param_1 + 0x48) == -0x43) && (*(int *)(param_1 + 8) == 0x32)) &&
      (uVar1 = *(uint *)(param_2 + 4), 7 < (int)uVar1)) &&
     (puVar2 = (undefined4 *)param_2[3], puVar2[1] == 0x7365786a)) {
    uVar7 = swap_bytes(*puVar2);
    if (uVar1 < uVar7) {
      av_log(*(undefined8 *)(param_1 + 0x18),0x18,&UNK_005aa77f);
      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 2;
    }
    else {
      param_2[3] = (long)puVar2 + (ulong)uVar7;
      *(uint *)(param_2 + 4) = uVar1 - uVar7;
    }
  }
  lVar5 = param_2[3];
  lVar3 = param_2[4];
  *(undefined1 (*) [32])(lVar5 + 0x20 + (long)(int)lVar3) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar5 + (int)lVar3) = ZEXT1232(ZEXT812(0));
  lVar5 = *(long *)(param_1 + 0x28);
  if (((lVar5 == 0) || (*(int *)(param_1 + 8) != 0x83)) || (*(int *)(param_1 + 0x44) != 0x76)) {
    lVar5 = *(long *)(param_1 + 0x20);
  }
  *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)(lVar5 + 8);
  lVar5 = *(long *)(param_1 + 0x58);
  param_2[1] = *(long *)(param_1 + 0x50);
  param_2[2] = lVar5;
  param_2[9] = *(long *)(param_1 + 0x60);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x58) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x34) = 0;
  av_buffer_unref(param_1 + 0x170);
  puVar6 = (undefined1 *)av_packet_new_side_data(param_2,0x13,1);
  if (puVar6 != (undefined1 *)0x0) {
    *puVar6 = *(undefined1 *)(param_1 + 0x48);
    lVar5 = *(long *)(param_1 + 0x20);
    if (*(int *)(*(long *)(lVar5 + 0x10) + 4) == 0x18009) {
      uStack_140 = 0;
      uStack_148 = 0;
      ffio_init_read_context(auStack_138,param_2[3],(int)param_2[4]);
      ff_id3v2_read_dict(0,auStack_138,&uStack_148,&UNK_0058e32f,&uStack_140);
      iVar4 = ff_id3v2_parse_priv_dict(&uStack_148,uStack_140);
      ff_id3v2_free_extra_meta(&uStack_140);
      if (iVar4 < 0) {
        av_dict_free(&uStack_148);
        return iVar4;
      }
      iVar4 = av_dict_count(uStack_148);
      if (iVar4 != 0) {
        iVar4 = av_dict_copy(lVar5 + 0x50,uStack_148,0);
        if (iVar4 != 0) {
          av_dict_free(&uStack_148);
          if (-1 < iVar4) {
            return 0;
          }
          return iVar4;
        }
        *(byte *)(lVar5 + 200) = *(byte *)(lVar5 + 200) | 1;
      }
      av_dict_free(&uStack_148);
    }
    return 0;
  }
  return -0xc;
}

