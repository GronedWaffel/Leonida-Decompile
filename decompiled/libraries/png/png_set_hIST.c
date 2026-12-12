/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_hIST(long param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  if ((*(int *)(param_2 + 0x20) - 0x101U & 0xffff) < 0xff00) {
    pcVar4 = "Invalid palette size, hIST allocation skipped";
  }
  else {
    png_free_data(param_1,param_2,8,0);
    lVar3 = png_malloc_warn(param_1,0x200);
    *(long *)(param_2 + 0x100) = lVar3;
    if (lVar3 != 0) {
      if (*(ushort *)(param_2 + 0x20) != 0) {
        (*(code *)PTR_memcpy_0058b460)(lVar3,param_3,(uint)*(ushort *)(param_2 + 0x20) * 2);
      }
      *(byte *)(param_2 + 300) = *(byte *)(param_2 + 300) | 8;
      *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x40;
      return;
    }
    pcVar4 = "Insufficient memory for hIST chunk data";
  }
  puVar1 = PTR___stderrp_0058b740;
  uVar2 = 0;
  if (param_1 != 0) {
    if (((((*pcVar4 == '#') && (uVar2 = 1, pcVar4[1] != ' ')) && (uVar2 = 2, pcVar4[2] != ' ')) &&
        ((((uVar2 = 3, pcVar4[3] != ' ' && (uVar2 = 4, pcVar4[4] != ' ')) &&
          ((uVar2 = 5, pcVar4[5] != ' ' &&
           ((uVar2 = 6, pcVar4[6] != ' ' && (uVar2 = 7, pcVar4[7] != ' ')))))) &&
         (uVar2 = 8, pcVar4[8] != ' ')))) &&
       ((((uVar2 = 9, pcVar4[9] != ' ' && (uVar2 = 10, pcVar4[10] != ' ')) &&
         (uVar2 = 0xb, pcVar4[0xb] != ' ')) &&
        ((uVar2 = 0xc, pcVar4[0xc] != ' ' && (uVar2 = 0xd, pcVar4[0xd] != ' ')))))) {
      uVar2 = pcVar4[0xe] == ' ' ^ 0xf;
    }
    if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x80))(param_1,pcVar4 + uVar2);
      return;
    }
  }
  (*(code *)PTR_fprintf_0058b498)
            (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,pcVar4 + uVar2);
  (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar1);
  return;
}

