/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void imdct_and_windowing_960(long param_1,long param_2)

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
  
  puVar19 = aac_kbd_short_120;
  puVar20 = aac_kbd_long_960;
  lVar1 = *(long *)(param_2 + 0x9da8);
  puVar18 = aac_kbd_short_120;
  if (*(char *)(param_2 + 0xc) == '\0') {
    puVar18 = sine_120;
  }
  if (*(char *)(param_2 + 0xd) == '\0') {
    puVar20 = sine_960;
    puVar19 = sine_120;
  }
  if (*(int *)(param_2 + 4) == 2) {
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x12c0,param_2 + 0x15a0,4);
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x14a0,param_2 + 0x17a0,4);
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x1680,param_2 + 0x19a0,4);
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x1860,param_2 + 0x1ba0,4);
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x1a40,param_2 + 0x1da0,4);
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x1c20,param_2 + 0x1fa0,4);
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x1e00,param_2 + 0x21a0,4);
    (**(code **)(param_1 + 0x2510))
              (*(undefined8 *)(param_1 + 0x24c8),param_1 + 0x1fe0,param_2 + 0x23a0,4);
    iVar17 = *(int *)(param_2 + 8);
    if (iVar17 == 3) goto code_r0x0019f0c2;
code_r0x0019f0be:
    if (iVar17 == 0) goto code_r0x0019f0c2;
  }
  else {
    (**(code **)(param_1 + 0x2538))
              (*(undefined8 *)(param_1 + 0x24f0),param_1 + 0x12c0,param_2 + 0x15a0,4);
    iVar17 = *(int *)(param_2 + 8);
    if (iVar17 != 3) goto code_r0x0019f0be;
code_r0x0019f0c2:
    if (*(uint *)(param_2 + 4) < 2) {
      (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
                (lVar1,param_2 + 0x35a0,param_1 + 0x12c0,puVar20,0x1e0);
      iVar17 = *(int *)(param_2 + 4);
      goto joined_r0x0019f0f0;
    }
  }
  (*(code *)PTR_memcpy_0058b460)(lVar1,param_2 + 0x35a0,0x690);
  iVar17 = *(int *)(param_2 + 4);
  (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
            (lVar1 + 0x690,param_2 + 0x3c30,param_1 + 0x12c0,puVar19,0x3c);
  if (iVar17 == 2) {
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0x870,param_1 + 0x13b0,param_1 + 0x14a0,puVar18,0x3c);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0xa50,param_1 + 0x1590,param_1 + 0x1680,puVar18,0x3c);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar1 + 0xc30,param_1 + 6000,param_1 + 0x1860,puVar18,0x3c);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              ((undefined8 *)(param_1 + 0x22c0),param_1 + 0x1950,param_1 + 0x1a40,puVar18,0x3c);
    uVar2 = *(undefined8 *)(param_1 + 0x2398);
    uVar3 = *(undefined8 *)(param_1 + 0x23a0);
    uVar4 = *(undefined8 *)(param_1 + 0x23a8);
    *(undefined8 *)(lVar1 + 0xee0) = *(undefined8 *)(param_1 + 0x2390);
    *(undefined8 *)(lVar1 + 0xee8) = uVar2;
    *(undefined8 *)(lVar1 + 0xef0) = uVar3;
    *(undefined8 *)(lVar1 + 0xef8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2388);
    uVar3 = *(undefined8 *)(param_1 + 0x2390);
    uVar4 = *(undefined8 *)(param_1 + 0x2398);
    *(undefined8 *)(lVar1 + 0xed0) = *(undefined8 *)(param_1 + 0x2380);
    *(undefined8 *)(lVar1 + 0xed8) = uVar2;
    *(undefined8 *)(lVar1 + 0xee0) = uVar3;
    *(undefined8 *)(lVar1 + 0xee8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2368);
    uVar3 = *(undefined8 *)(param_1 + 0x2370);
    uVar4 = *(undefined8 *)(param_1 + 0x2378);
    *(undefined8 *)(lVar1 + 0xeb0) = *(undefined8 *)(param_1 + 0x2360);
    *(undefined8 *)(lVar1 + 0xeb8) = uVar2;
    *(undefined8 *)(lVar1 + 0xec0) = uVar3;
    *(undefined8 *)(lVar1 + 0xec8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2348);
    uVar3 = *(undefined8 *)(param_1 + 0x2350);
    uVar4 = *(undefined8 *)(param_1 + 0x2358);
    *(undefined8 *)(lVar1 + 0xe90) = *(undefined8 *)(param_1 + 0x2340);
    *(undefined8 *)(lVar1 + 0xe98) = uVar2;
    *(undefined8 *)(lVar1 + 0xea0) = uVar3;
    *(undefined8 *)(lVar1 + 0xea8) = uVar4;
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
    *(undefined8 *)(lVar1 + 0xe70) = *(undefined8 *)(param_1 + 0x2320);
    *(undefined8 *)(lVar1 + 0xe78) = uVar14;
    *(undefined8 *)(lVar1 + 0xe80) = uVar15;
    *(undefined8 *)(lVar1 + 0xe88) = uVar16;
    *(undefined8 *)(lVar1 + 0xe50) = uVar10;
    *(undefined8 *)(lVar1 + 0xe58) = uVar11;
    *(undefined8 *)(lVar1 + 0xe60) = uVar12;
    *(undefined8 *)(lVar1 + 0xe68) = uVar13;
    *(undefined8 *)(lVar1 + 0xe30) = uVar6;
    *(undefined8 *)(lVar1 + 0xe38) = uVar7;
    *(undefined8 *)(lVar1 + 0xe40) = uVar8;
    *(undefined8 *)(lVar1 + 0xe48) = uVar9;
    *(undefined8 *)(lVar1 + 0xe10) = uVar2;
    *(undefined8 *)(lVar1 + 0xe18) = uVar3;
    *(undefined8 *)(lVar1 + 0xe20) = uVar4;
    *(undefined8 *)(lVar1 + 0xe28) = uVar5;
    iVar17 = *(int *)(param_2 + 4);
  }
  else {
    (*(code *)PTR_memcpy_0058b460)(lVar1 + 0x870,param_1 + 0x13b0,0x690);
    iVar17 = *(int *)(param_2 + 4);
  }
joined_r0x0019f0f0:
  if (iVar17 == 1) {
    (*(code *)PTR_memcpy_0058b460)(param_2 + 0x35a0,param_1 + 0x1a40,0x690);
    uVar2 = *(undefined8 *)(param_1 + 0x20d8);
    uVar3 = *(undefined8 *)(param_1 + 0x20e0);
    uVar4 = *(undefined8 *)(param_1 + 0x20e8);
    uVar5 = *(undefined8 *)(param_1 + 0x20f0);
    uVar6 = *(undefined8 *)(param_1 + 0x20f8);
    uVar7 = *(undefined8 *)(param_1 + 0x2100);
    uVar8 = *(undefined8 *)(param_1 + 0x2108);
    uVar9 = *(undefined8 *)(param_1 + 0x2110);
    uVar10 = *(undefined8 *)(param_1 + 0x2118);
    uVar11 = *(undefined8 *)(param_1 + 0x2120);
    uVar12 = *(undefined8 *)(param_1 + 0x2128);
    uVar13 = *(undefined8 *)(param_1 + 0x2130);
    uVar14 = *(undefined8 *)(param_1 + 0x2138);
    uVar15 = *(undefined8 *)(param_1 + 0x2140);
    uVar16 = *(undefined8 *)(param_1 + 0x2148);
    *(undefined8 *)(param_2 + 0x3c30) = *(undefined8 *)(param_1 + 0x20d0);
    *(undefined8 *)(param_2 + 0x3c38) = uVar2;
    *(undefined8 *)(param_2 + 0x3c40) = uVar3;
    *(undefined8 *)(param_2 + 0x3c48) = uVar4;
    *(undefined8 *)(param_2 + 0x3c50) = uVar5;
    *(undefined8 *)(param_2 + 0x3c58) = uVar6;
    *(undefined8 *)(param_2 + 0x3c60) = uVar7;
    *(undefined8 *)(param_2 + 0x3c68) = uVar8;
    *(undefined8 *)(param_2 + 0x3c70) = uVar9;
    *(undefined8 *)(param_2 + 0x3c78) = uVar10;
    *(undefined8 *)(param_2 + 0x3c80) = uVar11;
    *(undefined8 *)(param_2 + 0x3c88) = uVar12;
    *(undefined8 *)(param_2 + 0x3c90) = uVar13;
    *(undefined8 *)(param_2 + 0x3c98) = uVar14;
    *(undefined8 *)(param_2 + 0x3ca0) = uVar15;
    *(undefined8 *)(param_2 + 0x3ca8) = uVar16;
    uVar2 = *(undefined8 *)(param_1 + 0x2158);
    uVar3 = *(undefined8 *)(param_1 + 0x2160);
    uVar4 = *(undefined8 *)(param_1 + 0x2168);
    *(undefined8 *)(param_2 + 0x3cb0) = *(undefined8 *)(param_1 + 0x2150);
    *(undefined8 *)(param_2 + 0x3cb8) = uVar2;
    *(undefined8 *)(param_2 + 0x3cc0) = uVar3;
    *(undefined8 *)(param_2 + 0x3cc8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2178);
    uVar3 = *(undefined8 *)(param_1 + 0x2180);
    uVar4 = *(undefined8 *)(param_1 + 0x2188);
    *(undefined8 *)(param_2 + 0x3cd0) = *(undefined8 *)(param_1 + 0x2170);
    *(undefined8 *)(param_2 + 0x3cd8) = uVar2;
    *(undefined8 *)(param_2 + 0x3ce0) = uVar3;
    *(undefined8 *)(param_2 + 0x3ce8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2198);
    uVar3 = *(undefined8 *)(param_1 + 0x21a0);
    uVar4 = *(undefined8 *)(param_1 + 0x21a8);
    *(undefined8 *)(param_2 + 0x3cf0) = *(undefined8 *)(param_1 + 0x2190);
    *(undefined8 *)(param_2 + 0x3cf8) = uVar2;
    *(undefined8 *)(param_2 + 0x3d00) = uVar3;
    *(undefined8 *)(param_2 + 0x3d08) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x21a8);
    uVar3 = *(undefined8 *)(param_1 + 0x21b0);
    uVar4 = *(undefined8 *)(param_1 + 0x21b8);
    *(undefined8 *)(param_2 + 0x3d00) = *(undefined8 *)(param_1 + 0x21a0);
    *(undefined8 *)(param_2 + 0x3d08) = uVar2;
    *(undefined8 *)(param_2 + 0x3d10) = uVar3;
    *(undefined8 *)(param_2 + 0x3d18) = uVar4;
  }
  else {
    if (iVar17 != 2) {
      (*(code *)PTR_memcpy_0058b460)((undefined8 *)(param_2 + 0x35a0),param_1 + 0x1a40,0x780);
      return;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x2488);
    uVar3 = *(undefined8 *)(param_1 + 0x2490);
    uVar4 = *(undefined8 *)(param_1 + 0x2498);
    *(undefined8 *)(param_2 + 0x3670) = *(undefined8 *)(param_1 + 0x2480);
    *(undefined8 *)(param_2 + 0x3678) = uVar2;
    *(undefined8 *)(param_2 + 0x3680) = uVar3;
    *(undefined8 *)(param_2 + 0x3688) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2478);
    uVar3 = *(undefined8 *)(param_1 + 0x2480);
    uVar4 = *(undefined8 *)(param_1 + 0x2488);
    *(undefined8 *)(param_2 + 0x3660) = *(undefined8 *)(param_1 + 0x2470);
    *(undefined8 *)(param_2 + 0x3668) = uVar2;
    *(undefined8 *)(param_2 + 0x3670) = uVar3;
    *(undefined8 *)(param_2 + 0x3678) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2458);
    uVar3 = *(undefined8 *)(param_1 + 0x2460);
    uVar4 = *(undefined8 *)(param_1 + 0x2468);
    *(undefined8 *)(param_2 + 0x3640) = *(undefined8 *)(param_1 + 0x2450);
    *(undefined8 *)(param_2 + 0x3648) = uVar2;
    *(undefined8 *)(param_2 + 0x3650) = uVar3;
    *(undefined8 *)(param_2 + 0x3658) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2438);
    uVar3 = *(undefined8 *)(param_1 + 0x2440);
    uVar4 = *(undefined8 *)(param_1 + 0x2448);
    *(undefined8 *)(param_2 + 0x3620) = *(undefined8 *)(param_1 + 0x2430);
    *(undefined8 *)(param_2 + 0x3628) = uVar2;
    *(undefined8 *)(param_2 + 0x3630) = uVar3;
    *(undefined8 *)(param_2 + 0x3638) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x23b0);
    uVar3 = *(undefined8 *)(param_1 + 0x23b8);
    uVar4 = *(undefined8 *)(param_1 + 0x23c0);
    uVar5 = *(undefined8 *)(param_1 + 0x23c8);
    uVar6 = *(undefined8 *)(param_1 + 0x23d0);
    uVar7 = *(undefined8 *)(param_1 + 0x23d8);
    uVar8 = *(undefined8 *)(param_1 + 0x23e0);
    uVar9 = *(undefined8 *)(param_1 + 0x23e8);
    uVar10 = *(undefined8 *)(param_1 + 0x23f0);
    uVar11 = *(undefined8 *)(param_1 + 0x23f8);
    uVar12 = *(undefined8 *)(param_1 + 0x2400);
    uVar13 = *(undefined8 *)(param_1 + 0x2408);
    uVar14 = *(undefined8 *)(param_1 + 0x2418);
    uVar15 = *(undefined8 *)(param_1 + 0x2420);
    uVar16 = *(undefined8 *)(param_1 + 0x2428);
    *(undefined8 *)(param_2 + 0x3600) = *(undefined8 *)(param_1 + 0x2410);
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
              (param_2 + 0x3690,param_1 + 0x1b30,param_1 + 0x1c20,puVar18,0x3c);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (param_2 + 0x3870,param_1 + 0x1d10,param_1 + 0x1e00,puVar18,0x3c);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (param_2 + 0x3a50,param_1 + 0x1ef0,param_1 + 0x1fe0,puVar18,0x3c);
    uVar2 = *(undefined8 *)(param_1 + 0x21a8);
    uVar3 = *(undefined8 *)(param_1 + 0x21b0);
    uVar4 = *(undefined8 *)(param_1 + 0x21b8);
    *(undefined8 *)(param_2 + 0x3d00) = *(undefined8 *)(param_1 + 0x21a0);
    *(undefined8 *)(param_2 + 0x3d08) = uVar2;
    *(undefined8 *)(param_2 + 0x3d10) = uVar3;
    *(undefined8 *)(param_2 + 0x3d18) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2198);
    uVar3 = *(undefined8 *)(param_1 + 0x21a0);
    uVar4 = *(undefined8 *)(param_1 + 0x21a8);
    *(undefined8 *)(param_2 + 0x3cf0) = *(undefined8 *)(param_1 + 0x2190);
    *(undefined8 *)(param_2 + 0x3cf8) = uVar2;
    *(undefined8 *)(param_2 + 0x3d00) = uVar3;
    *(undefined8 *)(param_2 + 0x3d08) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2178);
    uVar3 = *(undefined8 *)(param_1 + 0x2180);
    uVar4 = *(undefined8 *)(param_1 + 0x2188);
    *(undefined8 *)(param_2 + 0x3cd0) = *(undefined8 *)(param_1 + 0x2170);
    *(undefined8 *)(param_2 + 0x3cd8) = uVar2;
    *(undefined8 *)(param_2 + 0x3ce0) = uVar3;
    *(undefined8 *)(param_2 + 0x3ce8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x2158);
    uVar3 = *(undefined8 *)(param_1 + 0x2160);
    uVar4 = *(undefined8 *)(param_1 + 0x2168);
    *(undefined8 *)(param_2 + 0x3cb0) = *(undefined8 *)(param_1 + 0x2150);
    *(undefined8 *)(param_2 + 0x3cb8) = uVar2;
    *(undefined8 *)(param_2 + 0x3cc0) = uVar3;
    *(undefined8 *)(param_2 + 0x3cc8) = uVar4;
    uVar2 = *(undefined8 *)(param_1 + 0x20d0);
    uVar3 = *(undefined8 *)(param_1 + 0x20d8);
    uVar4 = *(undefined8 *)(param_1 + 0x20e0);
    uVar5 = *(undefined8 *)(param_1 + 0x20e8);
    uVar6 = *(undefined8 *)(param_1 + 0x20f0);
    uVar7 = *(undefined8 *)(param_1 + 0x20f8);
    uVar8 = *(undefined8 *)(param_1 + 0x2100);
    uVar9 = *(undefined8 *)(param_1 + 0x2108);
    uVar10 = *(undefined8 *)(param_1 + 0x2110);
    uVar11 = *(undefined8 *)(param_1 + 0x2118);
    uVar12 = *(undefined8 *)(param_1 + 0x2120);
    uVar13 = *(undefined8 *)(param_1 + 0x2128);
    uVar14 = *(undefined8 *)(param_1 + 0x2138);
    uVar15 = *(undefined8 *)(param_1 + 0x2140);
    uVar16 = *(undefined8 *)(param_1 + 0x2148);
    *(undefined8 *)(param_2 + 0x3c90) = *(undefined8 *)(param_1 + 0x2130);
    *(undefined8 *)(param_2 + 0x3c98) = uVar14;
    *(undefined8 *)(param_2 + 0x3ca0) = uVar15;
    *(undefined8 *)(param_2 + 0x3ca8) = uVar16;
    *(undefined8 *)(param_2 + 0x3c70) = uVar10;
    *(undefined8 *)(param_2 + 0x3c78) = uVar11;
    *(undefined8 *)(param_2 + 0x3c80) = uVar12;
    *(undefined8 *)(param_2 + 0x3c88) = uVar13;
    *(undefined8 *)(param_2 + 0x3c50) = uVar6;
    *(undefined8 *)(param_2 + 0x3c58) = uVar7;
    *(undefined8 *)(param_2 + 0x3c60) = uVar8;
    *(undefined8 *)(param_2 + 0x3c68) = uVar9;
    *(undefined8 *)(param_2 + 0x3c30) = uVar2;
    *(undefined8 *)(param_2 + 0x3c38) = uVar3;
    *(undefined8 *)(param_2 + 0x3c40) = uVar4;
    *(undefined8 *)(param_2 + 0x3c48) = uVar5;
  }
  return;
}

