/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void imdct_and_windowing(long param_1,long param_2)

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
  undefined1 *puStack_38;
  
  puVar18 = ff_aac_kbd_short_128;
  puVar19 = ff_aac_kbd_short_128;
  if (*(char *)(param_2 + 0xc) == '\0') {
    puVar19 = ff_sine_128;
  }
  if (*(char *)(param_2 + 0xd) == '\0') {
    puVar18 = ff_sine_128;
    puStack_38 = ff_sine_1024;
  }
  else {
    puStack_38 = ff_aac_kbd_long_1024;
  }
  lVar1 = *(long *)(param_2 + 0x9da8);
  if (*(int *)(param_2 + 4) == 2) {
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x12c0,param_2 + 0x15a0,4);
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x14c0,param_2 + 0x17a0,4);
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x16c0,param_2 + 0x19a0,4);
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x18c0,param_2 + 0x1ba0,4);
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x1ac0,param_2 + 0x1da0,4);
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x1cc0,param_2 + 0x1fa0,4);
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x1ec0,param_2 + 0x21a0,4);
    (**(code **)(param_1 + 0x2518))
              (*(undefined8 *)(param_1 + 0x24d0),param_1 + 0x20c0,param_2 + 0x23a0,4);
    iVar17 = *(int *)(param_2 + 8);
    if (iVar17 == 3) goto code_r0x0019e575;
code_r0x0019e571:
    if (iVar17 == 0) goto code_r0x0019e575;
  }
  else {
    (**(code **)(param_1 + 0x2540))
              (*(undefined8 *)(param_1 + 0x24f8),param_1 + 0x12c0,param_2 + 0x15a0,4);
    iVar17 = *(int *)(param_2 + 8);
    if (iVar17 != 3) goto code_r0x0019e571;
code_r0x0019e575:
    if (*(uint *)(param_2 + 4) < 2) {
      (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
                (lVar1,param_2 + 0x35a0,param_1 + 0x12c0,puStack_38,0x200);
      iVar17 = *(int *)(param_2 + 4);
      goto joined_r0x0019e5a4;
    }
  }
  (*(code *)PTR_memcpy_0058b460)(lVar1,param_2 + 0x35a0,0x700);
  iVar17 = *(int *)(param_2 + 4);
  (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
            (lVar1 + 0x700,param_2 + 0x3ca0,param_1 + 0x12c0,puVar18,0x40);
  if (iVar17 == 2) {
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0x900,param_1 + 0x13c0,param_1 + 0x14c0,puVar19,0x40);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0xb00,param_1 + 0x15c0,param_1 + 0x16c0,puVar19,0x40);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0xd00,param_1 + 0x17c0,param_1 + 0x18c0,puVar19,0x40);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              ((undefined8 *)(param_1 + 0x22c0),param_1 + 0x19c0,param_1 + 0x1ac0,puVar19,0x40);
    uVar2 = *(undefined8 *)(param_1 + 0x23a8);
    uVar3 = *(undefined8 *)(param_1 + 0x23b0);
    uVar4 = *(undefined8 *)(param_1 + 0x23b8);
    *(undefined8 *)(lVar1 + 0xfe0) = *(undefined8 *)(param_1 + 0x23a0);
    *(undefined8 *)(lVar1 + 0xfe8) = uVar2;
    *(undefined8 *)(lVar1 + 0xff0) = uVar3;
    *(undefined8 *)(lVar1 + 0xff8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2388);
    uVar3 = *(undefined8 *)(param_1 + 0x2390);
    uVar4 = *(undefined8 *)(param_1 + 0x2398);
    *(undefined8 *)(lVar1 + 0xfc0) = *(undefined8 *)(param_1 + 0x2380);
    *(undefined8 *)(lVar1 + 0xfc8) = uVar2;
    *(undefined8 *)(lVar1 + 0xfd0) = uVar3;
    *(undefined8 *)(lVar1 + 0xfd8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2368);
    uVar3 = *(undefined8 *)(param_1 + 0x2370);
    uVar4 = *(undefined8 *)(param_1 + 0x2378);
    *(undefined8 *)(lVar1 + 4000) = *(undefined8 *)(param_1 + 0x2360);
    *(undefined8 *)(lVar1 + 0xfa8) = uVar2;
    *(undefined8 *)(lVar1 + 0xfb0) = uVar3;
    *(undefined8 *)(lVar1 + 0xfb8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2348);
    uVar3 = *(undefined8 *)(param_1 + 0x2350);
    uVar4 = *(undefined8 *)(param_1 + 0x2358);
    *(undefined8 *)(lVar1 + 0xf80) = *(undefined8 *)(param_1 + 0x2340);
    *(undefined8 *)(lVar1 + 0xf88) = uVar2;
    *(undefined8 *)(lVar1 + 0xf90) = uVar3;
    *(undefined8 *)(lVar1 + 0xf98) = uVar4;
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
    *(undefined8 *)(lVar1 + 0xf60) = *(undefined8 *)(param_1 + 0x2320);
    *(undefined8 *)(lVar1 + 0xf68) = uVar14;
    *(undefined8 *)(lVar1 + 0xf70) = uVar15;
    *(undefined8 *)(lVar1 + 0xf78) = uVar16;
    *(undefined8 *)(lVar1 + 0xf40) = uVar10;
    *(undefined8 *)(lVar1 + 0xf48) = uVar11;
    *(undefined8 *)(lVar1 + 0xf50) = uVar12;
    *(undefined8 *)(lVar1 + 0xf58) = uVar13;
    *(undefined8 *)(lVar1 + 0xf20) = uVar6;
    *(undefined8 *)(lVar1 + 0xf28) = uVar7;
    *(undefined8 *)(lVar1 + 0xf30) = uVar8;
    *(undefined8 *)(lVar1 + 0xf38) = uVar9;
    *(undefined8 *)(lVar1 + 0xf00) = uVar2;
    *(undefined8 *)(lVar1 + 0xf08) = uVar3;
    *(undefined8 *)(lVar1 + 0xf10) = uVar4;
    *(undefined8 *)(lVar1 + 0xf18) = uVar5;
    iVar17 = *(int *)(param_2 + 4);
  }
  else {
    (*(code *)PTR_memcpy_0058b460)(lVar1 + 0x900,param_1 + 0x13c0,0x700);
    iVar17 = *(int *)(param_2 + 4);
  }
joined_r0x0019e5a4:
  if (iVar17 == 1) {
    (*(code *)PTR_memcpy_0058b460)(param_2 + 0x35a0,param_1 + 0x1ac0,0x700);
    uVar2 = *(undefined8 *)(param_1 + 0x21c8);
    uVar3 = *(undefined8 *)(param_1 + 0x21d0);
    uVar4 = *(undefined8 *)(param_1 + 0x21d8);
    uVar5 = *(undefined8 *)(param_1 + 0x21e0);
    uVar6 = *(undefined8 *)(param_1 + 0x21e8);
    uVar7 = *(undefined8 *)(param_1 + 0x21f0);
    uVar8 = *(undefined8 *)(param_1 + 0x21f8);
    uVar9 = *(undefined8 *)(param_1 + 0x2200);
    uVar10 = *(undefined8 *)(param_1 + 0x2208);
    uVar11 = *(undefined8 *)(param_1 + 0x2210);
    uVar12 = *(undefined8 *)(param_1 + 0x2218);
    uVar13 = *(undefined8 *)(param_1 + 0x2220);
    uVar14 = *(undefined8 *)(param_1 + 0x2228);
    uVar15 = *(undefined8 *)(param_1 + 0x2230);
    uVar16 = *(undefined8 *)(param_1 + 0x2238);
    *(undefined8 *)(param_2 + 0x3ca0) = *(undefined8 *)(param_1 + 0x21c0);
    *(undefined8 *)(param_2 + 0x3ca8) = uVar2;
    *(undefined8 *)(param_2 + 0x3cb0) = uVar3;
    *(undefined8 *)(param_2 + 0x3cb8) = uVar4;
    *(undefined8 *)(param_2 + 0x3cc0) = uVar5;
    *(undefined8 *)(param_2 + 0x3cc8) = uVar6;
    *(undefined8 *)(param_2 + 0x3cd0) = uVar7;
    *(undefined8 *)(param_2 + 0x3cd8) = uVar8;
    *(undefined8 *)(param_2 + 0x3ce0) = uVar9;
    *(undefined8 *)(param_2 + 0x3ce8) = uVar10;
    *(undefined8 *)(param_2 + 0x3cf0) = uVar11;
    *(undefined8 *)(param_2 + 0x3cf8) = uVar12;
    *(undefined8 *)(param_2 + 0x3d00) = uVar13;
    *(undefined8 *)(param_2 + 0x3d08) = uVar14;
    *(undefined8 *)(param_2 + 0x3d10) = uVar15;
    *(undefined8 *)(param_2 + 0x3d18) = uVar16;
    uVar2 = *(undefined8 *)(param_1 + 0x2248);
    uVar3 = *(undefined8 *)(param_1 + 0x2250);
    uVar4 = *(undefined8 *)(param_1 + 0x2258);
    *(undefined8 *)(param_2 + 0x3d20) = *(undefined8 *)(param_1 + 0x2240);
    *(undefined8 *)(param_2 + 0x3d28) = uVar2;
    *(undefined8 *)(param_2 + 0x3d30) = uVar3;
    *(undefined8 *)(param_2 + 0x3d38) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2268);
    uVar3 = *(undefined8 *)(param_1 + 0x2270);
    uVar4 = *(undefined8 *)(param_1 + 0x2278);
    *(undefined8 *)(param_2 + 0x3d40) = *(undefined8 *)(param_1 + 0x2260);
    *(undefined8 *)(param_2 + 0x3d48) = uVar2;
    *(undefined8 *)(param_2 + 0x3d50) = uVar3;
    *(undefined8 *)(param_2 + 0x3d58) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2288);
    uVar3 = *(undefined8 *)(param_1 + 0x2290);
    uVar4 = *(undefined8 *)(param_1 + 0x2298);
    *(undefined8 *)(param_2 + 0x3d60) = *(undefined8 *)(param_1 + 0x2280);
    *(undefined8 *)(param_2 + 0x3d68) = uVar2;
    *(undefined8 *)(param_2 + 0x3d70) = uVar3;
    *(undefined8 *)(param_2 + 0x3d78) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x22a8);
    uVar3 = *(undefined8 *)(param_1 + 0x22b0);
    uVar4 = *(undefined8 *)(param_1 + 0x22b8);
    *(undefined8 *)(param_2 + 0x3d80) = *(undefined8 *)(param_1 + 0x22a0);
    *(undefined8 *)(param_2 + 0x3d88) = uVar2;
    *(undefined8 *)(param_2 + 0x3d90) = uVar3;
    *(undefined8 *)(param_2 + 0x3d98) = uVar4;
  }
  else {
    if (iVar17 != 2) {
      (*(code *)PTR_memcpy_0058b460)((undefined8 *)(param_2 + 0x35a0),param_1 + 0x1ac0,0x800);
      return;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x24a8);
    uVar3 = *(undefined8 *)(param_1 + 0x24b0);
    uVar4 = *(undefined8 *)(param_1 + 0x24b8);
    *(undefined8 *)(param_2 + 0x3680) = *(undefined8 *)(param_1 + 0x24a0);
    *(undefined8 *)(param_2 + 0x3688) = uVar2;
    *(undefined8 *)(param_2 + 0x3690) = uVar3;
    *(undefined8 *)(param_2 + 0x3698) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2488);
    uVar3 = *(undefined8 *)(param_1 + 0x2490);
    uVar4 = *(undefined8 *)(param_1 + 0x2498);
    *(undefined8 *)(param_2 + 0x3660) = *(undefined8 *)(param_1 + 0x2480);
    *(undefined8 *)(param_2 + 0x3668) = uVar2;
    *(undefined8 *)(param_2 + 0x3670) = uVar3;
    *(undefined8 *)(param_2 + 0x3678) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2468);
    uVar3 = *(undefined8 *)(param_1 + 0x2470);
    uVar4 = *(undefined8 *)(param_1 + 0x2478);
    *(undefined8 *)(param_2 + 0x3640) = *(undefined8 *)(param_1 + 0x2460);
    *(undefined8 *)(param_2 + 0x3648) = uVar2;
    *(undefined8 *)(param_2 + 0x3650) = uVar3;
    *(undefined8 *)(param_2 + 0x3658) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2448);
    uVar3 = *(undefined8 *)(param_1 + 0x2450);
    uVar4 = *(undefined8 *)(param_1 + 0x2458);
    *(undefined8 *)(param_2 + 0x3620) = *(undefined8 *)(param_1 + 0x2440);
    *(undefined8 *)(param_2 + 0x3628) = uVar2;
    *(undefined8 *)(param_2 + 0x3630) = uVar3;
    *(undefined8 *)(param_2 + 0x3638) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x23c0);
    uVar3 = *(undefined8 *)(param_1 + 0x23c8);
    uVar4 = *(undefined8 *)(param_1 + 0x23d0);
    uVar5 = *(undefined8 *)(param_1 + 0x23d8);
    uVar6 = *(undefined8 *)(param_1 + 0x23e0);
    uVar7 = *(undefined8 *)(param_1 + 0x23e8);
    uVar8 = *(undefined8 *)(param_1 + 0x23f0);
    uVar9 = *(undefined8 *)(param_1 + 0x23f8);
    uVar10 = *(undefined8 *)(param_1 + 0x2400);
    uVar11 = *(undefined8 *)(param_1 + 0x2408);
    uVar12 = *(undefined8 *)(param_1 + 0x2410);
    uVar13 = *(undefined8 *)(param_1 + 0x2418);
    uVar14 = *(undefined8 *)(param_1 + 0x2428);
    uVar15 = *(undefined8 *)(param_1 + 0x2430);
    uVar16 = *(undefined8 *)(param_1 + 0x2438);
    *(undefined8 *)(param_2 + 0x3600) = *(undefined8 *)(param_1 + 0x2420);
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
              (param_2 + 0x36a0,param_1 + 0x1bc0,param_1 + 0x1cc0,puVar19,0x40);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (param_2 + 0x38a0,param_1 + 0x1dc0,param_1 + 0x1ec0,puVar19,0x40);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (param_2 + 0x3aa0,param_1 + 0x1fc0,param_1 + 0x20c0,puVar19,0x40);
    uVar2 = *(undefined8 *)(param_1 + 0x22a8);
    uVar3 = *(undefined8 *)(param_1 + 0x22b0);
    uVar4 = *(undefined8 *)(param_1 + 0x22b8);
    *(undefined8 *)(param_2 + 0x3d80) = *(undefined8 *)(param_1 + 0x22a0);
    *(undefined8 *)(param_2 + 0x3d88) = uVar2;
    *(undefined8 *)(param_2 + 0x3d90) = uVar3;
    *(undefined8 *)(param_2 + 0x3d98) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2288);
    uVar3 = *(undefined8 *)(param_1 + 0x2290);
    uVar4 = *(undefined8 *)(param_1 + 0x2298);
    *(undefined8 *)(param_2 + 0x3d60) = *(undefined8 *)(param_1 + 0x2280);
    *(undefined8 *)(param_2 + 0x3d68) = uVar2;
    *(undefined8 *)(param_2 + 0x3d70) = uVar3;
    *(undefined8 *)(param_2 + 0x3d78) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2268);
    uVar3 = *(undefined8 *)(param_1 + 0x2270);
    uVar4 = *(undefined8 *)(param_1 + 0x2278);
    *(undefined8 *)(param_2 + 0x3d40) = *(undefined8 *)(param_1 + 0x2260);
    *(undefined8 *)(param_2 + 0x3d48) = uVar2;
    *(undefined8 *)(param_2 + 0x3d50) = uVar3;
    *(undefined8 *)(param_2 + 0x3d58) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2248);
    uVar3 = *(undefined8 *)(param_1 + 0x2250);
    uVar4 = *(undefined8 *)(param_1 + 0x2258);
    *(undefined8 *)(param_2 + 0x3d20) = *(undefined8 *)(param_1 + 0x2240);
    *(undefined8 *)(param_2 + 0x3d28) = uVar2;
    *(undefined8 *)(param_2 + 0x3d30) = uVar3;
    *(undefined8 *)(param_2 + 0x3d38) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x21c0);
    uVar3 = *(undefined8 *)(param_1 + 0x21c8);
    uVar4 = *(undefined8 *)(param_1 + 0x21d0);
    uVar5 = *(undefined8 *)(param_1 + 0x21d8);
    uVar6 = *(undefined8 *)(param_1 + 0x21e0);
    uVar7 = *(undefined8 *)(param_1 + 0x21e8);
    uVar8 = *(undefined8 *)(param_1 + 0x21f0);
    uVar9 = *(undefined8 *)(param_1 + 0x21f8);
    uVar10 = *(undefined8 *)(param_1 + 0x2200);
    uVar11 = *(undefined8 *)(param_1 + 0x2208);
    uVar12 = *(undefined8 *)(param_1 + 0x2210);
    uVar13 = *(undefined8 *)(param_1 + 0x2218);
    uVar14 = *(undefined8 *)(param_1 + 0x2228);
    uVar15 = *(undefined8 *)(param_1 + 0x2230);
    uVar16 = *(undefined8 *)(param_1 + 0x2238);
    *(undefined8 *)(param_2 + 0x3d00) = *(undefined8 *)(param_1 + 0x2220);
    *(undefined8 *)(param_2 + 0x3d08) = uVar14;
    *(undefined8 *)(param_2 + 0x3d10) = uVar15;
    *(undefined8 *)(param_2 + 0x3d18) = uVar16;
    *(undefined8 *)(param_2 + 0x3ce0) = uVar10;
    *(undefined8 *)(param_2 + 0x3ce8) = uVar11;
    *(undefined8 *)(param_2 + 0x3cf0) = uVar12;
    *(undefined8 *)(param_2 + 0x3cf8) = uVar13;
    *(undefined8 *)(param_2 + 0x3cc0) = uVar6;
    *(undefined8 *)(param_2 + 0x3cc8) = uVar7;
    *(undefined8 *)(param_2 + 0x3cd0) = uVar8;
    *(undefined8 *)(param_2 + 0x3cd8) = uVar9;
    *(undefined8 *)(param_2 + 0x3ca0) = uVar2;
    *(undefined8 *)(param_2 + 0x3ca8) = uVar3;
    *(undefined8 *)(param_2 + 0x3cb0) = uVar4;
    *(undefined8 *)(param_2 + 0x3cb8) = uVar5;
  }
  return;
}

