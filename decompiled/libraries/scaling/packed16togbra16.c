/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void packed16togbra16(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                     int param_5,undefined8 param_6,uint param_7,uint param_8)

{
  undefined2 uVar1;
  
  if (0 < param_5) {
    uVar1 = (undefined2)(0xffff >> (param_8 & 0x1f));
                    /* WARNING: Could not recover jumptable at 0x00411427. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00f1c2c4 + *(int *)(&UNK_00f1c2c4 + (ulong)param_7 * 4)))
              (CONCAT44(param_8,param_8),CONCAT26(uVar1,CONCAT24(uVar1,CONCAT22(uVar1,uVar1))),
               _UNK_005b0970,_UNK_005b1ef0,_UNK_005b0820,_UNK_005b2020,_UNK_005b1da0,param_1,
               *param_3);
    return;
  }
  return;
}

