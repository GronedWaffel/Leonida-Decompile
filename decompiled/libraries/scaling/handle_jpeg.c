/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 handle_jpeg(undefined4 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  switch(*param_1) {
  case 8:
  case 0x1d:
  case 0x1e:
  case 0x38:
  case 0x6d:
  case 0x6e:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xac:
  case 0xad:
  case 0xb4:
  case 0xb5:
    return uVar1;
  default:
    return 0;
  case 0xc:
    *param_1 = 0;
    return uVar1;
  case 0xd:
    *param_1 = 4;
    return uVar1;
  case 0xe:
    *param_1 = 5;
    return uVar1;
  case 0x20:
    *param_1 = 0x1f;
    return uVar1;
  case 0x8a:
    *param_1 = 7;
    return uVar1;
  }
}

