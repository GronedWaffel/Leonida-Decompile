/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint handle_formats(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar5 = *(int *)(param_1 + 0x48);
  uVar7 = 0;
  uVar9 = iVar5 - 0x76;
  if (uVar9 < 4) {
    iVar5 = iVar5 + -0x5d;
    uVar9 = *(uint *)(&UNK_005b0cf0 + (ulong)uVar9 * 4);
    *(int *)(param_1 + 0x48) = iVar5;
  }
  else {
    uVar9 = 0;
  }
  *(uint *)(param_1 + 0x9d8c) = *(uint *)(param_1 + 0x9d8c) | uVar9;
  iVar8 = *(int *)(param_1 + 0x4c);
  uVar9 = iVar8 - 0x76;
  if (uVar9 < 4) {
    iVar8 = iVar8 + -0x5d;
    uVar7 = *(uint *)(&UNK_005b0cf0 + (ulong)uVar9 * 4);
    *(int *)(param_1 + 0x4c) = iVar8;
  }
  *(uint *)(param_1 + 0x9d90) = *(uint *)(param_1 + 0x9d90) | uVar7;
  if (iVar5 == 100) {
    uVar6 = 0x22;
code_r0x00454900:
    uVar9 = 1;
    *(undefined4 *)(param_1 + 0x48) = uVar6;
  }
  else {
    uVar9 = 0;
    if (iVar5 == 99) {
      uVar6 = 0x23;
      goto code_r0x00454900;
    }
  }
  uVar9 = uVar9 | *(uint *)(param_1 + 0x9d94);
  *(uint *)(param_1 + 0x9d94) = uVar9;
  if (iVar8 == 100) {
    uVar6 = 0x22;
  }
  else {
    uVar7 = 0;
    if (iVar8 != 99) goto code_r0x00454934;
    uVar6 = 0x23;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar6;
  uVar7 = 1;
code_r0x00454934:
  uVar7 = uVar7 | *(uint *)(param_1 + 0x9d98);
  *(uint *)(param_1 + 0x9d98) = uVar7;
  uVar4 = ff_sws_fill_xyztables_rgb2xyz_matrix._8_8_;
  uVar3 = ff_sws_fill_xyztables_rgb2xyz_matrix._0_8_;
  uVar2 = ff_sws_fill_xyztables_xyz2rgb_matrix._8_8_;
  uVar1 = ff_sws_fill_xyztables_xyz2rgb_matrix._0_8_;
  if (uVar9 == 0 && uVar7 == 0) {
    return uVar7;
  }
  if (*(long *)(param_1 + 0xcea8) == 0) {
    *(undefined2 *)(param_1 + 0xcec8) = 0x10e9;
    *(undefined8 *)(param_1 + 0xceb8) = uVar1;
    *(undefined8 *)(param_1 + 0xcec0) = uVar2;
    *(undefined8 *)(param_1 + 0xcee0) = uVar3;
    *(undefined8 *)(param_1 + 0xcee8) = uVar4;
    *(undefined2 *)(param_1 + 0xcef0) = 0xf33;
    *(undefined1 **)(param_1 + 0xcea8) = xyzgamma_tab;
    *(undefined1 **)(param_1 + 0xceb0) = rgbgamma_tab;
    *(undefined1 **)(param_1 + 0xced0) = rgbgammainv_tab;
    *(undefined1 **)(param_1 + 0xced8) = xyzgammainv_tab;
    if (ff_sws_fill_xyztables_xyz_init_static_once == '\0') {
      init_xyz_tables();
      ff_sws_fill_xyztables_xyz_init_static_once = '\x01';
    }
  }
  return 0;
}

