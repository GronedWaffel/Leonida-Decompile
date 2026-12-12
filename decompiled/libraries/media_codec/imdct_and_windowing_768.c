/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void imdct_and_windowing_768(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  
  puVar19 = aac_kbd_short_96;
  puVar20 = aac_kbd_long_768;
  lVar1 = *(long *)(param_2 + 0x9da8);
  puVar18 = aac_kbd_short_96;
  if (*(char *)(param_2 + 0xc) == '\0') {
    puVar18 = sine_96;
  }
  if (*(char *)(param_2 + 0xd) == '\0') {
    puVar20 = sine_768;
    puVar19 = sine_96;
  }
  if (*(int *)(param_2 + 4) == 2) {
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x12c0,param_2 + 0x15a0,4);
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x1440,param_2 + 0x1720,4);
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x15c0,param_2 + 0x18a0,4);
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x1740,param_2 + 0x1a20,4);
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x18c0,param_2 + 0x1ba0,4);
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x1a40,param_2 + 0x1d20,4);
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x1bc0,param_2 + 0x1ea0,4);
    (**(code **)(param_1 + 0x2508))
              (*(undefined8 *)(param_1 + 0x24c0),param_1 + 0x1d40,param_2 + 0x2020,4);
    iVar17 = *(int *)(param_2 + 8);
    if (iVar17 == 3) goto code_r0x0019eb62;
code_r0x0019eb5e:
    if (iVar17 == 0) goto code_r0x0019eb62;
  }
  else {
    (**(code **)(param_1 + 0x2530))
              (*(undefined8 *)(param_1 + 0x24e8),param_1 + 0x12c0,param_2 + 0x15a0,4);
    iVar17 = *(int *)(param_2 + 8);
    if (iVar17 != 3) goto code_r0x0019eb5e;
code_r0x0019eb62:
    if (*(uint *)(param_2 + 4) < 2) {
      (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
                (lVar1,param_2 + 0x35a0,param_1 + 0x12c0,puVar20,0x180);
      iVar17 = *(int *)(param_2 + 4);
      goto joined_r0x0019eb90;
    }
  }
  (*(code *)PTR_memcpy_0058b460)(lVar1,param_2 + 0x35a0,0x540);
  iVar17 = *(int *)(param_2 + 4);
  (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
            (lVar1 + 0x540,param_2 + 0x3ae0,param_1 + 0x12c0,puVar19,0x30);
  if (iVar17 == 2) {
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0x6c0,param_1 + 0x1380,param_1 + 0x1440,puVar18,0x30);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0x840,param_1 + 0x1500,param_1 + 0x15c0,puVar18,0x30);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0x9c0,param_1 + 0x1680,param_1 + 0x1740,puVar18,0x30);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              ((undefined8 *)(param_1 + 0x22c0),param_1 + 0x1800,param_1 + 0x18c0,puVar18,0x30);
    uVar2 = *(undefined8 *)(param_1 + 0x2368);
    uVar3 = *(undefined8 *)(param_1 + 0x2370);
    uVar4 = *(undefined8 *)(param_1 + 0x2378);
    *(undefined8 *)(lVar1 + 0xbe0) = *(undefined8 *)(param_1 + 0x2360);
    *(undefined8 *)(lVar1 + 0xbe8) = uVar2;
    *(undefined8 *)(lVar1 + 0xbf0) = uVar3;
    *(undefined8 *)(lVar1 + 0xbf8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2348);
    uVar3 = *(undefined8 *)(param_1 + 0x2350);
    uVar4 = *(undefined8 *)(param_1 + 0x2358);
    *(undefined8 *)(lVar1 + 0xbc0) = *(undefined8 *)(param_1 + 0x2340);
    *(undefined8 *)(lVar1 + 0xbc8) = uVar2;
    *(undefined8 *)(lVar1 + 0xbd0) = uVar3;
    *(undefined8 *)(lVar1 + 0xbd8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x22c0);
    uVar3 = *(undefined8 *)(param_1 + 0x22c8);
    uVar4 = *(undefined8 *)(param_1 + 0x22d0);
    uVar5 = *(undefined8 *)(param_1 + 0x22d8);
    uVar6 = *(undefined8 *)(param_1 + 0x22e0);
    uVar7 = *(undefined8 *)(param_1 + 0x22e8);
    uVar8 = *(undefined8 *)(param_1 + 0x22f0);
    uVar9 = *(undefined8 *)(param_1 + 0x22f8);
    uVar10 = *(undefined8 *)(param_1 + 0x2300);
    uVar11 = *(undefined8 *)(param_1 + 0x2308);
    uVar12 = *(undefined8 *)(param_1 + 0x2310);
    uVar13 = *(undefined8 *)(param_1 + 0x2318);
    uVar14 = *(undefined8 *)(param_1 + 9000);
    uVar15 = *(undefined8 *)(param_1 + 0x2330);
    uVar16 = *(undefined8 *)(param_1 + 0x2338);
    *(undefined8 *)(lVar1 + 0xba0) = *(undefined8 *)(param_1 + 0x2320);
    *(undefined8 *)(lVar1 + 0xba8) = uVar14;
    *(undefined8 *)(lVar1 + 0xbb0) = uVar15;
    *(undefined8 *)(lVar1 + 3000) = uVar16;
    *(undefined8 *)(lVar1 + 0xb80) = uVar10;
    *(undefined8 *)(lVar1 + 0xb88) = uVar11;
    *(undefined8 *)(lVar1 + 0xb90) = uVar12;
    *(undefined8 *)(lVar1 + 0xb98) = uVar13;
    *(undefined8 *)(lVar1 + 0xb60) = uVar6;
    *(undefined8 *)(lVar1 + 0xb68) = uVar7;
    *(undefined8 *)(lVar1 + 0xb70) = uVar8;
    *(undefined8 *)(lVar1 + 0xb78) = uVar9;
    *(undefined8 *)(lVar1 + 0xb40) = uVar2;
    *(undefined8 *)(lVar1 + 0xb48) = uVar3;
    *(undefined8 *)(lVar1 + 0xb50) = uVar4;
    *(undefined8 *)(lVar1 + 0xb58) = uVar5;
    iVar17 = *(int *)(param_2 + 4);
  }
  else {
    (*(code *)PTR_memcpy_0058b460)(lVar1 + 0x6c0,param_1 + 0x1380,0x540);
    iVar17 = *(int *)(param_2 + 4);
  }
joined_r0x0019eb90:
  if (iVar17 == 1) {
    (*(code *)PTR_memcpy_0058b460)(param_2 + 0x35a0,param_1 + 0x18c0,0x540);
    uVar2 = *(undefined8 *)(param_1 + 0x1e08);
    uVar3 = *(undefined8 *)(param_1 + 0x1e10);
    uVar4 = *(undefined8 *)(param_1 + 0x1e18);
    uVar5 = *(undefined8 *)(param_1 + 0x1e20);
    uVar6 = *(undefined8 *)(param_1 + 0x1e28);
    uVar7 = *(undefined8 *)(param_1 + 0x1e30);
    uVar8 = *(undefined8 *)(param_1 + 0x1e38);
    uVar9 = *(undefined8 *)(param_1 + 0x1e40);
    uVar10 = *(undefined8 *)(param_1 + 0x1e48);
    uVar11 = *(undefined8 *)(param_1 + 0x1e50);
    uVar12 = *(undefined8 *)(param_1 + 0x1e58);
    uVar13 = *(undefined8 *)(param_1 + 0x1e60);
    uVar14 = *(undefined8 *)(param_1 + 0x1e68);
    uVar15 = *(undefined8 *)(param_1 + 0x1e70);
    uVar16 = *(undefined8 *)(param_1 + 0x1e78);
    *(undefined8 *)(param_2 + 0x3ae0) = *(undefined8 *)(param_1 + 0x1e00);
    *(undefined8 *)(param_2 + 0x3ae8) = uVar2;
    *(undefined8 *)(param_2 + 0x3af0) = uVar3;
    *(undefined8 *)(param_2 + 0x3af8) = uVar4;
    *(undefined8 *)(param_2 + 0x3b00) = uVar5;
    *(undefined8 *)(param_2 + 0x3b08) = uVar6;
    *(undefined8 *)(param_2 + 0x3b10) = uVar7;
    *(undefined8 *)(param_2 + 0x3b18) = uVar8;
    *(undefined8 *)(param_2 + 0x3b20) = uVar9;
    *(undefined8 *)(param_2 + 0x3b28) = uVar10;
    *(undefined8 *)(param_2 + 0x3b30) = uVar11;
    *(undefined8 *)(param_2 + 0x3b38) = uVar12;
    *(undefined8 *)(param_2 + 0x3b40) = uVar13;
    *(undefined8 *)(param_2 + 0x3b48) = uVar14;
    *(undefined8 *)(param_2 + 0x3b50) = uVar15;
    *(undefined8 *)(param_2 + 0x3b58) = uVar16;
    uVar2 = *(undefined8 *)(param_1 + 0x1e88);
    uVar3 = *(undefined8 *)(param_1 + 0x1e90);
    uVar4 = *(undefined8 *)(param_1 + 0x1e98);
    *(undefined8 *)(param_2 + 0x3b60) = *(undefined8 *)(param_1 + 0x1e80);
    *(undefined8 *)(param_2 + 0x3b68) = uVar2;
    *(undefined8 *)(param_2 + 0x3b70) = uVar3;
    *(undefined8 *)(param_2 + 0x3b78) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x1ea8);
    uVar3 = *(undefined8 *)(param_1 + 0x1eb0);
    uVar4 = *(undefined8 *)(param_1 + 0x1eb8);
    *(undefined8 *)(param_2 + 0x3b80) = *(undefined8 *)(param_1 + 0x1ea0);
    *(undefined8 *)(param_2 + 0x3b88) = uVar2;
    *(undefined8 *)(param_2 + 0x3b90) = uVar3;
    *(undefined8 *)(param_2 + 0x3b98) = uVar4;
  }
  else {
    if (iVar17 != 2) {
      (*(code *)PTR_memcpy_0058b460)((undefined8 *)(param_2 + 0x35a0),param_1 + 0x18c0,0x600);
      return;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x2428);
    uVar3 = *(undefined8 *)(param_1 + 0x2430);
    uVar4 = *(undefined8 *)(param_1 + 0x2438);
    *(undefined8 *)(param_2 + 0x3640) = *(undefined8 *)(param_1 + 0x2420);
    *(undefined8 *)(param_2 + 0x3648) = uVar2;
    *(undefined8 *)(param_2 + 0x3650) = uVar3;
    *(undefined8 *)(param_2 + 0x3658) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2408);
    uVar3 = *(undefined8 *)(param_1 + 0x2410);
    uVar4 = *(undefined8 *)(param_1 + 0x2418);
    *(undefined8 *)(param_2 + 0x3620) = *(undefined8 *)(param_1 + 0x2400);
    *(undefined8 *)(param_2 + 0x3628) = uVar2;
    *(undefined8 *)(param_2 + 0x3630) = uVar3;
    *(undefined8 *)(param_2 + 0x3638) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2380);
    uVar3 = *(undefined8 *)(param_1 + 0x2388);
    uVar4 = *(undefined8 *)(param_1 + 0x2390);
    uVar5 = *(undefined8 *)(param_1 + 0x2398);
    uVar6 = *(undefined8 *)(param_1 + 0x23a0);
    uVar7 = *(undefined8 *)(param_1 + 0x23a8);
    uVar8 = *(undefined8 *)(param_1 + 0x23b0);
    uVar9 = *(undefined8 *)(param_1 + 0x23b8);
    uVar10 = *(undefined8 *)(param_1 + 0x23c0);
    uVar11 = *(undefined8 *)(param_1 + 0x23c8);
    uVar12 = *(undefined8 *)(param_1 + 0x23d0);
    uVar13 = *(undefined8 *)(param_1 + 0x23d8);
    uVar14 = *(undefined8 *)(param_1 + 0x23e8);
    uVar15 = *(undefined8 *)(param_1 + 0x23f0);
    uVar16 = *(undefined8 *)(param_1 + 0x23f8);
    *(undefined8 *)(param_2 + 0x3600) = *(undefined8 *)(param_1 + 0x23e0);
    *(undefined8 *)(param_2 + 0x3608) = uVar14;
    *(undefined8 *)(param_2 + 0x3610) = uVar15;
    *(undefined8 *)(param_2 + 0x3618) = uVar16;
    *(undefined8 *)(param_2 + 0x35e0) = uVar10;
    *(undefined8 *)(param_2 + 0x35e8) = uVar11;
    *(undefined8 *)(param_2 + 0x35f0) = uVar12;
    *(undefined8 *)(param_2 + 0x35f8) = uVar13;
    *(undefined8 *)(param_2 + 0x35c0) = uVar6;
    *(undefined8 *)(param_2 + 0x35c8) = uVar7;
    *(undefined8 *)(param_2 + 0x35d0) = uVar8;
    *(undefined8 *)(param_2 + 0x35d8) = uVar9;
    *(undefined8 *)(param_2 + 0x35a0) = uVar2;
    *(undefined8 *)(param_2 + 0x35a8) = uVar3;
    *(undefined8 *)(param_2 + 0x35b0) = uVar4;
    *(undefined8 *)(param_2 + 0x35b8) = uVar5;
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (param_2 + 0x3660,param_1 + 0x1980,param_1 + 0x1a40,puVar18,0x30);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (param_2 + 0x37e0,param_1 + 0x1b00,param_1 + 0x1bc0,puVar18,0x30);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (param_2 + 0x3960,param_1 + 0x1c80,param_1 + 0x1d40,puVar18,0x30);
    uVar2 = *(undefined8 *)(param_1 + 0x1ea8);
    uVar3 = *(undefined8 *)(param_1 + 0x1eb0);
    uVar4 = *(undefined8 *)(param_1 + 0x1eb8);
    *(undefined8 *)(param_2 + 0x3b80) = *(undefined8 *)(param_1 + 0x1ea0);
    *(undefined8 *)(param_2 + 0x3b88) = uVar2;
    *(undefined8 *)(param_2 + 0x3b90) = uVar3;
    *(undefined8 *)(param_2 + 0x3b98) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x1e88);
    uVar3 = *(undefined8 *)(param_1 + 0x1e90);
    uVar4 = *(undefined8 *)(param_1 + 0x1e98);
    *(undefined8 *)(param_2 + 0x3b60) = *(undefined8 *)(param_1 + 0x1e80);
    *(undefined8 *)(param_2 + 0x3b68) = uVar2;
    *(undefined8 *)(param_2 + 0x3b70) = uVar3;
    *(undefined8 *)(param_2 + 0x3b78) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x1e00);
    uVar3 = *(undefined8 *)(param_1 + 0x1e08);
    uVar4 = *(undefined8 *)(param_1 + 0x1e10);
    uVar5 = *(undefined8 *)(param_1 + 0x1e18);
    uVar6 = *(undefined8 *)(param_1 + 0x1e20);
    uVar7 = *(undefined8 *)(param_1 + 0x1e28);
    uVar8 = *(undefined8 *)(param_1 + 0x1e30);
    uVar9 = *(undefined8 *)(param_1 + 0x1e38);
    uVar10 = *(undefined8 *)(param_1 + 0x1e40);
    uVar11 = *(undefined8 *)(param_1 + 0x1e48);
    uVar12 = *(undefined8 *)(param_1 + 0x1e50);
    uVar13 = *(undefined8 *)(param_1 + 0x1e58);
    uVar14 = *(undefined8 *)(param_1 + 0x1e68);
    uVar15 = *(undefined8 *)(param_1 + 0x1e70);
    uVar16 = *(undefined8 *)(param_1 + 0x1e78);
    *(undefined8 *)(param_2 + 0x3b40) = *(undefined8 *)(param_1 + 0x1e60);
    *(undefined8 *)(param_2 + 0x3b48) = uVar14;
    *(undefined8 *)(param_2 + 0x3b50) = uVar15;
    *(undefined8 *)(param_2 + 0x3b58) = uVar16;
    *(undefined8 *)(param_2 + 0x3b20) = uVar10;
    *(undefined8 *)(param_2 + 0x3b28) = uVar11;
    *(undefined8 *)(param_2 + 0x3b30) = uVar12;
    *(undefined8 *)(param_2 + 0x3b38) = uVar13;
    *(undefined8 *)(param_2 + 0x3b00) = uVar6;
    *(undefined8 *)(param_2 + 0x3b08) = uVar7;
    *(undefined8 *)(param_2 + 0x3b10) = uVar8;
    *(undefined8 *)(param_2 + 0x3b18) = uVar9;
    *(undefined8 *)(param_2 + 0x3ae0) = uVar2;
    *(undefined8 *)(param_2 + 0x3ae8) = uVar3;
    *(undefined8 *)(param_2 + 0x3af0) = uVar4;
    *(undefined8 *)(param_2 + 0x3af8) = uVar5;
  }
  return;
}

