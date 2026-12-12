/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avio_close_dyn_buf(long param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lStack_38;
  
  puVar2 = PTR_memset_0058b470;
  if (param_1 != 0) {
    iVar5 = 0;
    lStack_38 = param_1;
    if (*(int *)(param_1 + 0x5c) == 0) {
      lVar8 = 0x40;
      do {
        lVar3 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
        if (lVar8 <= lVar3) {
          lVar3 = lVar8;
        }
        lVar3 = (long)(int)lVar3;
        (*(code *)puVar2)(*(long *)(param_1 + 0x18),0,lVar3);
        uVar4 = *(long *)(param_1 + 0x18) + lVar3;
        *(ulong *)(param_1 + 0x18) = uVar4;
        if (*(ulong *)(param_1 + 0x20) <= uVar4) {
          flush_buffer(param_1);
        }
        lVar6 = lVar8 - lVar3;
        bVar1 = lVar3 <= lVar8;
        lVar8 = lVar6;
      } while (lVar6 != 0 && bVar1);
      iVar5 = -0x40;
      iVar7 = *(int *)(param_1 + 0x58);
    }
    else {
      iVar7 = *(int *)(param_1 + 0x58);
    }
    if ((iVar7 == 0) || (lVar8 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0xb8), -1 < lVar8))
    {
      flush_buffer(param_1);
    }
    else {
      flush_buffer(param_1);
      iVar7 = (int)lVar8;
      if (iVar7 != 0) {
        avio_seek(param_1,(long)iVar7,1);
      }
    }
    lVar8 = *(long *)(param_1 + 0x28);
    *param_2 = *(undefined8 *)(lVar8 + 0x10);
    iVar7 = *(int *)(lVar8 + 4);
    av_freep(param_1 + 0x98);
    av_freep(param_1 + 0xa0);
    av_freep(&lStack_38);
    return iVar5 + iVar7;
  }
  *param_2 = 0;
  return 0;
}

