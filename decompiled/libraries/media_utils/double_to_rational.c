/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong double_to_rational(double param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = av_d2q(0x1000000);
  uVar2 = uVar1 >> 0x20;
  uVar1 = uVar1 & 0xffffffff;
  if (((param_1 != 0.0) || (NAN(param_1))) && (uVar1 == 0 || uVar2 == 0)) {
    uVar2 = av_d2q(param_1,0x7fffffff);
    uVar1 = uVar2 & 0xffffffff;
    uVar2 = uVar2 >> 0x20;
  }
  return uVar2 << 0x20 | uVar1;
}

