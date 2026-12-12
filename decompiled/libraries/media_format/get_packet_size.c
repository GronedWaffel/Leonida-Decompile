/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 get_packet_size(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int aiStack_2368 [204];
  char acStack_2038 [8200];
  
  (*(code *)PTR_memset_0058b470)(acStack_2038,0,0x2000);
  iVar12 = 0x10;
  uVar10 = 0;
  while( true ) {
    if (0x1fff < (int)uVar10) {
      return 0xbebbb1b7;
    }
    bVar13 = iVar12 == 0;
    iVar12 = iVar12 + -1;
    if (bVar13) {
      return 0xbebbb1b7;
    }
    iVar1 = avio_read_partial(*(undefined8 *)(param_1 + 0x20),acStack_2038 + uVar10,0x2000 - uVar10)
    ;
    if (iVar1 < 0) {
      return 0xbebbb1b7;
    }
    uVar10 = uVar10 + iVar1;
    iVar11 = 0;
    (*(code *)PTR_memset_0058b470)(aiStack_2368,0,0x2f0);
    iVar1 = 0;
    iVar5 = 0;
    if (3 < (int)uVar10) {
      uVar3 = 0;
      piVar4 = aiStack_2368;
      iVar5 = 0;
      iVar1 = 0;
      do {
        if (acStack_2038[uVar3] == 'G') {
          iVar5 = iVar5 + 1;
          iVar7 = piVar4[(uVar3 / 0xbc) * -0xbc] + 1;
          piVar4[(uVar3 / 0xbc) * -0xbc] = iVar7;
          if (iVar1 <= iVar7) {
            iVar1 = iVar7;
          }
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar10 - 3 != uVar3);
    }
    (*(code *)PTR_memset_0058b470)(aiStack_2368,0,0x300);
    iVar7 = 0;
    if (3 < (int)uVar10) {
      uVar3 = 0;
      piVar4 = aiStack_2368;
      iVar7 = 0;
      iVar11 = 0;
      do {
        if (acStack_2038[uVar3] == 'G') {
          iVar7 = iVar7 + 1;
          iVar8 = piVar4[(uVar3 / 0xc0) * -0xc0] + 1;
          piVar4[(uVar3 / 0xc0) * -0xc0] = iVar8;
          if (iVar11 <= iVar8) {
            iVar11 = iVar8;
          }
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar10 - 3 != uVar3);
    }
    iVar8 = 0;
    (*(code *)PTR_memset_0058b470)(aiStack_2368,0,0x330);
    iVar2 = 0;
    if (3 < (int)uVar10) {
      uVar3 = 0;
      piVar4 = aiStack_2368;
      iVar2 = 0;
      iVar8 = 0;
      do {
        if (acStack_2038[uVar3] == 'G') {
          iVar2 = iVar2 + 1;
          iVar9 = piVar4[(uVar3 / 0xcc) * -0xcc] + 1;
          piVar4[(uVar3 / 0xcc) * -0xcc] = iVar9;
          if (iVar8 <= iVar9) {
            iVar8 = iVar9;
          }
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar10 - 3 != uVar3);
    }
    uVar6 = iVar5 + iVar1 * -10;
    iVar1 = iVar1 - (uint)((ulong)(~((int)uVar6 >> 0x1f) & uVar6) * 0x66666667 >> 0x22);
    uVar6 = iVar7 + iVar11 * -10;
    iVar11 = iVar11 - (uint)((ulong)(~((int)uVar6 >> 0x1f) & uVar6) * 0x66666667 >> 0x22);
    uVar6 = iVar2 + iVar8 * -10;
    iVar8 = iVar8 - (uint)((ulong)(~((int)uVar6 >> 0x1f) & uVar6) * 0x66666667 >> 0x22);
    av_log(param_1,0x38,&UNK_00592892,uVar10,iVar1,iVar11,iVar8);
    iVar7 = iVar1;
    iVar5 = iVar8;
    if (iVar8 < iVar1) {
      iVar7 = iVar8;
      iVar5 = iVar1;
    }
    if (iVar7 < iVar11) {
      iVar7 = iVar11;
    }
    if (iVar7 < iVar5) {
      iVar5 = iVar7;
    }
    iVar7 = iVar5 + 5;
    if (0x1fff < (int)uVar10) {
      iVar7 = iVar5;
    }
    if (iVar7 < iVar1) break;
    if (iVar7 < iVar11) {
      return 0xc0;
    }
    if (iVar7 < iVar8) {
      return 0xcc;
    }
  }
  return 0xbc;
}

