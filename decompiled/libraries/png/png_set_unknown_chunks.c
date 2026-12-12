/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x0015d9e1) */
/* WARNING: Removing unreachable block (ram,0x0015d9ac) */
/* WARNING: Removing unreachable block (ram,0x0015d9ef) */
/* WARNING: Removing unreachable block (ram,0x0015d9b8) */

void png_set_unknown_chunks(long param_1,long param_2,undefined4 *param_3,int param_4)

{
  undefined8 uVar1;
  bool bVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_f8 [184];
  undefined *puStack_40;
  long lStack_38;
  
  if ((((param_3 != (undefined4 *)0x0) && (param_1 != 0)) && (param_2 != 0)) && (0 < param_4)) {
    puStack_40 = &UNK_0016e0a9;
    lVar7 = png_realloc_array(param_1,*(undefined8 *)(param_2 + 0x130),
                              *(undefined4 *)(param_2 + 0x138),param_4,0x20);
    puVar4 = PTR___stderrp_0058b740;
    if (lVar7 == 0) {
      if ((*(byte *)(param_1 + 0xc5) & 0x80) != 0) {
        png_format_buffer(param_1,auStack_f8,&UNK_0059a772);
        png_warning(param_1,auStack_f8);
        return;
      }
      if ((*(uint *)(param_1 + 200) & 0x400000) == 0) {
        png_error();
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar5 = 0;
      if (param_1 != 0) {
        if (((((UNK_0059a772 == '#') && (uVar5 = 1, UNK_0059a773 != ' ')) &&
             ((uVar5 = 2, UNK_0059a774 != ' ' &&
              ((uVar5 = 3, UNK_0059a775 != ' ' && (uVar5 = 4, UNK_0059a776 != ' ')))))) &&
            (uVar5 = 5, UNK_0059a777 != ' ')) &&
           (((((uVar5 = 6, UNK_0059a778 != ' ' && (uVar5 = 7, UNK_0059a779 != ' ')) &&
              (uVar5 = 8, UNK_0059a77a != ' ')) &&
             ((uVar5 = 9, UNK_0059a77b != ' ' && (uVar5 = 10, UNK_0059a77c != ' ')))) &&
            ((uVar5 = 0xb, UNK_0059a77d != ' ' &&
             ((uVar5 = 0xc, UNK_0059a77e != ' ' && (uVar5 = 0xd, UNK_0059a77f != ' ')))))))) {
          uVar5 = UNK_0059a780 == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x80))(param_1,uVar5 + 0x59a772);
          return;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar5 + 0x59a772);
      (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar4);
      return;
    }
    puStack_40 = &UNK_0016e0c5;
    png_free(param_1,*(undefined8 *)(param_2 + 0x130));
    *(long *)(param_2 + 0x130) = lVar7;
    *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 2;
    puVar8 = (undefined4 *)((long)*(int *)(param_2 + 0x138) * 0x20 + lVar7);
    lStack_38 = param_1;
    do {
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_3 + 1);
      *puVar8 = *param_3;
      *(undefined1 *)(puVar8 + 1) = 0;
      uVar5 = *(byte *)(param_3 + 6) & 0xb;
      if ((*(byte *)(param_3 + 6) & 0xb) == 0) {
        if ((*(byte *)(param_1 + 0xc5) & 0x80) != 0) {
code_r0x0016e21c:
          puStack_40 = &UNK_0016e22c;
          png_error(param_1,&UNK_005ab716);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        puStack_40 = &UNK_0016e156;
        png_app_warning(param_1,&UNK_005a1238);
        uVar5 = *(uint *)(param_1 + 0xc4) & 0xb;
        if (uVar5 == 0) goto code_r0x0016e21c;
      }
      do {
        uVar6 = uVar5;
        uVar5 = -uVar6 & uVar6 ^ uVar6;
      } while (uVar6 != (-uVar6 & uVar6));
      *(char *)(puVar8 + 6) = (char)uVar6;
      if (*(long *)(param_3 + 4) == 0) {
        auVar9._0_12_ = ZEXT812(0);
        auVar9._12_4_ = 0;
        *(undefined1 (*) [16])(puVar8 + 2) = auVar9;
code_r0x0016e0fa:
        *(int *)(param_2 + 0x138) = *(int *)(param_2 + 0x138) + 1;
        puVar8 = puVar8 + 8;
      }
      else {
        puStack_40 = &UNK_0016e199;
        lVar7 = png_malloc_base(param_1);
        *(long *)(puVar8 + 2) = lVar7;
        if (lVar7 != 0) {
          uVar1 = *(undefined8 *)(param_3 + 4);
          puStack_40 = &UNK_0016e1b9;
          (*(code *)PTR_memcpy_0058b460)(lVar7,*(undefined8 *)(param_3 + 2),uVar1);
          *(undefined8 *)(puVar8 + 4) = uVar1;
          param_1 = lStack_38;
          goto code_r0x0016e0fa;
        }
        puStack_40 = &UNK_0016e1e5;
        png_chunk_report(param_1,&UNK_00592759,1);
      }
      param_3 = param_3 + 8;
      bVar2 = 1 < param_4;
      param_4 = param_4 + -1;
    } while (bVar2);
  }
  return;
}

