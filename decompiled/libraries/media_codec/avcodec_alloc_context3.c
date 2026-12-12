/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * avcodec_alloc_context3(long param_1)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined4 uVar9;
  
  puVar7 = (undefined8 *)av_mallocz(0x370);
  if (puVar7 == (undefined8 *)0x0) {
code_r0x0030cfe7:
    puVar7 = (undefined8 *)0x0;
  }
  else {
    uVar9 = 0;
    (*(code *)PTR_memset_0058b470)(puVar7 + 1,0,0x360);
    *puVar7 = av_codec_context_class;
    if (param_1 == 0) {
      *(undefined4 *)((long)puVar7 + 0xc) = 0xffffffff;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x10);
      *(uint *)((long)puVar7 + 0xc) = uVar1;
      puVar7[2] = param_1;
      *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param_1 + 0x14);
      uVar9 = 0;
      if ((ulong)uVar1 < 4) {
        uVar9 = *(undefined4 *)(&UNK_005b0640 + (ulong)uVar1 * 4);
      }
    }
    av_opt_set_defaults2(puVar7,uVar9,uVar9);
    av_channel_layout_uninit(puVar7 + 0x2c);
    uVar5 = _UNK_005b0128;
    uVar4 = _UNK_005b0120;
    *(undefined8 *)((long)puVar7 + 100) = 0x100000000;
    *(undefined8 *)((long)puVar7 + 0x54) = uVar4;
    *(undefined8 *)((long)puVar7 + 0x5c) = uVar5;
    uVar5 = _UNK_005b0138;
    uVar4 = _UNK_005b0130;
    puVar7[0x33] = avcodec_default_get_buffer2;
    puVar7[0x18] = avcodec_default_get_format;
    puVar7[0x66] = avcodec_default_get_encode_buffer;
    puVar7[0x54] = avcodec_default_execute;
    puVar7[0x55] = avcodec_default_execute2;
    puVar7[0x10] = uVar4;
    puVar7[0x11] = uVar5;
    *(undefined8 *)((long)puVar7 + 0x15c) = 0xffffffff;
    if (param_1 == 0) {
      return puVar7;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      plVar8 = (long *)av_mallocz();
      puVar7[4] = plVar8;
      if (plVar8 == (long *)0x0) {
        av_free(puVar7);
        goto code_r0x0030cfe7;
      }
      if (*(long *)(param_1 + 0x20) != 0) {
        *plVar8 = *(long *)(param_1 + 0x20);
        av_opt_set_defaults(plVar8);
      }
    }
    plVar8 = *(long **)(param_1 + 0x60);
    if (plVar8 != (long *)0x0) {
      lVar2 = *plVar8;
      while (lVar2 != 0) {
        iVar6 = av_opt_set(puVar7,lVar2,plVar8[1],0);
        if (iVar6 < 0) {
          av_log(0,0,&UNK_0058c017,&UNK_0059d11d,&UNK_005afa47,0x8e);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        lVar2 = plVar8[3];
        plVar8 = plVar8 + 3;
      }
    }
  }
  return puVar7;
}

