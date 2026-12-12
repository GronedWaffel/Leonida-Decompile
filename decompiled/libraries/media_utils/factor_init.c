/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong factor_init(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int in_R8D;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  
  uStack_5c = 1;
  ff_tx_init_tabs_float(in_R8D);
  if (in_R8D == 0xf) {
    uVar5 = ff_tx_gen_pfa_input_map(param_1,&uStack_5c,3,5);
    if (-1 < (int)uVar5) {
      puVar2 = *(undefined8 **)(param_1 + 8);
      lVar6 = 1;
      uStack_58 = *puVar2;
      uStack_50 = puVar2[1];
      uStack_38 = (undefined4)((ulong)*(undefined8 *)((long)puVar2 + 0x1c) >> 0x20);
      uStack_34 = *(undefined8 *)((long)puVar2 + 0x24);
      uStack_2c = *(undefined8 *)((long)puVar2 + 0x2c);
      uStack_24 = *(undefined8 *)((long)puVar2 + 0x34);
      uStack_48 = puVar2[2];
      uStack_40 = (undefined4)puVar2[3];
      uStack_3c = (undefined4)((ulong)puVar2[3] >> 0x20);
      puVar8 = puVar2;
      do {
        lVar1 = lVar6 * 4;
        lVar6 = lVar6 + 3;
        *(undefined4 *)puVar8 = *(undefined4 *)((long)&uStack_58 + lVar1);
        puVar8 = (undefined8 *)((long)puVar8 + 4);
      } while (lVar6 != 0x10);
      puVar7 = (undefined4 *)((long)puVar2 + 0x14);
      lVar6 = 2;
      do {
        lVar1 = lVar6 * 4;
        lVar6 = lVar6 + 3;
        *puVar7 = *(undefined4 *)((long)&uStack_58 + lVar1);
        puVar7 = puVar7 + 1;
      } while (lVar6 != 0x11);
      puVar8 = puVar2 + 5;
      lVar6 = 0;
      do {
        lVar1 = lVar6 * 4;
        lVar6 = lVar6 + 3;
        *(undefined4 *)puVar8 = *(undefined4 *)((long)&uStack_58 + lVar1);
        puVar8 = (undefined8 *)((long)puVar8 + 4);
      } while (lVar6 != 0xf);
      *(undefined8 *)((long)puVar2 + 0x1c) = puVar2[3];
      *(undefined8 *)((long)puVar2 + 0x24) = puVar2[4];
      lVar6 = *(long *)(param_1 + 8);
      uVar3 = *(undefined8 *)(lVar6 + 0xc);
      *(undefined8 *)(lVar6 + 0xc) = *(undefined8 *)(lVar6 + 4);
      *(undefined8 *)(lVar6 + 0x14) = uVar3;
      lVar6 = *(long *)(param_1 + 8);
      *(undefined4 *)(lVar6 + 4) = (undefined4)uStack_50;
      *(undefined4 *)(lVar6 + 8) = (undefined4)uStack_58;
      uVar5 = 0;
    }
  }
  else {
    uVar4 = ff_tx_gen_default_map(param_1,&uStack_5c);
    uVar5 = (ulong)((int)uVar4 >> 0x1f & uVar4);
  }
  return uVar5;
}

