/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool verify_expr(undefined1 *param_1)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  
  if (param_1 != (undefined1 *)0x0) {
    bVar3 = true;
    do {
      switch(*param_1) {
      case 0:
      case 1:
        goto code_r0x004ce02d;
      case 2:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x2d:
        iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x18));
        lVar2 = 0x20;
        goto joined_r0x004ce027;
      default:
        iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x18));
        if (iVar1 != 0) {
          iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x20));
          lVar2 = 0x28;
joined_r0x004ce027:
          if (iVar1 == 0) {
            return false;
          }
          return *(long *)(param_1 + lVar2) == 0;
        }
        goto code_r0x004ce02b;
      case 0x19:
      case 0x24:
      case 0x25:
        iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x18));
        if ((iVar1 == 0) || (iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x20)), iVar1 == 0))
        goto code_r0x004ce02b;
        param_1 = *(undefined1 **)(param_1 + 0x28);
        break;
      case 0x26:
        iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x18));
        if (iVar1 == 0) goto code_r0x004ce02b;
        param_1 = *(undefined1 **)(param_1 + 0x20);
        break;
      case 0x29:
      case 0x2a:
      case 0x2c:
      case 0x2e:
        iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x18));
        if ((iVar1 != 0) && (iVar1 = verify_expr(*(undefined8 *)(param_1 + 0x20)), iVar1 != 0)) {
          param_1 = *(undefined1 **)(param_1 + 0x28);
          goto code_r0x004cdf54;
        }
        goto code_r0x004ce02b;
      }
      if (param_1 == (undefined1 *)0x0) {
        return true;
      }
code_r0x004cdf54:
    } while (param_1 != (undefined1 *)0x0);
  }
code_r0x004ce02b:
  bVar3 = false;
code_r0x004ce02d:
  return bVar3;
}

