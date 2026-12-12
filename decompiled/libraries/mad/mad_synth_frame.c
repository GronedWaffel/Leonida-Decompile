/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mad_synth_frame(long param_1,int *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 2 - (uint)(param_2[1] == 0);
  if (*param_2 == 1) {
    iVar4 = 0xc;
  }
  else if (*param_2 == 3) {
    iVar4 = 0x12;
    if ((*(byte *)((long)param_2 + 0x21) & 0x10) == 0) {
      iVar4 = 0x24;
    }
  }
  else {
    iVar4 = 0x24;
  }
  uVar1 = param_2[6];
  *(uint *)(param_1 + 0x1004) = uVar1;
  *(short *)(param_1 + 0x1008) = (short)iVar3;
  *(short *)(param_1 + 0x100a) = (short)(iVar4 << 5);
  if ((*(byte *)(param_2 + 0xe) & 2) == 0) {
    pcVar2 = synth_full;
  }
  else {
    *(uint *)(param_1 + 0x1004) = uVar1 >> 1;
    *(short *)(param_1 + 0x100a) = (short)(iVar4 << 4);
    pcVar2 = synth_half;
  }
  (*pcVar2)(param_1,param_2,iVar3,iVar4);
  *(uint *)(param_1 + 0x1000) = iVar4 + *(int *)(param_1 + 0x1000) & 0xf;
  return;
}

