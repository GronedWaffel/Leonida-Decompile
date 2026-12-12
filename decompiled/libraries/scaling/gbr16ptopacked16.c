/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gbr16ptopacked16(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined1 auVar2 [16];
  int in_R8D;
  undefined1 in_ZMM7 [64];
  uint in_stack_00000008;
  int in_stack_00000010;
  
  if (0 < in_R8D) {
    auVar2 = vpcmpeqd_avx(in_ZMM7._0_16_,in_ZMM7._0_16_);
    iVar1 = in_stack_00000010 * 2 + -0x10;
                    /* WARNING: Could not recover jumptable at 0x00417d51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00f1c2d4 + *(int *)(&UNK_00f1c2d4 + (ulong)in_stack_00000008 * 4)))
              (CONCAT44(0x10 - in_stack_00000010,0x10 - in_stack_00000010),CONCAT44(iVar1,iVar1),
               param_3,param_4,_UNK_005e3280,_UNK_005e3080,param_7,auVar2._0_8_);
    return;
  }
  return;
}

