/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void write_section_data(long param_1,int *param_2,undefined8 param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  char *pcVar10;
  
  if (param_5 == 0) {
    if ((*(byte *)(param_2 + 0x10) & 2) != 0) {
      return;
    }
    iVar9 = 0x1000 - param_2[8];
    if (param_4 < iVar9) {
      iVar9 = param_4;
    }
    (*(code *)PTR_memcpy_0058b460)((long)param_2[8] + *(long *)(param_2 + 0xe),param_3,(long)iVar9);
    param_2[8] = param_2[8] + iVar9;
  }
  else {
    (*(code *)PTR_memcpy_0058b460)(*(undefined8 *)(param_2 + 0xe),param_3,(long)param_4);
    param_2[8] = param_4;
    param_2[9] = -1;
    *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) & 0xfd;
  }
  pcVar10 = *(char **)(param_2 + 0xe);
  iVar9 = 0;
  do {
    if (*pcVar10 == -1) {
      return;
    }
    iVar7 = param_2[9];
    if (iVar7 == -1) {
      if (param_2[8] - iVar9 < 3) {
        bVar5 = *(byte *)(param_2 + 0x10);
        goto code_r0x0019106c;
      }
      uVar6 = (*(ushort *)(pcVar10 + 1) & 0xff0f) << 8 | *(ushort *)(pcVar10 + 1) >> 8;
      if (0xffd < uVar6) {
        return;
      }
      iVar7 = uVar6 + 3;
      param_2[9] = iVar7;
    }
    bVar5 = *(byte *)(param_2 + 0x10);
    if (param_2[8] < iVar7 + iVar9) {
code_r0x0019106c:
      param_2[9] = -1;
      *(byte *)(param_2 + 0x10) = bVar5 & 0xfd;
      return;
    }
    *(byte *)(param_2 + 0x10) = bVar5 | 2;
    if ((bVar5 & 1) == 0) {
code_r0x00190f67:
      (**(code **)(param_2 + 0x12))(param_2,pcVar10,iVar7);
    }
    else {
      uVar4 = av_crc_get_table(3);
      iVar7 = param_2[9];
      lVar8 = (long)iVar7;
      iVar3 = av_crc(uVar4,0xffffffff,pcVar10,lVar8);
      if (3 < lVar8) {
        iVar1 = swap_bytes(*(undefined4 *)(pcVar10 + lVar8 + -4));
        param_2[0xb] = iVar1;
      }
      lVar8 = (long)*param_2;
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x88 + lVar8) = 100;
        iVar7 = param_2[9];
        goto code_r0x00190f67;
      }
      cVar2 = *(char *)(param_1 + 0x88 + lVar8);
      if (cVar2 < -9) {
        (**(code **)(param_2 + 0x12))(param_2,pcVar10,iVar7);
        param_2[10] = -1;
      }
      else {
        *(char *)(param_1 + 0x88 + lVar8) = cVar2 + -1;
      }
    }
    iVar7 = param_2[9];
    param_2[9] = -1;
    pcVar10 = pcVar10 + iVar7;
    iVar9 = iVar9 + iVar7;
    if (0xfff < (long)pcVar10 - *(long *)(param_2 + 0xe)) {
      return;
    }
  } while( true );
}

