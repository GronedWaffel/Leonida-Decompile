/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_IHDR(long param_1,undefined8 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  char cStack_25;
  byte bStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    if (param_3 == 0xd) {
      *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 1;
      png_read_data(param_1,&uStack_2d,0xd);
      png_calculate_crc(param_1,&uStack_2d,0xd);
      png_crc_finish(param_1,0);
      uVar6 = swap_bytes(uStack_2d);
      if ((-1 < (int)uVar6) && (iVar5 = swap_bytes(uStack_29), -1 < iVar5)) {
        *(uint *)(param_1 + 400) = uVar6;
        *(int *)(param_1 + 0x194) = iVar5;
        *(char *)(param_1 + 0x200) = cStack_25;
        *(undefined1 *)(param_1 + 0x1fc) = uStack_21;
        *(byte *)(param_1 + 0x1ff) = bStack_24;
        *(undefined1 *)(param_1 + 0x37c) = uStack_22;
        *(undefined1 *)(param_1 + 0x3b8) = uStack_23;
        cVar2 = '\x01';
        if (bStack_24 < 7) {
          cVar2 = (char)(0x4010201030101 >> ((ulong)((uint)bStack_24 * 8) & 0x3f));
        }
        *(char *)(param_1 + 0x203) = cVar2;
        bVar3 = cVar2 * cStack_25;
        *(byte *)(param_1 + 0x202) = bVar3;
        if (bVar3 < 8) {
          uVar4 = (ulong)bVar3 * (ulong)uVar6 + 7 >> 3;
        }
        else {
          uVar4 = (ulong)(bVar3 >> 3) * (ulong)uVar6;
        }
        *(ulong *)(param_1 + 0x1a0) = uVar4;
        png_set_IHDR(param_1,param_2);
        return;
      }
      png_error(param_1,&UNK_0059ca77);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    puVar7 = &UNK_005adc46;
  }
  else {
    puVar7 = &UNK_0058d33d;
  }
  png_chunk_error(param_1,puVar7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

