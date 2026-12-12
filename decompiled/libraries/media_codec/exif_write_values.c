/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void exif_write_values(long *param_1,int param_2,long param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  
  switch(*(undefined4 *)(param_3 + 4)) {
  case 1:
  case 2:
  case 6:
  case 7:
    if ((int)param_1[3] == 0) {
      uVar3 = *(undefined8 *)(param_3 + 0x18);
      uVar4 = *(uint *)(param_3 + 8);
      uVar6 = param_1[1] - *param_1;
      if ((long)(ulong)uVar4 <= (long)uVar6) {
        uVar6 = (ulong)uVar4;
      }
      if (uVar4 != (uint)uVar6) {
        *(undefined4 *)(param_1 + 3) = 1;
      }
      (*(code *)PTR_memcpy_0058b460)(*param_1,uVar3,uVar6 & 0xffffffff);
      *param_1 = *param_1 + (uVar6 & 0xffffffff);
      return;
    }
    break;
  case 3:
    if (*(int *)(param_3 + 8) != 0) {
      uVar6 = 0;
      do {
        uVar1 = *(undefined2 *)(*(long *)(param_3 + 0x18) + uVar6 * 8);
        if (param_2 == 0) {
          if (((int)param_1[3] != 0) || (param_1[1] - *param_1 < 2)) goto code_r0x001d3845;
          uVar1 = swap_bytes(uVar1);
          *(undefined2 *)*param_1 = uVar1;
          *param_1 = *param_1 + 2;
        }
        else if (((int)param_1[3] == 0) && (1 < param_1[1] - *param_1)) {
          *(undefined2 *)*param_1 = uVar1;
          *param_1 = *param_1 + 2;
        }
        else {
code_r0x001d3845:
          *(undefined4 *)(param_1 + 3) = 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_3 + 8));
    }
    break;
  case 4:
    if (*(int *)(param_3 + 8) != 0) {
      uVar6 = 0;
      do {
        uVar2 = *(undefined4 *)(*(long *)(param_3 + 0x18) + uVar6 * 8);
        if (param_2 == 0) {
          if (((int)param_1[3] != 0) || (param_1[1] - *param_1 < 4)) goto code_r0x001d3695;
          uVar2 = swap_bytes(uVar2);
          *(undefined4 *)*param_1 = uVar2;
          *param_1 = *param_1 + 4;
        }
        else if (((int)param_1[3] == 0) && (3 < param_1[1] - *param_1)) {
          *(undefined4 *)*param_1 = uVar2;
          *param_1 = *param_1 + 4;
        }
        else {
code_r0x001d3695:
          *(undefined4 *)(param_1 + 3) = 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_3 + 8));
    }
    break;
  case 5:
  case 10:
    if (*(int *)(param_3 + 8) != 0) {
      uVar6 = 0;
      if (param_2 == 0) {
        do {
          if (((int)param_1[3] == 0) && (3 < param_1[1] - *param_1)) {
            uVar2 = swap_bytes(*(undefined4 *)(*(long *)(param_3 + 0x18) + uVar6 * 8));
            *(undefined4 *)*param_1 = uVar2;
            puVar5 = (undefined4 *)(*param_1 + 4);
            *param_1 = (long)puVar5;
            if (((int)param_1[3] != 0) || (param_1[1] - (long)puVar5 < 4)) goto code_r0x001d3590;
            uVar2 = swap_bytes(*(undefined4 *)(*(long *)(param_3 + 0x18) + 4 + uVar6 * 8));
            *puVar5 = uVar2;
            *param_1 = *param_1 + 4;
          }
          else {
code_r0x001d3590:
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_3 + 8));
      }
      else {
        do {
          if (((int)param_1[3] == 0) && (3 < param_1[1] - *param_1)) {
            *(undefined4 *)*param_1 = *(undefined4 *)(*(long *)(param_3 + 0x18) + uVar6 * 8);
            puVar5 = (undefined4 *)(*param_1 + 4);
            *param_1 = (long)puVar5;
            if (((int)param_1[3] != 0) || (param_1[1] - (long)puVar5 < 4)) goto code_r0x001d3520;
            *puVar5 = *(undefined4 *)(*(long *)(param_3 + 0x18) + 4 + uVar6 * 8);
            *param_1 = *param_1 + 4;
          }
          else {
code_r0x001d3520:
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_3 + 8));
      }
    }
    break;
  case 8:
    uVar4 = *(uint *)(param_3 + 8);
    if (uVar4 != 0) {
      uVar6 = 0;
      if (param_2 == 0) {
        do {
          if (((int)param_1[3] == 0) && (1 < param_1[1] - *param_1)) {
            uVar1 = swap_bytes(*(undefined2 *)(*(long *)(param_3 + 0x18) + uVar6 * 8));
            *(undefined2 *)*param_1 = uVar1;
            *param_1 = *param_1 + 2;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
      else {
        do {
          if (((int)param_1[3] == 0) && (1 < param_1[1] - *param_1)) {
            *(undefined2 *)*param_1 = *(undefined2 *)(*(long *)(param_3 + 0x18) + uVar6 * 8);
            *param_1 = *param_1 + 2;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
    }
    break;
  case 9:
    uVar4 = *(uint *)(param_3 + 8);
    if (uVar4 != 0) {
      uVar6 = 0;
      if (param_2 == 0) {
        do {
          if (((int)param_1[3] == 0) && (3 < param_1[1] - *param_1)) {
            uVar2 = swap_bytes(*(undefined4 *)(*(long *)(param_3 + 0x18) + uVar6 * 8));
            *(undefined4 *)*param_1 = uVar2;
            *param_1 = *param_1 + 4;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
      else {
        do {
          if (((int)param_1[3] == 0) && (3 < param_1[1] - *param_1)) {
            *(undefined4 *)*param_1 = *(undefined4 *)(*(long *)(param_3 + 0x18) + uVar6 * 8);
            *param_1 = *param_1 + 4;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
    }
    break;
  case 0xb:
    uVar4 = *(uint *)(param_3 + 8);
    if (uVar4 != 0) {
      uVar6 = 0;
      if (param_2 == 0) {
        do {
          if (((int)param_1[3] == 0) && (3 < param_1[1] - *param_1)) {
            uVar2 = swap_bytes((float)*(double *)(*(long *)(param_3 + 0x18) + uVar6 * 8));
            *(undefined4 *)*param_1 = uVar2;
            *param_1 = *param_1 + 4;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
      else {
        do {
          if (((int)param_1[3] == 0) && (3 < param_1[1] - *param_1)) {
            *(float *)*param_1 = (float)*(double *)(*(long *)(param_3 + 0x18) + uVar6 * 8);
            *param_1 = *param_1 + 4;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
    }
    break;
  case 0xc:
    uVar4 = *(uint *)(param_3 + 8);
    if (uVar4 != 0) {
      uVar6 = 0;
      if (param_2 == 0) {
        do {
          if (((int)param_1[3] == 0) && (7 < param_1[1] - *param_1)) {
            uVar3 = swap_bytes(*(undefined8 *)(*(long *)(param_3 + 0x18) + uVar6 * 8));
            *(undefined8 *)*param_1 = uVar3;
            *param_1 = *param_1 + 8;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
      else {
        do {
          if (((int)param_1[3] == 0) && (7 < param_1[1] - *param_1)) {
            *(undefined8 *)*param_1 = *(undefined8 *)(*(long *)(param_3 + 0x18) + uVar6 * 8);
            *param_1 = *param_1 + 8;
            uVar4 = *(uint *)(param_3 + 8);
          }
          else {
            *(undefined4 *)(param_1 + 3) = 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
    }
  }
  return;
}

