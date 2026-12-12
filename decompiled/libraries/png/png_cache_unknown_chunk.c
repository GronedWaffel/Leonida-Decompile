/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_cache_unknown_chunk(long param_1,uint param_2)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  
  if (*(long *)(param_1 + 0x3d8) != 0) {
    png_free(param_1);
    *(undefined8 *)(param_1 + 0x3d8) = 0;
  }
  uVar3 = (ulong)param_2;
  if ((*(ulong *)(param_1 + 0x3c8) + 1 < 2) || (uVar3 <= *(ulong *)(param_1 + 0x3c8))) {
    uVar1 = *(undefined4 *)(param_1 + 0x1b0);
    *(char *)(param_1 + 0x3d0) = (char)((uint)uVar1 >> 0x18);
    *(char *)(param_1 + 0x3d1) = (char)((uint)uVar1 >> 0x10);
    *(char *)(param_1 + 0x3d2) = (char)((uint)uVar1 >> 8);
    *(char *)(param_1 + 0x3d3) = (char)uVar1;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    *(ulong *)(param_1 + 0x3e0) = uVar3;
    *(undefined1 *)(param_1 + 1000) = *(undefined1 *)(param_1 + 0xc4);
    if (param_2 == 0) {
      *(undefined8 *)(param_1 + 0x3d8) = 0;
      goto code_r0x0016b079;
    }
    lVar2 = png_malloc_warn(param_1,uVar3);
    *(long *)(param_1 + 0x3d8) = lVar2;
  }
  else {
    lVar2 = 0;
  }
  if ((param_2 != 0) && (lVar2 == 0)) {
    png_crc_finish(param_1,param_2);
    png_chunk_benign_error(param_1,&UNK_005a93d2);
    return 0;
  }
  if (param_2 != 0) {
    png_read_data(param_1,lVar2,uVar3);
    png_calculate_crc(param_1,lVar2,uVar3);
  }
code_r0x0016b079:
  png_crc_finish(param_1,0);
  return 1;
}

