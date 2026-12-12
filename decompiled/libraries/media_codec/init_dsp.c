/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong init_dsp(long param_1)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  bVar5 = *(int *)(param_1 + 0x8e68) != 0;
  uStack_1c = 0x3faaaaab;
  uStack_20 = 0x34aaaaab;
  puVar4 = &uStack_1c;
  if (!bVar5) {
    puVar4 = &uStack_20;
  }
  cVar3 = bVar5 * '\x04' + '\x01';
  uVar2 = av_tx_init(param_1 + 0x24c0,param_1 + 0x2508,cVar3,1,0x60,puVar4,0);
  if (-1 < (int)uVar2) {
    uStack_1c = 0x3f888889;
    uStack_20 = 0x34888889;
    uVar2 = av_tx_init(param_1 + 0x24c8,param_1 + 0x2510,cVar3,1,0x78,puVar4,0);
    if (-1 < (int)uVar2) {
      uStack_1c = 0x3f800000;
      uStack_20 = 0x34800000;
      uVar2 = av_tx_init(param_1 + 0x24d0,param_1 + 0x2518,cVar3,1,0x80,puVar4,0);
      if (-1 < (int)uVar2) {
        uStack_1c = 0x3e888889;
        uStack_20 = 0x33888889;
        uVar2 = av_tx_init(param_1 + 0x24d8,param_1 + 0x2520,cVar3,1,0x1e0,puVar4,0);
        if (-1 < (int)uVar2) {
          uStack_1c = 0x3e800000;
          uStack_20 = 0x33800000;
          uVar2 = av_tx_init(param_1 + 0x24e0,param_1 + 0x2528,cVar3,1,0x200,puVar4,0);
          if (-1 < (int)uVar2) {
            uStack_1c = 0x3e2aaaab;
            uStack_20 = 0x332aaaab;
            uVar2 = av_tx_init(param_1 + 0x24e8,param_1 + 0x2530,cVar3,1,0x300,puVar4,0);
            if (-1 < (int)uVar2) {
              uStack_1c = 0x3e088889;
              uStack_20 = 0x33088889;
              uVar2 = av_tx_init(param_1 + 0x24f0,param_1 + 0x2538,cVar3,1,0x3c0,puVar4,0);
              if (-1 < (int)uVar2) {
                uStack_1c = 0x3e000000;
                uStack_20 = 0x33000000;
                uVar2 = av_tx_init(param_1 + 0x24f8,param_1 + 0x2540,cVar3,1,0x400,puVar4,0);
                if (-1 < (int)uVar2) {
                  uStack_1c = 0xbf800000;
                  uStack_20 = 0xc7800000;
                  uVar1 = av_tx_init(param_1 + 0x2500,param_1 + 0x2548,cVar3,0,0x400,puVar4,0);
                  uVar2 = (ulong)((int)uVar1 >> 0x1f & uVar1);
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}

