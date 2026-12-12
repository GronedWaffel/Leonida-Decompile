/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x0015d9e1) */
/* WARNING: Removing unreachable block (ram,0x0015d9ac) */
/* WARNING: Removing unreachable block (ram,0x0015d9ef) */
/* WARNING: Removing unreachable block (ram,0x0015d9b8) */

void png_set_sPLT(long param_1,long param_2,long *param_3,int param_4)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  long in_RAX;
  long lVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  undefined1 auStack_f8 [184];
  undefined *puStack_40;
  long lStack_38;
  
  if ((((param_3 != (long *)0x0) && (param_1 != 0)) && (param_2 != 0)) && (0 < param_4)) {
    puStack_40 = &UNK_0016dedd;
    lStack_38 = in_RAX;
    lVar4 = png_realloc_array(param_1,*(undefined8 *)(param_2 + 0x140),
                              *(undefined4 *)(param_2 + 0x148),param_4,0x20);
    if (lVar4 == 0) {
      pcVar7 = "too many sPLT chunks";
png_chunk_report:
      puVar2 = PTR___stderrp_0058b740;
      if ((*(byte *)(param_1 + 0xc5) & 0x80) != 0) {
        png_format_buffer(param_1,auStack_f8,pcVar7);
        png_warning(param_1,auStack_f8);
        return;
      }
      if ((*(uint *)(param_1 + 200) & 0x400000) != 0) {
        uVar3 = 0;
        if (param_1 != 0) {
          if (((((*pcVar7 == '#') && (uVar3 = 1, pcVar7[1] != ' ')) &&
               ((uVar3 = 2, pcVar7[2] != ' ' &&
                (((uVar3 = 3, pcVar7[3] != ' ' && (uVar3 = 4, pcVar7[4] != ' ')) &&
                 (uVar3 = 5, pcVar7[5] != ' ')))))) &&
              ((uVar3 = 6, pcVar7[6] != ' ' && (uVar3 = 7, pcVar7[7] != ' ')))) &&
             ((uVar3 = 8, pcVar7[8] != ' ' &&
              (((uVar3 = 9, pcVar7[9] != ' ' && (uVar3 = 10, pcVar7[10] != ' ')) &&
               ((uVar3 = 0xb, pcVar7[0xb] != ' ' &&
                ((uVar3 = 0xc, pcVar7[0xc] != ' ' && (uVar3 = 0xd, pcVar7[0xd] != ' ')))))))))) {
            uVar3 = pcVar7[0xe] == ' ' ^ 0xf;
          }
          if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x80))(param_1,pcVar7 + uVar3);
            return;
          }
        }
        (*(code *)PTR_fprintf_0058b498)
                  (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,pcVar7 + uVar3);
        (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar2);
        return;
      }
      png_error();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    puStack_40 = &UNK_0016def9;
    png_free(param_1,*(undefined8 *)(param_2 + 0x140));
    *(long *)(param_2 + 0x140) = lVar4;
    *(byte *)(param_2 + 300) = *(byte *)(param_2 + 300) | 0x20;
    plVar6 = (long *)((long)*(int *)(param_2 + 0x148) * 0x20 + lVar4);
    lStack_38 = param_2;
    do {
      while ((*param_3 != 0 && (param_3[2] != 0))) {
        *(char *)(plVar6 + 1) = (char)param_3[1];
        puStack_40 = &UNK_0016df5b;
        lVar4 = (*(code *)PTR_strlen_0058b450)();
        puStack_40 = &UNK_0016df6d;
        lVar5 = png_malloc_base(param_1,lVar4 + 1);
        *plVar6 = lVar5;
        puVar2 = PTR_memcpy_0058b460;
        if (lVar5 == 0) {
code_r0x0016e00b:
          if (param_4 < 1) {
            return;
          }
          pcVar7 = "sPLT out of memory";
          goto png_chunk_report;
        }
        puStack_40 = &UNK_0016df8f;
        (*(code *)PTR_memcpy_0058b460)(lVar5,*param_3,lVar4 + 1,plVar6);
        puStack_40 = &UNK_0016dfa0;
        lVar4 = png_malloc_array(param_1,(int)param_3[3],10);
        plVar6[2] = lVar4;
        if (lVar4 == 0) {
          puStack_40 = &UNK_0016e004;
          png_free(param_1,*plVar6);
          *plVar6 = 0;
          goto code_r0x0016e00b;
        }
        uVar3 = *(uint *)(param_3 + 3);
        *(uint *)(plVar6 + 3) = uVar3;
        puStack_40 = &UNK_0016dfc3;
        (*(code *)puVar2)(lVar4,param_3[2],(ulong)uVar3 * 10);
        param_3 = param_3 + 4;
        plVar6 = plVar6 + 4;
        *(byte *)(lStack_38 + 9) = *(byte *)(lStack_38 + 9) | 0x20;
        *(int *)(lStack_38 + 0x148) = *(int *)(lStack_38 + 0x148) + 1;
        param_4 = param_4 + -1;
        if (param_4 == 0) {
          return;
        }
      }
      puStack_40 = &UNK_0016df30;
      png_app_error(param_1,&UNK_0058f712);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

