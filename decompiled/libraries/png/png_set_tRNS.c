/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_tRNS(long param_1,long param_2,long param_3,int param_4,undefined8 *param_5)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    png_free_data(param_1,param_2,0x2000,0);
    if (param_4 - 1U < 0x100) {
      uVar3 = png_malloc(param_1,0x100);
      *(undefined8 *)(param_2 + 0xb8) = uVar3;
      (*(code *)PTR_memcpy_0058b460)(uVar3,param_3,param_4);
      *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 0x20;
      *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x10;
    }
    else {
      uVar3 = *(undefined8 *)(param_2 + 0xb8);
    }
    *(undefined8 *)(param_1 + 0x280) = uVar3;
  }
  if (param_5 == (undefined8 *)0x0) {
    *(short *)(param_2 + 0x22) = (short)param_4;
    if (param_4 == 0) {
      return;
    }
    goto code_r0x0016de63;
  }
  if (*(byte *)(param_2 + 0x24) < 0x10) {
    uVar2 = ~(-1 << (*(byte *)(param_2 + 0x24) & 0x1f));
    if (*(char *)(param_2 + 0x25) == '\x02') {
      if ((*(ushort *)((long)param_5 + 2) <= uVar2) && (*(ushort *)((long)param_5 + 4) <= uVar2)) {
        uVar1 = *(ushort *)((long)param_5 + 6);
        goto joined_r0x0016de2e;
      }
code_r0x0016de30:
      png_warning(param_1,&UNK_00592727);
    }
    else if (*(char *)(param_2 + 0x25) == '\0') {
      uVar1 = *(ushort *)(param_5 + 1);
joined_r0x0016de2e:
      if (uVar2 < uVar1) goto code_r0x0016de30;
    }
  }
  *(undefined2 *)(param_2 + 200) = *(undefined2 *)(param_5 + 1);
  *(undefined8 *)(param_2 + 0xc0) = *param_5;
  *(ushort *)(param_2 + 0x22) = (short)param_4 + (ushort)(param_4 == 0);
code_r0x0016de63:
  *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 0x20;
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x10;
  return;
}

