/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int read_packet(long param_1,undefined8 param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  if (param_3 == 0xc0) {
    avio_skip(uVar1,4);
  }
  iVar5 = ffio_read_indirect(uVar1,param_2,0xbc);
  if (iVar5 == 0xbc) {
    do {
      pcVar2 = (char *)*param_4;
      if (*pcVar2 == 'G') {
        return 0;
      }
      uVar3 = *(undefined8 *)(param_1 + 0x20);
      lVar4 = *(long *)(param_1 + 0x18);
      uVar8 = avio_seek(uVar3,0,1);
      uVar10 = (long)param_3;
      if (uVar8 < (ulong)(long)param_3) {
        uVar10 = uVar8;
      }
      if ((SBORROW1('\0',*pcVar2)) && (0xbb < uVar8 && pcVar2[0xc] == 'G')) {
        avio_seek(uVar3,0xffffffffffffff50,1);
      }
      else {
        avio_seek(uVar3,-uVar10,1);
        if (*(int *)(lVar4 + 0x68) < 1) {
code_r0x00191820:
          av_log(param_1,0x10,&UNK_005af187);
          return -0x23;
        }
        iVar5 = 0;
        while( true ) {
          iVar6 = avio_r8(uVar3);
          iVar7 = avio_feof(uVar3);
          if (iVar7 != 0) {
            return -0x23;
          }
          if (iVar6 == 0x47) break;
          iVar5 = iVar5 + 1;
          if (*(int *)(lVar4 + 0x68) <= iVar5) goto code_r0x00191820;
        }
        avio_seek(uVar3,0xffffffffffffffff,1);
        uVar9 = avio_seek(uVar3,0,1);
        iVar5 = ffio_ensure_seekback(uVar3,0x2000);
        if (iVar5 < 0) {
          return -0x23;
        }
        iVar5 = get_packet_size(param_1);
        if ((0 < iVar5) && (iVar5 != *(int *)(lVar4 + 0x10))) {
          av_log(*(undefined8 *)(lVar4 + 8),0x18,&UNK_005a9652,iVar5);
          *(int *)(lVar4 + 0x10) = iVar5;
        }
        avio_seek(uVar3,uVar9,0);
      }
      iVar5 = ffio_read_indirect(uVar1,param_2,0xbc);
    } while (iVar5 == 0xbc);
  }
  iVar6 = -0x20464f45;
  if (iVar5 < 0) {
    iVar6 = iVar5;
  }
  return iVar6;
}

