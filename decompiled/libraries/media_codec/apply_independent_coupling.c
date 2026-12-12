/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void apply_independent_coupling(long param_1,long param_2,long param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x2550) + 8);
                    /* WARNING: Could not recover jumptable at 0x001a07d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(undefined4 *)(param_3 + 0x13c88 + (long)param_4 * 0x1e0),
             *(undefined8 *)(param_2 + 0x9da8),*(undefined8 *)(param_3 + 0x9e48),
             0x400 << (*(int *)(param_1 + 0x5af8) == 1),*(undefined8 *)(param_2 + 0x9da8),
             UNRECOVERED_JUMPTABLE);
  return;
}

