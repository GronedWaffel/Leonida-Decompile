/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int png_decompress_chunk(long param_1,int param_2,uint param_3,ulong *param_4)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iStack_34;
  
  uVar5 = *(ulong *)(param_1 + 0x3c8);
  uVar8 = (ulong)param_3;
  if (uVar5 + 1 < 2) {
    uVar7 = (ulong)(param_3 + 1);
    uVar5 = 0xffffffffffffffff;
  }
  else {
    uVar7 = (ulong)(param_3 + 1);
    if (uVar5 < uVar7) {
      png_zstream_error(param_1,0xfffffffc);
      return -4;
    }
  }
  if (uVar5 - uVar7 < *param_4) {
    *param_4 = uVar5 - uVar7;
  }
  iVar3 = png_inflate_claim(param_1,*(undefined4 *)(param_1 + 0x1b0));
  if (iVar3 == 0) {
    iStack_34 = param_2 - param_3;
    iVar4 = png_inflate(param_1,*(undefined4 *)(param_1 + 0x1b0),*(long *)(param_1 + 0x3f8) + uVar8,
                        &iStack_34,0,param_4);
    if (iVar4 == 1) {
      iVar3 = inflateReset(param_1 + 0xd8);
      if (iVar3 == 0) {
        uVar5 = *param_4;
        lVar1 = uVar8 + 1 + uVar5;
        lVar6 = png_malloc_base(param_1,lVar1);
        if (lVar6 == 0) {
          iVar4 = -4;
          png_zstream_error(param_1,0xfffffffc);
        }
        else {
          (*(code *)PTR_memset_0058b470)(lVar6,0,lVar1);
          iVar4 = png_inflate(param_1,*(undefined4 *)(param_1 + 0x1b0),
                              *(long *)(param_1 + 0x3f8) + uVar8,&iStack_34,lVar6 + uVar8,param_4);
          if ((iVar4 == 1) && (iVar4 = -7, uVar5 == *param_4)) {
            uVar2 = *(undefined8 *)(param_1 + 0x3f8);
            *(undefined1 *)(uVar8 + lVar6 + uVar5) = 0;
            if (param_3 != 0) {
              (*(code *)PTR_memcpy_0058b460)(lVar6,uVar2);
            }
            *(long *)(param_1 + 0x3f8) = lVar6;
            *(long *)(param_1 + 0x400) = lVar1;
            png_free(param_1,uVar2);
            iVar4 = 1;
            if (param_2 - param_3 != iStack_34) {
              png_chunk_benign_error(param_1,&UNK_0059ed94);
            }
          }
          else {
            png_free(param_1,lVar6);
          }
        }
      }
      else {
        png_zstream_error(param_1,1);
        iVar4 = -7;
      }
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  else {
    iVar4 = -7;
    if (iVar3 != 1) {
      iVar4 = iVar3;
    }
  }
  return iVar4;
}

