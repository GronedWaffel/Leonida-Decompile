/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * format_child_class_iterate(ulong *param_1)

{
  code *pcVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  ulong uVar5;
  ulong uStack_28;
  
  uStack_28 = *param_1 & 0xffff;
  iVar4 = (int)(*param_1 >> 0x10);
  if (iVar4 == 0) {
    puVar3 = ff_avio_class;
    iVar4 = 1;
  }
  else if (iVar4 == 2) {
code_r0x001922d5:
    uVar5 = 0;
    do {
      lVar2 = av_demuxer_iterate(&uStack_28);
      if (lVar2 == 0) {
        iVar4 = 3;
        puVar3 = (undefined1 *)0x0;
        goto code_r0x00192316;
      }
      puVar3 = *(undefined1 **)(lVar2 + 0x28);
    } while (puVar3 == (undefined1 *)0x0);
    iVar4 = 2;
  }
  else if (iVar4 == 1) {
    do {
      lVar2 = av_muxer_iterate(&uStack_28);
      if (lVar2 == 0) {
        uStack_28 = 0;
        goto code_r0x001922d5;
      }
      puVar3 = *(undefined1 **)(lVar2 + 0x38);
    } while (puVar3 == (undefined1 *)0x0);
    iVar4 = 1;
  }
  else {
    puVar3 = (undefined1 *)0x0;
  }
  uVar5 = uStack_28;
  if (0xffff < uStack_28) {
    av_log(0,0,&UNK_0058c017,&UNK_0059cc64,&UNK_005aa8a5,0x76);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
code_r0x00192316:
  *param_1 = (uint)(iVar4 << 0x10) | uVar5;
  return puVar3;
}

