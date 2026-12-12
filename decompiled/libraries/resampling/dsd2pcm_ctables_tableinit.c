/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void dsd2pcm_ctables_tableinit(void)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  undefined1 *puVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  double adStack_38 [7];
  
  pdVar2 = (double *)(ctables + 0x2800);
  lVar3 = 0;
  do {
    puVar4 = htaps;
    lVar6 = 0;
    adStack_38[4] = 0.0;
    adStack_38[5] = 0.0;
    adStack_38[0] = 0.0;
    adStack_38[1] = 0.0;
    adStack_38[2] = 0.0;
    adStack_38[3] = 0.0;
    do {
      lVar7 = 0;
      do {
        *(double *)((long)adStack_38 + lVar7) =
             (double)(int)(((uint)lVar3 >> ((byte)(7 - (char)lVar6) & 0x1f) & 1) * 2 + -1) *
             *(double *)(puVar4 + lVar7 * 8) + *(double *)((long)adStack_38 + lVar7);
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0x30);
      lVar6 = lVar6 + 1;
      puVar4 = puVar4 + 8;
    } while (lVar6 != 8);
    lVar6 = 0;
    pdVar5 = pdVar2;
    do {
      pdVar1 = adStack_38 + lVar6;
      lVar6 = lVar6 + 1;
      *pdVar5 = *pdVar1;
      pdVar5 = pdVar5 + -0x100;
    } while (lVar6 != 6);
    lVar3 = lVar3 + 1;
    pdVar2 = pdVar2 + 1;
  } while (lVar3 != 0x100);
  return;
}

