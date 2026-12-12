/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_vlc_init_from_lengths
          (int *param_1,undefined8 param_2,uint param_3,char *param_4,int param_5,ushort *param_6,
          int param_7,int param_8,short param_9,uint param_10,undefined8 param_11)

{
  char cVar1;
  code *pcVar2;
  sbyte sVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  ushort uVar7;
  int iVar8;
  byte bVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  undefined1 auStack_2f18 [12008];
  
  iVar8 = (int)param_2 * 3;
  uVar13 = (ulong)param_3;
  *param_1 = (int)param_2;
  param_1[4] = 0;
  iVar14 = 0x20;
  if (iVar8 < 0x20) {
    iVar14 = iVar8;
  }
  if ((param_10 & 1) == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[5] = 0;
    if ((int)param_3 < 0x5dd) goto code_r0x00314d75;
    puVar4 = (undefined1 *)av_malloc_array(uVar13,8);
    if (puVar4 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
  }
  else {
    if (0x5dc < (int)param_3) {
      av_log(0,0,&UNK_0058c017,&UNK_005afcb2,&UNK_0058ece2,0x68);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
code_r0x00314d75:
    puVar4 = auStack_2f18;
    if ((int)param_3 < 1) {
      iVar8 = 0;
      goto code_r0x00314f16;
    }
  }
  if (param_6 == (ushort *)0x0) {
    iVar8 = 0;
    uVar5 = 0;
code_r0x00314e90:
    cVar1 = *param_4;
    iVar11 = (int)cVar1;
    if (iVar11 < 1) {
      if (cVar1 < '\0') {
        iVar11 = -iVar11;
        if (iVar11 <= iVar14) goto code_r0x00314eb4;
code_r0x00314ede:
        av_log(param_11,0x10,&UNK_0058c86d,iVar11);
joined_r0x00314f0a:
        if (puVar4 == auStack_2f18) {
          return 0xbebbb1b7;
        }
        av_free(puVar4);
        return 0xbebbb1b7;
      }
    }
    else {
      lVar10 = (long)iVar8;
      iVar8 = iVar8 + 1;
      puVar4[lVar10 * 8] = cVar1;
      *(short *)(puVar4 + lVar10 * 8 + 2) = param_9;
      *(int *)(puVar4 + lVar10 * 8 + 4) = (int)uVar5;
      if (iVar14 < iVar11) goto code_r0x00314ede;
code_r0x00314eb4:
      bVar9 = 0x20 - (char)iVar11;
      sVar3 = (bVar9 < 0x21) * (' ' - bVar9);
      if ((uint)((int)uVar5 << sVar3) >> sVar3 != 0) goto code_r0x00314ede;
      uVar5 = uVar5 + (uint)(1 << ((byte)-(char)iVar11 & 0x1f));
      if (0x100000000 < uVar5) goto code_r0x00314f28;
    }
    param_4 = param_4 + param_5;
    param_9 = param_9 + 1;
    uVar12 = (int)uVar13 - 1;
    uVar13 = (ulong)uVar12;
    if (uVar12 == 0) goto code_r0x00314f16;
    goto code_r0x00314e90;
  }
  iVar8 = 0;
  uVar5 = 0;
  do {
    cVar1 = *param_4;
    iVar11 = (int)cVar1;
    if (iVar11 < 1) {
      if (cVar1 < '\0') {
        iVar11 = -iVar11;
        if (iVar11 <= iVar14) goto code_r0x00314e1b;
        goto code_r0x00314ede;
      }
    }
    else {
      lVar10 = (long)iVar8;
      puVar4[lVar10 * 8] = cVar1;
      if (param_8 == 1) {
        uVar7 = (ushort)(byte)*param_6;
      }
      else if (param_8 == 2) {
        uVar7 = *param_6;
      }
      else {
        uVar7 = (ushort)*(undefined4 *)param_6;
      }
      *(ushort *)(puVar4 + lVar10 * 8 + 2) = uVar7 + param_9;
      iVar8 = iVar8 + 1;
      *(int *)(puVar4 + lVar10 * 8 + 4) = (int)uVar5;
      if (iVar14 < iVar11) goto code_r0x00314ede;
code_r0x00314e1b:
      bVar9 = 0x20 - (char)iVar11;
      sVar3 = (bVar9 < 0x21) * (' ' - bVar9);
      if ((uint)((int)uVar5 << sVar3) >> sVar3 != 0) goto code_r0x00314ede;
      uVar5 = uVar5 + (uint)(1 << ((byte)-(char)iVar11 & 0x1f));
      if (0x100000000 < uVar5) goto code_r0x00314f28;
    }
    param_4 = param_4 + param_5;
    param_6 = (ushort *)((long)param_6 + (long)param_7);
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
code_r0x00314f16:
  uVar6 = vlc_common_end(param_1,param_2,iVar8,puVar4,param_10,auStack_2f18);
  return uVar6;
code_r0x00314f28:
  av_log(param_11,0x10,&UNK_005987a6);
  goto joined_r0x00314f0a;
}

