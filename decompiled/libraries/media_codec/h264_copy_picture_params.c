/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_copy_picture_params(long param_1,long param_2)

{
  undefined8 uVar1;
  
  av_refstruct_replace(param_1 + 0x30,*(undefined8 *)(param_2 + 0x30));
  av_refstruct_replace(param_1 + 0x60,*(undefined8 *)(param_2 + 0x60));
  av_refstruct_replace(param_1 + 0x2d0,*(undefined8 *)(param_2 + 0x2d0));
  av_refstruct_replace(param_1 + 0x40,*(undefined8 *)(param_2 + 0x40));
  av_refstruct_replace(param_1 + 0x78,*(undefined8 *)(param_2 + 0x78));
  av_refstruct_replace(param_1 + 0x48,*(undefined8 *)(param_2 + 0x48));
  av_refstruct_replace(param_1 + 0x80,*(undefined8 *)(param_2 + 0x80));
  av_refstruct_replace(param_1 + 0x2e8,*(undefined8 *)(param_2 + 0x2e8));
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  (*(code *)PTR_memcpy_0058b460)(param_1 + 0xa4,param_2 + 0xa4,0x200);
  uVar1 = *(undefined8 *)(param_2 + 0x2ac);
  *(undefined8 *)(param_1 + 0x2a4) = *(undefined8 *)(param_2 + 0x2a4);
  *(undefined8 *)(param_1 + 0x2ac) = uVar1;
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  uVar1 = *(undefined8 *)(param_2 + 700);
  *(undefined8 *)(param_1 + 0x2b4) = *(undefined8 *)(param_2 + 0x2b4);
  *(undefined8 *)(param_1 + 700) = uVar1;
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_2 + 0x2f0);
  *(undefined8 *)(param_1 + 0x2c4) = *(undefined8 *)(param_2 + 0x2c4);
  *(undefined8 *)(param_1 + 0x2d8) = *(undefined8 *)(param_2 + 0x2d8);
  *(undefined4 *)(param_1 + 0x2e0) = *(undefined4 *)(param_2 + 0x2e0);
  *(undefined4 *)(param_1 + 0x2cc) = *(undefined4 *)(param_2 + 0x2cc);
  return;
}

