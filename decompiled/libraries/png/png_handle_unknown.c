/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_unknown(long param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  
  if (*(long *)(param_1 + 0x350) == 0) {
    if (param_4 == 0) {
      param_4 = *(int *)(param_1 + 0x358);
      if (param_4 != 3) goto code_r0x0016ae79;
code_r0x0016ae94:
      iVar3 = png_cache_unknown_chunk(param_1,param_3);
      if (iVar3 == 0) goto code_r0x0016aef0;
    }
    else {
      if (param_4 == 3) goto code_r0x0016ae94;
code_r0x0016ae79:
      if ((param_4 == 2) && ((*(byte *)(param_1 + 0x1b3) & 0x20) != 0)) goto code_r0x0016ae94;
      png_crc_finish(param_1,param_3);
    }
code_r0x0016aea2:
    if (param_4 == 3) {
code_r0x0016aebd:
      iVar3 = *(int *)(param_1 + 0x3c4);
      if (iVar3 == 0) {
code_r0x0016aefd:
        png_set_unknown_chunks(param_1,param_2,param_1 + 0x3d0,1);
        goto code_r0x0016af15;
      }
      bVar2 = true;
      if (iVar3 != 1) {
        if (iVar3 != 2) {
          *(int *)(param_1 + 0x3c4) = iVar3 + -1;
          goto code_r0x0016aefd;
        }
        *(undefined4 *)(param_1 + 0x3c4) = 1;
        png_chunk_benign_error(param_1,&UNK_0059068a);
      }
    }
    else {
      bVar2 = true;
      if (param_4 == 2) {
code_r0x0016aeb1:
        bVar2 = true;
        if ((*(byte *)(param_1 + 0x1b3) & 0x20) != 0) goto code_r0x0016aebd;
      }
    }
  }
  else {
    iVar3 = png_cache_unknown_chunk(param_1,param_3);
    if (iVar3 == 0) {
code_r0x0016aef0:
      bVar2 = true;
      goto code_r0x0016af18;
    }
    iVar3 = (**(code **)(param_1 + 0x350))(param_1,param_1 + 0x3d0);
    if (iVar3 < 0) {
      puVar4 = &UNK_005a3856;
      goto code_r0x0016af5f;
    }
    if (iVar3 == 0) {
      if (1 < param_4) goto code_r0x0016aea2;
      if (*(int *)(param_1 + 0x358) < 2) {
        png_chunk_warning(param_1,&UNK_0059396a);
        png_app_warning(param_1,&UNK_0059b9f5);
      }
      goto code_r0x0016aeb1;
    }
code_r0x0016af15:
    bVar2 = false;
  }
code_r0x0016af18:
  if (*(long *)(param_1 + 0x3d8) != 0) {
    png_free(param_1);
  }
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  if ((!bVar2) || ((*(byte *)(param_1 + 0x1b3) & 0x20) != 0)) {
    return;
  }
  puVar4 = &UNK_0058f6d6;
code_r0x0016af5f:
  png_chunk_error(param_1,puVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

