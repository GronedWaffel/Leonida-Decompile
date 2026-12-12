/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ffio_limit(long param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0xe8) < 0) {
    return (ulong)param_2;
  }
  lVar3 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    lVar3 = (long)(*(int *)(param_1 + 0x20) - (int)*(long *)(param_1 + 8));
  }
  lVar4 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 8)) + (*(long *)(param_1 + 0x48) - lVar3)
  ;
  lVar3 = *(long *)(param_1 + 0xe8) - lVar4;
  if ((int)param_2 <= lVar3) goto code_r0x0017d39f;
  uVar1 = *(ulong *)(param_1 + 0x110);
  if (uVar1 == 0) {
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      uVar1 = 0xffffffffffffffb2;
      goto code_r0x0017d351;
    }
    uVar1 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x28),0,0x10000);
    if (((long)uVar1 < 0) &&
       (uVar1 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x28),0xffffffffffffffff,2),
       -1 < (long)uVar1)) {
      uVar1 = uVar1 + 1;
      (**(code **)(param_1 + 0x40))
                (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x48),0);
      uVar2 = *(ulong *)(param_1 + 0xe8);
      goto joined_r0x0017d35b;
    }
    uVar2 = *(ulong *)(param_1 + 0xe8);
    if (uVar2 != 0) goto code_r0x0017d35d;
code_r0x0017d362:
    uVar2 = -(ulong)(uVar1 == 0) | uVar1;
    *(ulong *)(param_1 + 0xe8) = uVar2;
  }
  else {
code_r0x0017d351:
    uVar2 = *(ulong *)(param_1 + 0xe8);
joined_r0x0017d35b:
    if (uVar2 == 0) goto code_r0x0017d362;
code_r0x0017d35d:
    if ((long)uVar2 < (long)uVar1) goto code_r0x0017d362;
  }
  lVar3 = uVar2 - lVar4;
  if (-1 < (long)uVar2 && (long)uVar2 < lVar4) {
    *(undefined8 *)(param_1 + 0xe8) = 0xfffffffffffffffb;
    return (ulong)param_2;
  }
  if ((long)uVar2 < 0) {
    return (ulong)param_2;
  }
code_r0x0017d39f:
  uVar1 = (ulong)param_2;
  if ((1 < (int)param_2) && (lVar3 < (int)param_2)) {
    uVar2 = lVar3 + (ulong)(lVar3 == 0);
    av_log(0,(uint)(lVar3 == 0) << 5 | 0x10,&UNK_005a944b,uVar1,uVar2);
    uVar1 = uVar2 & 0xffffffff;
  }
  return uVar1;
}

