/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void gamma_convert(undefined8 param_1,long *param_2,int param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  
  uVar1 = *(uint *)*param_2;
  if (0 < (int)uVar1 && 0 < param_4) {
    iVar4 = 0;
    lVar2 = *(long *)param_2[3];
    do {
      lVar3 = *(long *)(*(long *)(*param_2 + 0x28) +
                       (long)((iVar4 + param_3) - *(int *)(*param_2 + 0x1c)) * 8);
      uVar5 = 0;
      do {
        *(undefined2 *)(lVar3 + uVar5 * 8) =
             *(undefined2 *)(lVar2 + (ulong)*(ushort *)(lVar3 + uVar5 * 8) * 2);
        *(undefined2 *)(lVar3 + 2 + uVar5 * 8) =
             *(undefined2 *)(lVar2 + (ulong)*(ushort *)(lVar3 + 2 + uVar5 * 8) * 2);
        *(undefined2 *)(lVar3 + 4 + uVar5 * 8) =
             *(undefined2 *)(lVar2 + (ulong)*(ushort *)(lVar3 + 4 + uVar5 * 8) * 2);
        uVar5 = uVar5 + 1;
      } while (uVar1 != uVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 != param_4);
  }
  return;
}

