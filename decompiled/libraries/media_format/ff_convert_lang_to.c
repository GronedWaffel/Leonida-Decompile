/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * ff_convert_lang_to(undefined8 param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  
  if (2 < param_2) {
    return (undefined1 *)0x0;
  }
  uVar4 = 0;
  lVar5 = 0;
  do {
    puVar3 = (undefined1 *)
             (*(code *)PTR_bsearch_0058b768)
                       (param_1,lang_table +
                                (ulong)*(ushort *)((long)&lang_table_offsets + lVar5) * 6,
                        *(undefined2 *)((long)&lang_table_counts + lVar5),6,lang_table_compare);
    if (puVar3 != (undefined1 *)0x0) break;
    lVar5 = lVar5 + 2;
    bVar6 = uVar4 < 2;
    uVar4 = uVar4 + 1;
  } while (bVar6);
  if (puVar3 != (undefined1 *)0x0) {
    uVar4 = (ulong)param_2;
    uVar1 = *(ushort *)((long)&lang_table_offsets + uVar4 * 2);
    if ((lang_table + (ulong)uVar1 * 6 <= puVar3) &&
       (puVar3 < lang_table + (ulong)uVar1 * 6 +
                 (ulong)*(ushort *)((long)&lang_table_counts + uVar4 * 2) * 6)) {
      return puVar3;
    }
    uVar2 = *(ushort *)(puVar3 + 4);
    if ((uVar1 <= uVar2) &&
       ((uint)uVar2 < (uint)*(ushort *)((long)&lang_table_counts + uVar4 * 2) + (uint)uVar1)) {
      return lang_table + (ulong)uVar2 * 6;
    }
    uVar2 = *(ushort *)(lang_table + (ulong)uVar2 * 6 + 4);
    if ((uVar1 <= uVar2) &&
       ((uint)uVar2 < (uint)uVar1 + (uint)*(ushort *)((long)&lang_table_counts + uVar4 * 2))) {
      return lang_table + (ulong)uVar2 * 6;
    }
    if (param_2 == 1) {
      uVar4 = 0;
      lVar5 = 0;
      do {
        puVar3 = (undefined1 *)
                 (*(code *)PTR_bsearch_0058b768)
                           (param_1,lang_table +
                                    (ulong)*(ushort *)((long)&lang_table_offsets + lVar5) * 6,
                            *(undefined2 *)((long)&lang_table_counts + lVar5),6,lang_table_compare);
        if (puVar3 != (undefined1 *)0x0) break;
        lVar5 = lVar5 + 2;
        bVar6 = uVar4 < 2;
        uVar4 = uVar4 + 1;
      } while (bVar6);
      if (puVar3 != (undefined1 *)0x0) {
        if (lang_table <= puVar3 && puVar3 < (undefined1 *)0xefd728) {
          return puVar3;
        }
        lVar5 = (ulong)*(ushort *)(puVar3 + 4) * 6;
        if ((ulong)*(ushort *)(puVar3 + 4) < 0x1e4) {
          return lang_table + lVar5;
        }
        if (0x1e3 < (ulong)*(ushort *)(lang_table + lVar5 + 4)) {
          return (undefined1 *)0x0;
        }
        return lang_table + (ulong)*(ushort *)(lang_table + lVar5 + 4) * 6;
      }
    }
  }
  return (undefined1 *)0x0;
}

