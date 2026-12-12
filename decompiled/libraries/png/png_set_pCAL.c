/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x0015d9e1) */
/* WARNING: Removing unreachable block (ram,0x0015d9ac) */
/* WARNING: Removing unreachable block (ram,0x0015d9ef) */
/* WARNING: Removing unreachable block (ram,0x0015d9b8) */

void png_set_pCAL(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,uint param_7,long param_8,long param_9)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  undefined1 auStack_f8 [136];
  undefined *puStack_70;
  ulong uStack_68;
  long lStack_60;
  long lStack_58;
  ulong uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  long lStack_38;
  
  if (((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_8 == 0)) ||
     ((uVar8 = (ulong)param_7, 0 < (int)param_7 && (param_9 == 0)))) {
    return;
  }
  puStack_70 = &UNK_0016d438;
  lStack_60 = param_3;
  uStack_44 = param_5;
  uStack_40 = param_4;
  lStack_38 = param_2;
  lVar5 = (*(code *)PTR_strlen_0058b450)(param_3);
  if (param_6 < 4) {
    if (param_7 < 0x100) {
      lStack_58 = lVar5;
      uStack_50 = uVar8;
      uStack_3c = param_6;
      if (param_7 != 0) {
        uVar9 = 0;
        uStack_68 = uVar8;
        do {
          lVar5 = *(long *)(param_9 + uVar9 * 8);
          if (lVar5 == 0) {
code_r0x0016d61f:
            pcVar7 = "Invalid format for pCAL parameter";
            goto png_chunk_report;
          }
          puStack_70 = &UNK_0016d499;
          uVar6 = (*(code *)PTR_strlen_0058b450)(lVar5);
          puStack_70 = &UNK_0016d4a5;
          iVar4 = png_check_fp_string(lVar5,uVar6);
          if (iVar4 == 0) goto code_r0x0016d61f;
          uVar9 = uVar9 + 1;
        } while (uStack_68 != uVar9);
      }
      lVar11 = lStack_58 + 1;
      puStack_70 = &UNK_0016d4cc;
      lVar5 = png_malloc_warn(param_1,lVar11);
      *(long *)(lStack_38 + 0x108) = lVar5;
      if (lVar5 != 0) {
        puStack_70 = &UNK_0016d4f0;
        (*(code *)PTR_memcpy_0058b460)(lVar5,lStack_60,lVar11);
        uVar8 = uStack_50;
        *(byte *)(lStack_38 + 300) = *(byte *)(lStack_38 + 300) | 0x80;
        *(undefined4 *)(lStack_38 + 0x110) = uStack_40;
        *(undefined4 *)(lStack_38 + 0x114) = uStack_44;
        *(char *)(lStack_38 + 0x128) = (char)uStack_3c;
        *(char *)(lStack_38 + 0x129) = (char)uStack_50;
        puStack_70 = &UNK_0016d53a;
        lVar5 = (*(code *)PTR_strlen_0058b450)(param_8);
        puStack_70 = &UNK_0016d54c;
        lVar11 = png_malloc_warn(param_1,lVar5 + 1);
        *(long *)(lStack_38 + 0x118) = lVar11;
        if (lVar11 == 0) {
          pcVar7 = "Insufficient memory for pCAL units";
        }
        else {
          puStack_70 = &UNK_0016d56f;
          (*(code *)PTR_memcpy_0058b460)(lVar11,param_8,lVar5 + 1);
          iVar4 = (int)uVar8;
          iVar10 = iVar4 * 8 + 8;
          puStack_70 = &UNK_0016d583;
          lVar5 = png_malloc_warn(param_1,iVar10);
          *(long *)(lStack_38 + 0x120) = lVar5;
          if (lVar5 != 0) {
            puStack_70 = &UNK_0016d5a5;
            (*(code *)PTR_memset_0058b470)(lVar5,0,iVar10);
            if (iVar4 != 0) {
              uVar9 = 1;
              if (1 < iVar4) {
                uVar9 = uVar8 & 0xffffffff;
              }
              uVar8 = 0;
              do {
                puStack_70 = &UNK_0016d5cb;
                lVar11 = (*(code *)PTR_strlen_0058b450)(*(undefined8 *)(param_9 + uVar8 * 8));
                puStack_70 = &UNK_0016d5dd;
                uVar6 = png_malloc_warn(param_1,lVar11 + 1);
                *(undefined8 *)(*(long *)(lStack_38 + 0x120) + uVar8 * 8) = uVar6;
                lVar5 = *(long *)(*(long *)(lStack_38 + 0x120) + uVar8 * 8);
                if (lVar5 == 0) {
                  pcVar7 = "Insufficient memory for pCAL parameter";
                  goto code_r0x0015d480;
                }
                puStack_70 = &UNK_0016d60a;
                (*(code *)PTR_memcpy_0058b460)
                          (lVar5,*(undefined8 *)(param_9 + uVar8 * 8),lVar11 + 1);
                uVar8 = uVar8 + 1;
              } while (uVar9 != uVar8);
            }
            *(byte *)(lStack_38 + 9) = *(byte *)(lStack_38 + 9) | 4;
            return;
          }
          pcVar7 = "Insufficient memory for pCAL params";
        }
        goto code_r0x0015d480;
      }
      pcVar7 = "Insufficient memory for pCAL purpose";
    }
    else {
      pcVar7 = "Invalid pCAL parameter count";
    }
  }
  else {
    pcVar7 = "Invalid pCAL equation type";
  }
png_chunk_report:
  if ((*(byte *)(param_1 + 0xc5) & 0x80) != 0) {
    png_format_buffer(param_1,auStack_f8,pcVar7);
    png_warning(param_1,auStack_f8);
    return;
  }
  if ((*(uint *)(param_1 + 200) & 0x400000) == 0) {
    png_error();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
code_r0x0015d480:
  puVar2 = PTR___stderrp_0058b740;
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

