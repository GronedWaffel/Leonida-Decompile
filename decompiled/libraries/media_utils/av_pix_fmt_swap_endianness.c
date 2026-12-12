/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_pix_fmt_swap_endianness(uint param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  byte abStack_48 [24];
  
  if (param_1 < 0x10e) {
    puVar7 = av_pix_fmt_descriptors;
    uVar2 = *(undefined8 *)(av_pix_fmt_descriptors + (ulong)param_1 * 0x70);
    uVar5 = (*(code *)PTR_strlen_0058b450)(uVar2);
    if (1 < uVar5) {
      av_strlcpy(abStack_48,uVar2,0x10);
      iVar4 = (*(code *)PTR_strlen_0058b450)(abStack_48);
      puVar3 = PTR_strcmp_0058b4c0;
      lVar6 = (long)(iVar4 + -2);
      bVar1 = abStack_48[lVar6];
      if ((((bVar1 == 0x6c) || (bVar1 == 0x62)) && (abStack_48[lVar6 + 1] == 0x65)) &&
         (abStack_48[lVar6 + 2] == 0)) {
        uVar5 = 0;
        abStack_48[lVar6] = bVar1 ^ 0xe;
        do {
          iVar4 = (*(code *)puVar3)(*(undefined8 *)puVar7,abStack_48);
          if ((iVar4 == 0) ||
             (iVar4 = av_match_name(abStack_48,*(undefined8 *)((long)puVar7 + 0x68)), iVar4 != 0)) {
            return uVar5 & 0xffffffff;
          }
          uVar5 = uVar5 + 1;
          puVar7 = (undefined1 *)((long)puVar7 + 0x70);
        } while (uVar5 != 0x10e);
      }
    }
  }
  return 0xffffffff;
}

