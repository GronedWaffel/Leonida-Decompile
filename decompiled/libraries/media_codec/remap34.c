/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void remap34(long *param_1,long param_2,int param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  if (0xf < param_3 - 5U) {
code_r0x001af8ac:
    *param_1 = param_2;
    return;
  }
  lVar3 = *param_1;
  switch(param_3) {
  case 5:
  case 10:
    if (0 < (int)param_4) {
      if (param_5 == 0) {
        lVar4 = 0;
        do {
          *(undefined1 *)(lVar3 + 0x10 + lVar4) = 0;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar4);
          *(undefined1 *)(lVar3 + 0xf + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xe + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar4);
          *(undefined1 *)(lVar3 + 0xd + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xc + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 3 + lVar4);
          *(undefined1 *)(lVar3 + 0xb + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 10 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 2 + lVar4);
          *(undefined1 *)(lVar3 + 9 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 8 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 2 + lVar4);
          *(undefined1 *)(lVar3 + 7 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 6 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 1 + lVar4);
          *(undefined1 *)(lVar3 + 5 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 4 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 3 + lVar4) = *(undefined1 *)(param_2 + 1 + lVar4);
          uVar1 = *(undefined1 *)(param_2 + lVar4);
          *(undefined1 *)(lVar3 + 2 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 1 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + lVar4) = *(undefined1 *)(param_2 + lVar4);
          lVar4 = lVar4 + 0x22;
        } while ((ulong)param_4 * 0x22 != lVar4);
      }
      else {
        lVar4 = 0;
        do {
          uVar1 = *(undefined1 *)(param_2 + 9 + lVar4);
          *(undefined1 *)(lVar3 + 0x21 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x20 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 9 + lVar4);
          *(undefined1 *)(lVar3 + 0x1f + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x1e + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 9 + lVar4);
          *(undefined1 *)(lVar3 + 0x1d + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x1c + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 8 + lVar4);
          *(undefined1 *)(lVar3 + 0x1b + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x1a + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 8 + lVar4);
          *(undefined1 *)(lVar3 + 0x19 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x18 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 7 + lVar4);
          *(undefined1 *)(lVar3 + 0x17 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x16 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 7 + lVar4);
          *(undefined1 *)(lVar3 + 0x15 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x14 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 6 + lVar4);
          *(undefined1 *)(lVar3 + 0x13 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x12 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 5 + lVar4);
          *(undefined1 *)(lVar3 + 0x11 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x10 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar4);
          *(undefined1 *)(lVar3 + 0xf + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xe + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar4);
          *(undefined1 *)(lVar3 + 0xd + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xc + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 3 + lVar4);
          *(undefined1 *)(lVar3 + 0xb + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 10 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 2 + lVar4);
          *(undefined1 *)(lVar3 + 9 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 8 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 2 + lVar4);
          *(undefined1 *)(lVar3 + 7 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 6 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 1 + lVar4);
          *(undefined1 *)(lVar3 + 5 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 4 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 3 + lVar4) = *(undefined1 *)(param_2 + 1 + lVar4);
          uVar1 = *(undefined1 *)(param_2 + lVar4);
          *(undefined1 *)(lVar3 + 2 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 1 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + lVar4) = *(undefined1 *)(param_2 + lVar4);
          lVar4 = lVar4 + 0x22;
        } while ((ulong)param_4 * 0x22 != lVar4);
      }
    }
    break;
  default:
    goto code_r0x001af8ac;
  case 0xb:
  case 0x14:
    if (0 < (int)param_4) {
      if (param_5 == 0) {
        lVar4 = 0;
        do {
          *(undefined1 *)(lVar3 + 0x10 + lVar4) = *(undefined1 *)(param_2 + 10 + lVar4);
          uVar1 = *(undefined1 *)(param_2 + 9 + lVar4);
          *(undefined1 *)(lVar3 + 0xf + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xe + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 8 + lVar4);
          *(undefined1 *)(lVar3 + 0xd + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xc + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xb + lVar4) = *(undefined1 *)(param_2 + 7 + lVar4);
          *(undefined1 *)(lVar3 + 10 + lVar4) = *(undefined1 *)(param_2 + 6 + lVar4);
          uVar1 = *(undefined1 *)(param_2 + 5 + lVar4);
          *(undefined1 *)(lVar3 + 9 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 8 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar4);
          *(undefined1 *)(lVar3 + 7 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 6 + lVar4) = uVar1;
          cVar2 = *(char *)(param_2 + 3 + lVar4);
          *(char *)(lVar3 + 5 + lVar4) = cVar2;
          uVar5 = (int)*(char *)(param_2 + 2 + lVar4) + (int)cVar2;
          *(char *)(lVar3 + 4 + lVar4) = (char)(((uVar5 & 0xffff) >> 0xf) + uVar5 >> 1);
          *(undefined1 *)(lVar3 + 3 + lVar4) = *(undefined1 *)(param_2 + 2 + lVar4);
          cVar2 = *(char *)(param_2 + 1 + lVar4);
          *(char *)(lVar3 + 2 + lVar4) = cVar2;
          uVar5 = (int)*(char *)(param_2 + lVar4) + (int)cVar2;
          *(char *)(lVar3 + 1 + lVar4) = (char)(((uVar5 & 0xffff) >> 0xf) + uVar5 >> 1);
          *(undefined1 *)(lVar3 + lVar4) = *(undefined1 *)(param_2 + lVar4);
          lVar4 = lVar4 + 0x22;
        } while ((ulong)param_4 * 0x22 != lVar4);
      }
      else {
        lVar4 = 0;
        do {
          uVar1 = *(undefined1 *)(param_2 + 0x13 + lVar4);
          *(undefined1 *)(lVar3 + 0x21 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x20 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 0x12 + lVar4);
          *(undefined1 *)(lVar3 + 0x1f + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x1e + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 0x12 + lVar4);
          *(undefined1 *)(lVar3 + 0x1d + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x1c + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 0x11 + lVar4);
          *(undefined1 *)(lVar3 + 0x1b + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x1a + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 0x10 + lVar4);
          *(undefined1 *)(lVar3 + 0x19 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x18 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 0xf + lVar4);
          *(undefined1 *)(lVar3 + 0x17 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x16 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 0xe + lVar4);
          *(undefined1 *)(lVar3 + 0x15 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x14 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0x13 + lVar4) = *(undefined1 *)(param_2 + 0xd + lVar4);
          *(undefined1 *)(lVar3 + 0x12 + lVar4) = *(undefined1 *)(param_2 + 0xc + lVar4);
          *(undefined1 *)(lVar3 + 0x11 + lVar4) = *(undefined1 *)(param_2 + 0xb + lVar4);
          *(undefined1 *)(lVar3 + 0x10 + lVar4) = *(undefined1 *)(param_2 + 10 + lVar4);
          uVar1 = *(undefined1 *)(param_2 + 9 + lVar4);
          *(undefined1 *)(lVar3 + 0xf + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xe + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 8 + lVar4);
          *(undefined1 *)(lVar3 + 0xd + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xc + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 0xb + lVar4) = *(undefined1 *)(param_2 + 7 + lVar4);
          *(undefined1 *)(lVar3 + 10 + lVar4) = *(undefined1 *)(param_2 + 6 + lVar4);
          uVar1 = *(undefined1 *)(param_2 + 5 + lVar4);
          *(undefined1 *)(lVar3 + 9 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 8 + lVar4) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar4);
          *(undefined1 *)(lVar3 + 7 + lVar4) = uVar1;
          *(undefined1 *)(lVar3 + 6 + lVar4) = uVar1;
          cVar2 = *(char *)(param_2 + 3 + lVar4);
          *(char *)(lVar3 + 5 + lVar4) = cVar2;
          uVar5 = (int)*(char *)(param_2 + 2 + lVar4) + (int)cVar2;
          *(char *)(lVar3 + 4 + lVar4) = (char)(((uVar5 & 0xffff) >> 0xf) + uVar5 >> 1);
          *(undefined1 *)(lVar3 + 3 + lVar4) = *(undefined1 *)(param_2 + 2 + lVar4);
          cVar2 = *(char *)(param_2 + 1 + lVar4);
          *(char *)(lVar3 + 2 + lVar4) = cVar2;
          uVar5 = (int)*(char *)(param_2 + lVar4) + (int)cVar2;
          *(char *)(lVar3 + 1 + lVar4) = (char)(((uVar5 & 0xffff) >> 0xf) + uVar5 >> 1);
          *(undefined1 *)(lVar3 + lVar4) = *(undefined1 *)(param_2 + lVar4);
          lVar4 = lVar4 + 0x22;
        } while ((ulong)param_4 * 0x22 != lVar4);
      }
    }
  }
  return;
}

