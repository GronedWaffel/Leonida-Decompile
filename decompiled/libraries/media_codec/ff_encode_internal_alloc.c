/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c9c9e) */
/* WARNING: Removing unreachable block (ram,0x004c9cb3) */
/* WARNING: Removing unreachable block (ram,0x004c9ccc) */
/* WARNING: Removing unreachable block (ram,0x004c9cd6) */
/* WARNING: Removing unreachable block (ram,0x004c9cd8) */

long ff_encode_internal_alloc(void)

{
  long lVar1;
  int iVar2;
  long alStack_18 [2];
  
  alStack_18[0] = 0;
  if ((0x9f < max_alloc_size) &&
     (iVar2 = (*(code *)PTR_posix_memalign_0058b938)(alStack_18,0x40,0xa0), lVar1 = alStack_18[0],
     iVar2 == 0)) {
    if (alStack_18[0] == 0) {
      return 0;
    }
    (*(code *)PTR_memset_0058b470)(alStack_18[0],0,0xa0);
    return lVar1;
  }
  return 0;
}

