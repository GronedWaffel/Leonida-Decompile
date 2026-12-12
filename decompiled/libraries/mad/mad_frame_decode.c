/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 mad_frame_decode(int *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  
  param_1[0xe] = *(int *)(param_2 + 0x6c);
  uVar2 = param_1[8];
  if ((uVar2 & 8) == 0) {
    iVar1 = mad_header_decode(param_1,param_2);
    if (iVar1 == -1) goto code_r0x0014eaba;
    uVar2 = param_1[8];
  }
  param_1[8] = uVar2 & 0xfffffff7;
  iVar1 = (**(code **)(decoder_table + (ulong)(*param_1 - 1) * 8))(param_2,param_1);
  if (iVar1 != -1) {
    if (*param_1 == 3) {
      return 0;
    }
    mad_bit_init(auStack_28,*(undefined8 *)(param_2 + 0x30));
    *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_2 + 0x40);
    uVar3 = mad_bit_length(param_2 + 0x38,auStack_28);
    *(undefined4 *)(param_2 + 0x58) = uVar3;
    return 0;
  }
  if (*(char *)(param_2 + 0x71) == '\0') {
    *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_2 + 0x28);
  }
code_r0x0014eaba:
  *(undefined4 *)(param_2 + 0x58) = 0;
  return 0xffffffff;
}

