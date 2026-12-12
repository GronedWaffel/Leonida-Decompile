/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pool_reset_entry(long param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x004d247b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))
            (*(undefined8 *)(param_1 + 8),param_2,param_3,*(code **)(param_1 + 0x18));
  return;
}

