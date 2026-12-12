/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004b872f) */
/* WARNING: Type propagation algorithm not settling */

void print_flags(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  undefined8 extraout_RDX;
  undefined *puVar1;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  undefined8 extraout_RDX_09;
  undefined8 extraout_RDX_10;
  int iVar2;
  bool bVar3;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_c8;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined *puStack_30;
  
  puStack_30 = &UNK_004d5c7f;
  av_bprintf(param_1,&UNK_00595642);
  bVar3 = (param_2 >> 0x3e & 1) != 0;
  uStack_a8 = extraout_RDX;
  if (bVar3) {
    puStack_30 = &UNK_004d5d42;
    av_bprintf(param_1,&UNK_0058ddbb);
    uStack_a8 = extraout_RDX_01;
  }
  iVar2 = (int)bVar3;
  if ((param_2 & 2) != 0) {
    iVar2 = iVar2 + 1;
    puVar1 = &UNK_005918d0;
    if ((param_2 >> 0x3e & 1) == 0) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5d7e;
    av_bprintf(param_1,&UNK_0059fa36,puVar1);
    uStack_a8 = extraout_RDX_02;
  }
  if ((param_2 & 1) != 0) {
    bVar3 = iVar2 == 0;
    puVar1 = &UNK_005918d0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5db3;
    av_bprintf(param_1,&UNK_005affc4,puVar1);
    uStack_a8 = extraout_RDX_03;
  }
  if ((long)param_2 < 0) {
    bVar3 = iVar2 == 0;
    puVar1 = &UNK_005918d0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5dea;
    av_bprintf(param_1,&UNK_0058f16b,puVar1);
    uStack_a8 = extraout_RDX_04;
  }
  if ((param_2 >> 0x3b & 1) != 0) {
    bVar3 = iVar2 == 0;
    puVar1 = &UNK_005918d0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5e23;
    av_bprintf(param_1,&UNK_005ae9bc,puVar1);
    uStack_a8 = extraout_RDX_05;
  }
  if ((param_2 >> 0x3c & 1) != 0) {
    bVar3 = iVar2 == 0;
    puVar1 = &UNK_005918d0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5e5c;
    av_bprintf(param_1,&UNK_0059c616,puVar1);
    uStack_a8 = extraout_RDX_06;
  }
  if ((param_2 >> 0x3d & 1) != 0) {
    bVar3 = iVar2 == 0;
    puVar1 = &UNK_005918d0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5e95;
    av_bprintf(param_1,&UNK_005affce,puVar1);
    uStack_a8 = extraout_RDX_07;
  }
  if ((param_2 & 4) != 0) {
    bVar3 = iVar2 == 0;
    puVar1 = &UNK_005918d0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5ecd;
    av_bprintf(param_1,&UNK_0059343d,puVar1);
    uStack_a8 = extraout_RDX_08;
  }
  if ((param_2 & 8) != 0) {
    bVar3 = iVar2 == 0;
    puVar1 = &UNK_005918d0;
    iVar2 = iVar2 + 1;
    if (bVar3) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5f05;
    av_bprintf(param_1,&UNK_005affd8,puVar1);
    uStack_a8 = extraout_RDX_09;
  }
  if ((param_2 & 0x10) != 0) {
    puVar1 = &UNK_005918d0;
    if (iVar2 == 0) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5f39;
    av_bprintf(param_1,&UNK_005aa09b,puVar1);
    iVar2 = 1;
    uStack_a8 = extraout_RDX_10;
  }
  if ((param_2 >> 0x3a & 1) != 0) {
    puVar1 = &UNK_005918d0;
    if (iVar2 == 0) {
      puVar1 = &UNK_00593546;
    }
    puStack_30 = &UNK_004d5d14;
    av_bprintf(param_1,&UNK_005a8df4,puVar1);
    uStack_a8 = extraout_RDX_00;
  }
  puStack_d0 = &stack0x00000008;
  puStack_c8 = auStack_b8;
  uStack_d8 = 0x3000000010;
  uStack_a0 = param_4;
  uStack_98 = param_5;
  uStack_90 = param_6;
  av_vbprintf(param_1,&UNK_005a1eed,&uStack_d8);
  return;
}

