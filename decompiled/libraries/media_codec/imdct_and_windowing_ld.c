/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void imdct_and_windowing_ld(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  
  lVar1 = param_1 + 0x12c0;
  lVar3 = *(long *)(param_2 + 0x9da8);
  lVar2 = param_2 + 0x35a0;
  (**(code **)(param_1 + 0x2528))(*(undefined8 *)(param_1 + 0x24e0),lVar1,param_2 + 0x15a0,4);
  puVar4 = PTR_memcpy_0058b460;
  if (*(char *)(param_2 + 0xd) == '\0') {
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))(lVar3,lVar2,lVar1,ff_sine_512,0x100);
  }
  else {
    (*(code *)PTR_memcpy_0058b460)(lVar3,lVar2,0x300);
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x28))
              (lVar3 + 0x300,param_2 + 0x38a0,lVar1,ff_sine_128,0x40);
    (*(code *)puVar4)(lVar3 + 0x500,param_1 + 0x13c0,0x300);
  }
  (*(code *)PTR_memcpy_0058b460)(lVar2,param_1 + 0x16c0,0x400);
  return;
}

