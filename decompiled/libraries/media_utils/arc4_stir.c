/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void arc4_stir(void)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  char *pcVar7;
  byte bVar8;
  long lVar9;
  char acStack_d8 [16];
  undefined4 uStack_c8;
  undefined8 uStack_40;
  long lStack_38;
  
  if (rs_initialized == '\0') {
    lVar4 = 0;
    do {
      rs[lVar4 + 2] = (char)lVar4;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x100);
    rs._0_2_ = 0;
    rs_initialized = '\x01';
  }
  puVar2 = PTR_sysctl_0058b4b0;
  uStack_40 = 0x2500000001;
  lVar9 = 0x80;
  pcVar7 = acStack_d8;
  lVar4 = 0;
  do {
    lStack_38 = lVar9;
    iVar3 = (*(code *)puVar2)(&uStack_40,2,pcVar7,&lStack_38,0,0);
    if (iVar3 == -1) break;
    lVar4 = lVar4 + lStack_38;
    pcVar7 = pcVar7 + lStack_38;
    lVar9 = lVar9 - lStack_38;
  } while (lVar9 != 0);
  if (lVar4 != 0x80) {
    iVar3 = (*(code *)PTR__open_0058b998)(&UNK_005ad555,0x100000,0);
    if (-1 < iVar3) {
      lVar4 = (*(code *)PTR__read_0058b9a0)(iVar3,acStack_d8,0x80);
      (*(code *)PTR__close_0058b9a8)(iVar3);
      if (lVar4 == 0x80) goto code_r0x004d1a68;
    }
    (*(code *)PTR_gettimeofday_0058b9b0)(acStack_d8,0);
    uStack_c8 = (*(code *)PTR_getpid_0058b9b8)();
  }
code_r0x004d1a68:
  uVar5 = (ulong)rs[0];
  bVar8 = SUB21(rs._0_2_,1);
  uVar6 = 0;
  do {
    cVar1 = rs[uVar5 + 2];
    bVar8 = bVar8 + cVar1 + acStack_d8[uVar6 & 0x7f];
    rs[uVar5 + 2] = rs[(ulong)bVar8 + 2];
    rs[(ulong)bVar8 + 2] = cVar1;
    uVar6 = uVar6 + 1;
    rs[1] = (byte)uVar5;
    uVar5 = (ulong)(byte)(rs[1] + 1);
  } while (uVar6 != 0x100);
  iVar3 = 0xc00;
  do {
    cVar1 = rs[uVar5 + 2];
    rs[1] = rs[1] + cVar1;
    rs[uVar5 + 2] = rs[(ulong)rs[1] + 2];
    rs[(ulong)rs[1] + 2] = cVar1;
    rs[0] = (byte)uVar5;
    uVar5 = (ulong)(byte)(rs[0] + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  arc4_count = 1600000;
  return;
}

