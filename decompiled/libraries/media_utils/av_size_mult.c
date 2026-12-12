/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_size_mult(ulong param_1,ulong param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_2;
  uVar3 = 0xffffffea;
  if (SUB168(auVar1 * auVar2,8) == 0) {
    uVar3 = 0;
    *param_3 = SUB168(auVar1 * auVar2,0);
  }
  return uVar3;
}

