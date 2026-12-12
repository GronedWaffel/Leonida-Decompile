/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_sCAL_s(long param_1,long param_2,int param_3,char *param_4,char *param_5)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  if (param_3 - 3U < 0xfffffffe) {
    puVar7 = &UNK_005aa513;
  }
  else if ((((param_4 == (char *)0x0) ||
            (lVar4 = (*(code *)PTR_strlen_0058b450)(param_4), lVar4 == 0)) || (*param_4 == '-')) ||
          (iVar3 = png_check_fp_string(param_4,lVar4), iVar3 == 0)) {
    puVar7 = &UNK_0058c004;
  }
  else {
    if (((param_5 != (char *)0x0) && (lVar5 = (*(code *)PTR_strlen_0058b450)(param_5), lVar5 != 0))
       && ((*param_5 != '-' && (iVar3 = png_check_fp_string(param_5,lVar5), iVar3 != 0)))) {
      *(char *)(param_2 + 0x14c) = (char)param_3;
      lVar6 = png_malloc_warn(param_1,lVar4 + 1);
      *(long *)(param_2 + 0x150) = lVar6;
      if (lVar6 != 0) {
        (*(code *)PTR_memcpy_0058b460)(lVar6,param_4,lVar4 + 1);
        lVar4 = png_malloc_warn(param_1,lVar5 + 1);
        *(long *)(param_2 + 0x158) = lVar4;
        if (lVar4 != 0) {
          (*(code *)PTR_memcpy_0058b460)(lVar4,param_5,lVar5 + 1);
          *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 1;
          *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) | 0x40;
          return;
        }
        png_free(param_1,*(undefined8 *)(param_2 + 0x150));
        *(undefined8 *)(param_2 + 0x150) = 0;
      }
      puVar7 = PTR___stderrp_0058b740;
      uVar2 = 0;
      if (param_1 != 0) {
        if ((((UNK_0059ff2f == '#') && (uVar2 = 1, UNK_0059ff30 != ' ')) &&
            ((((uVar2 = 2, UNK_0059ff31 != ' ' &&
               (((uVar2 = 3, UNK_0059ff32 != ' ' && (uVar2 = 4, UNK_0059ff33 != ' ')) &&
                (uVar2 = 5, UNK_0059ff34 != ' ')))) &&
              (((uVar2 = 6, UNK_0059ff35 != ' ' && (uVar2 = 7, UNK_0059ff36 != ' ')) &&
               (uVar2 = 8, UNK_0059ff37 != ' ')))) &&
             ((uVar2 = 9, UNK_0059ff38 != ' ' && (uVar2 = 10, UNK_0059ff39 != ' ')))))) &&
           ((uVar2 = 0xb, UNK_0059ff3a != ' ' &&
            ((uVar2 = 0xc, UNK_0059ff3b != ' ' && (uVar2 = 0xd, UNK_0059ff3c != ' ')))))) {
          uVar2 = UNK_0059ff3d == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x80))(param_1,uVar2 + 0x59ff2f);
          return;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,uVar2 + 0x59ff2f);
      (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar7);
      return;
    }
    puVar7 = &UNK_005a48fd;
  }
  png_error(param_1,puVar7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

