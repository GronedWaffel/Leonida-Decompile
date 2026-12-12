/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void arc4random_buf(long param_1,long param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  byte bVar6;
  
  puVar4 = PTR___isthreaded_0058b510;
  if (*(int *)PTR___isthreaded_0058b510 != 0) {
    (*(code *)PTR_pthread_mutex_lock_0058b4e8)(&arc4random_mtx);
  }
  iVar5 = (*(code *)PTR_getpid_0058b9b8)();
  if (((arc4_count < 1) || ((rs_initialized & 1) == 0)) ||
     (iVar3 = arc4_count, arc4_stir_pid != iVar5)) {
    arc4_stir_pid = iVar5;
    arc4_stir();
    iVar3 = arc4_count;
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    arc4_count = iVar3 + -1;
    if (iVar3 < 2) {
      arc4_stir();
    }
    rs[0] = rs[0] + 1;
    cVar1 = rs[(ulong)rs[0] + 2];
    bVar6 = rs[1] + cVar1;
    cVar2 = rs[(ulong)bVar6 + 2];
    rs[1] = bVar6;
    rs[(ulong)rs[0] + 2] = cVar2;
    rs[(ulong)bVar6 + 2] = cVar1;
    *(undefined1 *)(param_1 + -1 + param_2) = rs[(ulong)(byte)(cVar2 + cVar1) + 2];
    iVar3 = arc4_count;
  }
  arc4_count = iVar3;
  if (*(int *)puVar4 == 0) {
    return;
  }
  (*(code *)PTR_pthread_mutex_unlock_0058b4f0)(&arc4random_mtx);
  return;
}

