/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong check_tag(undefined8 param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  int iStack_1c;
  
  if (param_3 == 0) {
    return 1;
  }
  lVar3 = avio_seek(param_1,param_2,0);
  uVar5 = 0xffffffff;
  if (-1 < lVar3) {
    if (param_3 < 4) {
      iVar7 = param_3 + 1;
      do {
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) {
          return 1;
        }
        iVar2 = avio_r8(param_1);
      } while (iVar2 == 0);
      uVar5 = 0;
    }
    else {
      iVar7 = avio_read(param_1,&iStack_1c,4);
      uVar5 = 0xffffffff;
      if ((3 < iVar7) && (uVar5 = 1, iStack_1c != 0)) {
        uVar4 = 0;
        uVar5 = 0;
        if (((9 < param_3) &&
            (((cVar1 = (char)((uint)iStack_1c >> 0x18),
              0xe5 < (byte)(cVar1 + 0xa5U) || 0xf5 < (byte)(cVar1 - 0x3aU) &&
              (cVar1 = (char)((uint)iStack_1c >> 0x10), uVar5 = uVar4,
              0xe5 < (byte)(cVar1 + 0xa5U) || 0xf5 < (byte)(cVar1 - 0x3aU))) &&
             (cVar1 = (char)((uint)iStack_1c >> 8),
             0xe5 < (byte)(cVar1 + 0xa5U) || 0xf5 < (byte)(cVar1 - 0x3aU))))) &&
           (0xe5 < (byte)((char)iStack_1c + 0xa5U) || 0xf5 < (byte)((char)iStack_1c - 0x3aU))) {
          uVar5 = avio_rb32(param_1);
          uVar6 = (uint)uVar5;
          if ((uVar5 & 0x80808080) == 0) {
            uVar6 = uVar6 >> 3 & 0xfe00000 |
                    (uint)(uVar5 >> 2) & 0x1fc000 | (uint)(uVar5 >> 1) & 0x3f80 | uVar6 & 0x7f;
          }
          uVar5 = (ulong)(uVar6 <= param_3 - 10);
        }
      }
    }
  }
  return uVar5;
}

