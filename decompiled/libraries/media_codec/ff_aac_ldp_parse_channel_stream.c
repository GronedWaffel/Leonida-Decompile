/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_aac_ldp_parse_channel_stream(undefined8 param_1,long param_2,long param_3,long *param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  
  uVar4 = *(uint *)(param_4 + 1);
  iVar8 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar4 >> 3)));
  uVar5 = uVar4 + 3;
  if (*(uint *)(param_4 + 2) < uVar4 + 3) {
    uVar5 = *(uint *)(param_4 + 2);
  }
  *(uint *)(param_4 + 1) = uVar5;
  *(ushort *)(param_3 + 0x14) =
       (ushort)*(undefined4 *)(param_3 + 0x14) & 0xfff8 |
       (ushort)((uint)(iVar8 << ((byte)uVar4 & 7)) >> 0x1d);
  uVar4 = *(uint *)(param_4 + 1);
  iVar8 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar4 >> 3)));
  uVar5 = uVar4 + 5;
  if (*(uint *)(param_4 + 2) < uVar4 + 5) {
    uVar5 = *(uint *)(param_4 + 2);
  }
  *(uint *)(param_4 + 1) = uVar5;
  *(ushort *)(param_3 + 0x14) =
       ((ushort)*(undefined4 *)(param_3 + 0x14) & 0xff07) +
       (ushort)((uint)(iVar8 << (uVar4 & 7)) >> 0x1b) * 8;
  uVar4 = *(uint *)(param_4 + 1);
  bVar1 = *(byte *)(*param_4 + (ulong)(uVar4 >> 3));
  *(uint *)(param_4 + 1) = ((int)uVar4 < (int)param_4[2]) + uVar4;
  *(ushort *)(param_3 + 0x14) =
       ((ushort)*(undefined4 *)(param_3 + 0x14) & 0xfeff) +
       ((ushort)bVar1 << ((byte)uVar4 & 7) & 0x80) * 2;
  uVar4 = *(uint *)(param_4 + 1);
  bVar1 = *(byte *)(*param_4 + (ulong)(uVar4 >> 3));
  *(uint *)(param_4 + 1) = ((int)uVar4 < (int)param_4[2]) + uVar4;
  *(ushort *)(param_3 + 0x14) =
       ((ushort)*(undefined4 *)(param_3 + 0x14) & 0xfdff) +
       ((ushort)bVar1 << ((byte)uVar4 & 7) & 0x80) * 4;
  uVar4 = *(uint *)(param_4 + 1);
  bVar1 = *(byte *)(*param_4 + (ulong)(uVar4 >> 3));
  *(uint *)(param_4 + 1) = ((int)uVar4 < (int)param_4[2]) + uVar4;
  uVar3 = *(ushort *)(param_3 + 0x14);
  iVar8 = ((uint)bVar1 << ((byte)uVar4 & 7) & 0x80) << 3;
  uVar6 = (ushort)iVar8;
  *(ushort *)(param_3 + 0x14) = uVar3 & 0xfbff | uVar6;
  if (((uVar3 & 0x200) == 0) && (*(undefined4 *)(param_3 + 0x18) = 0xffffffff, uVar6 != 0)) {
    uVar3 = *(ushort *)(param_2 + 2);
    uVar4 = *(uint *)(param_4 + 1);
    cVar2 = *(char *)(*param_4 + (ulong)(uVar4 >> 3));
    iVar9 = ((int)uVar4 < (int)param_4[2]) + uVar4;
    *(int *)(param_4 + 1) = iVar9;
    uVar7 = ff_aac_parse_fac_data
                      (param_3,param_4,1,
                       uVar3 >> ((byte)(((char)(cVar2 << ((byte)uVar4 & 7)) >> 7) + 4) & 0x1f),
                       (ulong)(uVar4 >> 3),iVar9,iVar8);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
  }
  return 0;
}

