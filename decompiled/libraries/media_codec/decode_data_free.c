/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_data_free(undefined8 param_1,long param_2)

{
  if (*(code **)(param_2 + 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001cf2cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x20))(*(undefined8 *)(param_2 + 0x18));
    return;
  }
  return;
}

