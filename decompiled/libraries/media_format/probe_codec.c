/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void probe_codec(long param_1,long param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined8 unaff_RBP;
  undefined7 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  int iStack_40;
  uint uStack_3c;
  long lStack_38;
  
  if (*(int *)(param_2 + 0x160) < 1) {
    return;
  }
  av_log(param_1,0x30,&UNK_0059ff5e,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x324));
  *(int *)(param_2 + 0x324) = *(int *)(param_2 + 0x324) + -1;
  uVar8 = (undefined7)((ulong)unaff_RBP >> 8);
  if (param_3 == 0) {
code_r0x0017ea6d:
    *(undefined4 *)(param_2 + 0x324) = 0;
    if (*(int *)(param_2 + 0x300) == 0) {
      av_log(param_1,0x18,&UNK_0058c099,*(undefined4 *)(param_2 + 8));
      uVar10 = CONCAT71(uVar8,1);
      if ((long)*(int *)(param_1 + 0x248) < *(long *)(param_1 + 0x88)) goto code_r0x0017ea95;
    }
    else {
      uVar10 = CONCAT71(uVar8,1);
      if ((long)*(int *)(param_1 + 0x248) < *(long *)(param_1 + 0x88)) {
code_r0x0017ea95:
        uVar10 = CONCAT71(uVar8,1);
        if (0 < *(int *)(param_2 + 0x324)) {
          if (LZCOUNT(*(uint *)(param_2 + 0x300) | 1) ==
              LZCOUNT(*(uint *)(param_2 + 0x300) - *(int *)(param_3 + 0x20) | 1)) {
            return;
          }
          uVar10 = 0;
        }
      }
    }
  }
  else {
    lVar3 = av_realloc(*(undefined8 *)(param_2 + 0x2f8),
                       (long)(*(int *)(param_2 + 0x300) + 0x20 + *(int *)(param_3 + 0x20)));
    if (lVar3 == 0) {
      av_log(param_1,0x18,&UNK_0058c068,*(undefined4 *)(param_2 + 8));
      goto code_r0x0017ea6d;
    }
    *(long *)(param_2 + 0x2f8) = lVar3;
    (*(code *)PTR_memcpy_0058b460)
              (*(int *)(param_2 + 0x300) + lVar3,*(undefined8 *)(param_3 + 0x18),
               (long)*(int *)(param_3 + 0x20));
    lVar3 = (long)*(int *)(param_2 + 0x300) + (long)*(int *)(param_3 + 0x20);
    *(int *)(param_2 + 0x300) = (int)lVar3;
    *(undefined1 (*) [32])(*(long *)(param_2 + 0x2f8) + lVar3) = ZEXT1232(ZEXT812(0));
    uVar10 = CONCAT71(uVar8,1);
    if ((long)*(int *)(param_1 + 0x248) < *(long *)(param_1 + 0x88)) goto code_r0x0017ea95;
  }
  puVar4 = (undefined8 *)av_probe_input_format3(param_2 + 0x2f0,1,&iStack_40);
  if (puVar4 == (undefined8 *)0x0) {
    bVar1 = false;
  }
  else {
    uStack_3c = (uint)uVar10;
    uVar10 = 0;
    lStack_38 = param_1;
    av_log(param_1,0x30,&UNK_005aa544,*(undefined4 *)(param_2 + 0x300),
           *(int *)(param_1 + 0x10c) - *(int *)(param_2 + 0x324),*puVar4,iStack_40);
    iVar6 = iStack_40;
    puVar7 = PTR_strcmp_0058b4c0;
    uVar9 = *puVar4;
    puVar11 = (undefined4 *)(set_codec_from_probe_data_fmt_id_type + 0xc);
    do {
      iVar2 = (*(code *)puVar7)(uVar9,*(undefined8 *)(puVar11 + -3));
      if ((iVar2 == 0) &&
         (((0xa497UL >> (uVar10 & 0x3f) & 1) != 0 ||
          (*(int *)(*(long *)(param_2 + 0x10) + 0x98) == 0)))) {
        if (iVar6 < *(int *)(param_2 + 0x160)) {
          puVar5 = *(undefined4 **)(param_2 + 0x10);
          iVar2 = puVar5[1];
          if (iVar2 != puVar11[-1]) goto code_r0x0017eb80;
        }
        else {
          iVar2 = puVar11[-1];
          puVar5 = *(undefined4 **)(param_2 + 0x10);
        }
        puVar5[1] = iVar2;
        *puVar5 = *puVar11;
        *(undefined4 *)(param_2 + 0x118) = 1;
        bVar1 = 0x18 < iStack_40;
        goto code_r0x0017ebe9;
      }
code_r0x0017eb80:
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 4;
    } while (uVar10 != 0x12);
    bVar1 = false;
code_r0x0017ebe9:
    uVar10 = (ulong)uStack_3c;
    param_1 = lStack_38;
  }
  if ((byte)((byte)uVar10 | *(int *)(*(long *)(param_2 + 0x10) + 4) != 0 & bVar1) == 1) {
    *(undefined4 *)(param_2 + 0x300) = 0;
    av_freep(param_2 + 0x2f8);
    *(undefined4 *)(param_2 + 0x160) = 0xffffffff;
    if (*(int *)(*(long *)(param_2 + 0x10) + 4) == 0) {
      puVar7 = &UNK_00594b43;
      uVar9 = 0x18;
    }
    else {
      puVar7 = &UNK_00595d25;
      uVar9 = 0x30;
    }
    av_log(param_1,uVar9,puVar7,*(undefined4 *)(param_2 + 8));
  }
  switch(**(undefined4 **)(param_2 + 0x10)) {
  case 0:
    iVar6 = *(int *)(param_1 + 0xb0);
    break;
  case 1:
    iVar6 = *(int *)(param_1 + 0xb4);
    break;
  case 2:
    iVar6 = *(int *)(param_1 + 0xbc);
    goto joined_r0x0017ec9d;
  case 3:
    iVar6 = *(int *)(param_1 + 0xb8);
joined_r0x0017ec9d:
    if (iVar6 == 0) {
      return;
    }
    goto code_r0x0017ec9f;
  default:
    goto code_r0x0017ecb0;
  }
  if (iVar6 != 0) {
code_r0x0017ec9f:
    (*(undefined4 **)(param_2 + 0x10))[1] = iVar6;
  }
code_r0x0017ecb0:
  return;
}

