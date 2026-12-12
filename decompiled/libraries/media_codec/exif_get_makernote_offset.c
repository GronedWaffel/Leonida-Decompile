/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint exif_get_makernote_offset(long *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = param_2 - (int)param_1;
  if ((int)uVar4 < 0xc) {
    return 0xffffffff;
  }
  uVar3 = uVar4 & 0x7fffffff;
  if (uVar3 < 4) goto code_r0x001d397a;
  if ((int)*param_1 == 0x434f41) {
    return makernote_data._16_4_;
  }
  if (uVar3 < 0xe) {
    bVar5 = true;
    if (5 < uVar3) goto code_r0x001d39fa;
code_r0x001d3a12:
    bVar2 = true;
    iVar1 = (int)*param_1;
  }
  else {
    if (*(long *)((long)param_1 + 6) == 0x4d4d010000534f69 && *param_1 == 0x4f6920656c707041) {
      return makernote_data._40_4_;
    }
code_r0x001d39fa:
    if (*(short *)((long)param_1 + 4) == 0 && (int)*param_1 == 0x435651) {
      return makernote_data._64_4_;
    }
    if (uVar3 < 8) {
      bVar5 = false;
      goto code_r0x001d3a12;
    }
    if (*param_1 == 0x4e4f45564f46) {
      return makernote_data._88_4_;
    }
    bVar5 = false;
    bVar2 = false;
    iVar1 = (int)*param_1;
  }
  if (iVar1 == 0x494a5546) {
    return makernote_data._112_4_;
  }
  if ((!bVar5) && (*(short *)((long)param_1 + 4) == 0x50 && (int)*param_1 == 0x4d594c4f)) {
    return makernote_data._136_4_;
  }
  if (uVar3 < 10) {
    bVar5 = true;
    if (bVar2) goto code_r0x001d397a;
code_r0x001d3ad3:
    if (*param_1 == 0x414d474953) {
      return makernote_data._208_4_;
    }
  }
  else {
    if ((short)param_1[1] == 0x4949 && *param_1 == 0x5355504d594c4f) {
      return makernote_data._160_4_;
    }
    bVar5 = uVar3 < 0xc;
    if ((0xb < uVar3) && ((int)param_1[1] == 99 && *param_1 == 0x696e6f73616e6150)) {
      return makernote_data._184_4_;
    }
    if (!bVar2) goto code_r0x001d3ad3;
  }
  if ((!bVar5) && ((int)param_1[1] == 0x20 && *param_1 == 0x43534420594e4f53)) {
    return makernote_data._232_4_;
  }
code_r0x001d397a:
  uVar3 = 0;
  if ((*(short *)((long)param_1 + 4) == 0x6e && (int)*param_1 == 0x6f6b694e) &&
     (uVar3 = 0xffffffff, 0xd < uVar4)) {
    return -(uint)(*(int *)((long)param_1 + 10) == 0x2a4949 ||
                  *(int *)((long)param_1 + 10) == 0x2a004d4d) | 8;
  }
  return uVar3;
}

