/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
exif_read_values(undefined8 param_1,long *param_2,undefined4 param_3,ulong *param_4,long param_5)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar3 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 8);
  uVar10 = (ulong)uVar1;
  uVar9 = *(long *)(exif_sizes + (ulong)uVar3 * 8) * uVar10;
  uVar8 = (ulong)((int)param_2[1] - (int)*param_2);
  uVar6 = 0xbebbb1b7;
  if ((uVar9 < uVar8 || uVar9 - uVar8 == 0) && (uVar9 <= *param_4)) {
    *param_4 = *param_4 - uVar9;
    switch(uVar3) {
    case 2:
      uVar10 = (ulong)(uVar1 + 1);
    case 1:
    case 6:
    case 7:
      lVar7 = av_mallocz(uVar10);
      *(long *)(param_5 + 0x18) = lVar7;
      break;
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      lVar7 = av_calloc(uVar10,8);
      *(long *)(param_5 + 0x18) = lVar7;
      break;
    case 0xd:
      av_log(param_1,0x18,&UNK_005a2c38);
      return 0xbebbb1b7;
    default:
      lVar7 = *(long *)(param_5 + 0x18);
    }
    if (lVar7 == 0) {
      uVar6 = 0xfffffff4;
    }
    else {
      switch(*(undefined4 *)(param_5 + 4)) {
      case 1:
      case 2:
      case 6:
      case 7:
        uVar10 = param_2[1] - *param_2;
        if ((long)(ulong)*(uint *)(param_5 + 8) <= (long)uVar10) {
          uVar10 = (ulong)*(uint *)(param_5 + 8);
        }
        (*(code *)PTR_memcpy_0058b460)(lVar7,*param_2,uVar10 & 0xffffffff);
        *param_2 = *param_2 + (uVar10 & 0xffffffff);
        return 0;
      case 3:
        if (*(int *)(param_5 + 8) == 0) {
          return 0;
        }
        uVar10 = 0;
        do {
          uVar3 = ff_tget_short(param_2,param_3);
          *(ulong *)(*(long *)(param_5 + 0x18) + uVar10 * 8) = (ulong)uVar3;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_5 + 8));
        break;
      case 4:
        if (*(int *)(param_5 + 8) == 0) {
          return 0;
        }
        uVar10 = 0;
        do {
          uVar3 = ff_tget_long(param_2,param_3);
          *(ulong *)(*(long *)(param_5 + 0x18) + uVar10 * 8) = (ulong)uVar3;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_5 + 8));
        break;
      case 5:
      case 10:
        if (*(int *)(param_5 + 8) == 0) {
          return 0;
        }
        uVar10 = 0;
        do {
          uVar3 = ff_tget_long(param_2,param_3);
          lVar7 = ff_tget_long(param_2,param_3);
          *(ulong *)(*(long *)(param_5 + 0x18) + uVar10 * 8) = (ulong)uVar3 | lVar7 << 0x20;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_5 + 8));
        break;
      case 8:
        if (*(int *)(param_5 + 8) == 0) {
          return 0;
        }
        uVar10 = 0;
        do {
          sVar2 = ff_tget_short(param_2,param_3);
          *(long *)(*(long *)(param_5 + 0x18) + uVar10 * 8) = (long)sVar2;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_5 + 8));
        break;
      case 9:
        if (*(int *)(param_5 + 8) == 0) {
          return 0;
        }
        uVar10 = 0;
        do {
          iVar4 = ff_tget_long(param_2,param_3);
          *(long *)(*(long *)(param_5 + 0x18) + uVar10 * 8) = (long)iVar4;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_5 + 8));
        break;
      case 0xb:
        if (*(int *)(param_5 + 8) == 0) {
          return 0;
        }
        uVar10 = 0;
        do {
          fVar5 = (float)ff_tget_long(param_2,param_3);
          *(double *)(*(long *)(param_5 + 0x18) + uVar10 * 8) = (double)fVar5;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_5 + 8));
        break;
      case 0xc:
        if (*(int *)(param_5 + 8) == 0) {
          return 0;
        }
        uVar10 = 0;
        do {
          uVar6 = ff_tget_double(param_2,param_3);
          *(undefined8 *)(*(long *)(param_5 + 0x18) + uVar10 * 8) = uVar6;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(param_5 + 8));
      }
      uVar6 = 0;
    }
  }
  return uVar6;
}

