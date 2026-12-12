/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void append_setting_name(byte *param_1,byte *param_2,byte *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar2 = 0;
  bVar1 = true;
  do {
    bVar3 = *param_3;
    if ((bVar3 == 0) || (param_2 <= param_1)) {
      *param_1 = 0;
      return;
    }
    bVar4 = bVar3 + 0x9f;
    iVar5 = -(uint)(iVar2 != 0 && bVar3 == 0x29);
    if (bVar3 == 0x28) {
      iVar5 = 1;
    }
    iVar2 = iVar2 + iVar5;
    if ((((byte)(bVar3 + 0xbf) < 0x1a || bVar4 < 0x1a) || (byte)(bVar3 - 0x30) < 10) && iVar2 == 0)
    {
      if (bVar1) {
        if ((((bVar3 == 0x4d) && (param_3[1] == 0x65)) && (param_3[2] == 0x6e)) &&
           ((param_3[3] == 0x75 && ((param_3[4] & 0xdf) == 0)))) {
          param_3 = param_3 + 3;
          goto LAB_000a743c;
        }
        if (param_4 != 0) {
          bVar4 = bVar3 + 0xbf;
        }
        if (bVar4 < 0x1a) {
          bVar3 = bVar3 ^ 0x20;
        }
      }
      *param_1 = bVar3;
      param_1 = param_1 + 1;
      param_4 = 0;
      bVar1 = false;
    }
    else {
LAB_000a743c:
      bVar1 = true;
    }
    param_3 = param_3 + 1;
  } while( true );
}

