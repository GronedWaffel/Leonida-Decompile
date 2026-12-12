/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

undefined8 radio_page_indices(int param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  switch(param_1) {
  case 200:
    uVar1 = 0x1028b3;
    uVar2 = 5;
    break;
  case 0xc9:
    uVar1 = 0x1028b8;
    uVar2 = 3;
    break;
  case 0xca:
    uVar1 = 0x1028bb;
    uVar2 = 2;
    break;
  case 0xcb:
    uVar1 = 0x1028bd;
    uVar2 = 4;
    break;
  case 0xcc:
    uVar1 = 0x1028c1;
    uVar2 = 7;
    break;
  default:
    if (param_1 == 0x69) {
      uVar1 = 0x1028a8;
      uVar2 = 0xb;
    }
    else {
      uVar2 = 0;
      uVar1 = 0;
    }
  }
  *param_2 = uVar2;
  return uVar1;
}

