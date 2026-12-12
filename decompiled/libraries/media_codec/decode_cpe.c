/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_cpe(long param_1,long *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  
  if (*(int *)(param_1 + 0x5ae8) != 0x27) {
    uVar6 = *(uint *)(param_2 + 1);
    cVar10 = *(char *)(*param_2 + (ulong)(uVar6 >> 3));
    *(uint *)(param_2 + 1) = ((int)uVar6 < (int)param_2[2]) + uVar6;
    if (-1 < (char)(cVar10 << ((byte)uVar6 & 7))) {
      uVar9 = 0;
      bVar4 = false;
      uVar12 = 0;
      goto code_r0x0019b11a;
    }
  }
  iVar5 = decode_ics_info(param_1,(undefined8 *)(param_3 + 0xa0),param_2);
  if (iVar5 != 0) {
    return 0xbebbb1b7;
  }
  *(undefined8 *)(param_3 + 0x9e60) = *(undefined8 *)(param_3 + 0xa0);
  *(undefined8 *)(param_3 + 0x9e68) = *(undefined8 *)(param_3 + 0xa8);
  *(undefined8 *)(param_3 + 0x9e70) = *(undefined8 *)(param_3 + 0xb0);
  *(undefined8 *)(param_3 + 0x9e78) = *(undefined8 *)(param_3 + 0xb8);
  *(undefined8 *)(param_3 + 0x9ec0) = *(undefined8 *)(param_3 + 0x100);
  *(undefined8 *)(param_3 + 0x9ec8) = *(undefined8 *)(param_3 + 0x108);
  *(undefined8 *)(param_3 + 0x9ed0) = *(undefined8 *)(param_3 + 0x110);
  *(undefined8 *)(param_3 + 0x9ed8) = *(undefined8 *)(param_3 + 0x118);
  *(undefined8 *)(param_3 + 0x9e80) = *(undefined8 *)(param_3 + 0xc0);
  *(undefined8 *)(param_3 + 0x9e88) = *(undefined8 *)(param_3 + 200);
  *(undefined8 *)(param_3 + 0x9e90) = *(undefined8 *)(param_3 + 0xd0);
  *(undefined8 *)(param_3 + 0x9e98) = *(undefined8 *)(param_3 + 0xd8);
  *(undefined8 *)(param_3 + 0x9ea0) = *(undefined8 *)(param_3 + 0xe0);
  *(undefined8 *)(param_3 + 0x9ea8) = *(undefined8 *)(param_3 + 0xe8);
  *(undefined8 *)(param_3 + 0x9eb0) = *(undefined8 *)(param_3 + 0xf0);
  *(undefined8 *)(param_3 + 0x9eb8) = *(undefined8 *)(param_3 + 0xf8);
  *(undefined8 *)(param_3 + 0x9ee0) = *(undefined8 *)(param_3 + 0x120);
  *(undefined8 *)(param_3 + 0x9ee8) = *(undefined8 *)(param_3 + 0x128);
  *(undefined8 *)(param_3 + 0x9ef0) = *(undefined8 *)(param_3 + 0x130);
  *(undefined8 *)(param_3 + 0x9ef8) = *(undefined8 *)(param_3 + 0x138);
  *(undefined8 *)(param_3 + 0x9f00) = *(undefined8 *)(param_3 + 0x140);
  *(undefined1 *)(param_3 + 0x9e6d) = *(undefined1 *)(param_3 + 0x9e6c);
  if ((*(int *)(param_3 + 0x9ec4) != 0) && (*(int *)(param_1 + 0x5ae8) != 1)) {
    uVar6 = *(uint *)(param_2 + 1);
    lVar3 = *param_2;
    uVar2 = *(uint *)(param_2 + 2);
    iVar5 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar6 >> 3)));
    uVar11 = uVar6 + 1;
    if (uVar2 < uVar6 + 1) {
      uVar11 = uVar2;
    }
    *(uint *)(param_2 + 1) = uVar11;
    cVar10 = -(char)((iVar5 << ((byte)uVar6 & 7)) >> 0x1f);
    *(char *)(param_3 + 0x9e80) = cVar10;
    if (cVar10 != '\0') {
      bVar1 = *(byte *)(param_3 + 0x9e60);
      iVar5 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar11 >> 3)));
      uVar6 = uVar11 + 0xb;
      if (uVar2 < uVar11 + 0xb) {
        uVar6 = uVar2;
      }
      *(uint *)(param_2 + 1) = uVar6;
      *(ushort *)(param_3 + 0x9e82) = (ushort)((uint)(iVar5 << (uVar11 & 7)) >> 0x15);
      iVar5 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar6 >> 3)));
      uVar11 = uVar6 + 3;
      if (uVar2 < uVar6 + 3) {
        uVar11 = uVar2;
      }
      *(uint *)(param_2 + 1) = uVar11;
      *(undefined4 *)(param_3 + 0x9e84) =
           *(undefined4 *)(ff_ltp_coef + (ulong)((uint)(iVar5 << ((byte)uVar6 & 7)) >> 0x1d) * 4);
      if (bVar1 != 0) {
        uVar6 = 0x28;
        if (bVar1 < 0x28) {
          uVar6 = (uint)bVar1;
        }
        uVar8 = 0;
        do {
          uVar2 = *(uint *)(param_2 + 1);
          cVar10 = *(char *)(*param_2 + (ulong)(uVar2 >> 3));
          *(uint *)(param_2 + 1) = ((int)uVar2 < (int)param_2[2]) + uVar2;
          *(byte *)(param_3 + 0x9e88 + uVar8) = (byte)(cVar10 << ((byte)uVar2 & 7)) >> 7;
          uVar8 = uVar8 + 1;
        } while (uVar6 != uVar8);
      }
    }
  }
  uVar6 = *(uint *)(param_2 + 1);
  uVar9 = 1;
  iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar6 >> 3)));
  uVar11 = iVar5 << ((byte)uVar6 & 7);
  uVar12 = uVar11 >> 0x1e;
  uVar2 = uVar6 + 2;
  if (*(uint *)(param_2 + 2) < uVar6 + 2) {
    uVar2 = *(uint *)(param_2 + 2);
  }
  *(uint *)(param_2 + 1) = uVar2;
  if (uVar11 >> 0x1e != 0) {
    if (uVar12 == 3) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a4b1e);
      return 0xbebbb1b7;
    }
    uVar6 = (uint)*(byte *)(param_3 + 0xa0) * *(int *)(param_3 + 0xb0);
    *(byte *)(param_3 + 4) = *(byte *)(param_3 + 0xa0);
    if (uVar12 == 2) {
      bVar4 = true;
      (*(code *)PTR_memset_0058b470)(param_3 + 5,1,(long)(int)uVar6);
      uVar12 = 2;
      goto code_r0x0019b11a;
    }
    if (uVar12 == 1) {
      if (0 < (int)uVar6) {
        uVar8 = 0;
        do {
          uVar2 = *(uint *)(param_2 + 1);
          cVar10 = *(char *)(*param_2 + (ulong)(uVar2 >> 3));
          *(uint *)(param_2 + 1) = ((int)uVar2 < (int)param_2[2]) + uVar2;
          *(byte *)(param_3 + 5 + uVar8) = (byte)(cVar10 << ((byte)uVar2 & 7)) >> 7;
          uVar8 = uVar8 + 1;
        } while (uVar6 != uVar8);
      }
      uVar12 = 1;
    }
  }
  bVar4 = true;
code_r0x0019b11a:
  uVar7 = ff_aac_decode_ics(param_1,param_3 + 0xa0,param_2,uVar9,0);
  if (((int)uVar7 == 0) &&
     (uVar7 = ff_aac_decode_ics(param_1,param_3 + 0x9e60,param_2,uVar9,0), (int)uVar7 == 0)) {
    if (bVar4) {
      if (uVar12 != 0) {
        (**(code **)(param_1 + 0x18))(param_1,param_3);
      }
      if (*(int *)(param_1 + 0x5ae8) == 1) {
        (**(code **)(param_1 + 0x40))(param_1,param_3 + 0xa0);
        (**(code **)(param_1 + 0x40))(param_1,param_3 + 0x9e60);
      }
    }
    (**(code **)(param_1 + 0x20))(param_1,param_3,uVar12);
    uVar7 = 0;
  }
  return uVar7;
}

