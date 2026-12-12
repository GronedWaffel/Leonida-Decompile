/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_sws_fill_xyztables(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = ff_sws_fill_xyztables_rgb2xyz_matrix._8_8_;
  uVar3 = ff_sws_fill_xyztables_rgb2xyz_matrix._0_8_;
  uVar2 = ff_sws_fill_xyztables_xyz2rgb_matrix._8_8_;
  uVar1 = ff_sws_fill_xyztables_xyz2rgb_matrix._0_8_;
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

