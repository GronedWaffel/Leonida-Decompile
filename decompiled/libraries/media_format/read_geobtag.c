/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c836a) */

void read_geobtag(long *param_1,undefined8 param_2,int param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 uVar7;
  undefined7 uVar8;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_c8;
  undefined1 auStack_b8 [24];
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined8 uStack_90;
  undefined *puStack_50;
  uint uStack_3c;
  undefined8 *puStack_38;
  
  uVar8 = (undefined7)((ulong)param_6 >> 8);
  uVar7 = (undefined1)param_6;
  if (param_3 < 1) {
    return;
  }
  puStack_50 = &UNK_001895a2;
  puStack_38 = param_5;
  puVar5 = (undefined8 *)av_mallocz(0x38);
  if (puVar5 == (undefined8 *)0x0) {
    iVar3 = 0x10;
    uStack_a0 = 0x38;
    uStack_90 = CONCAT71(uVar8,uVar7);
    puStack_c8 = auStack_b8;
    puStack_d0 = &stack0x00000008;
    uStack_d8 = 0x3000000018;
    if ((((param_1 != (long *)0x0) && (lVar6 = *param_1, lVar6 != 0)) &&
        (0x320f01 < *(int *)(lVar6 + 0x18))) && ((long)*(int *)(lVar6 + 0x1c) != 0)) {
      iVar3 = *(int *)((long)param_1 + (long)*(int *)(lVar6 + 0x1c)) + 0x10;
    }
    if (av_log_callback != (code *)0x0) {
      puStack_98 = param_5;
      (*av_log_callback)(param_1,iVar3,&UNK_0058d470,&uStack_d8);
    }
    return;
  }
  puStack_50 = &UNK_001895b7;
  cVar2 = avio_r8(param_2);
  uStack_3c = param_3 - 1;
  puStack_50 = &UNK_001895da;
  iVar3 = decode_str(param_1,param_2,0,puVar5 + 3,&uStack_3c);
  if ((-1 < iVar3) && (0 < (int)uStack_3c)) {
    puStack_50 = &UNK_001895ff;
    iVar3 = decode_str(param_1,param_2,(int)cVar2,puVar5 + 4,&uStack_3c);
    if ((-1 < iVar3) && (0 < (int)uStack_3c)) {
      puStack_50 = &UNK_00189620;
      uVar4 = decode_str(param_1,param_2,(int)cVar2,puVar5 + 5,&uStack_3c);
      uVar1 = uStack_3c;
      if (-1 < (int)(uVar4 | uStack_3c)) {
        if (uStack_3c == 0) {
          uVar4 = 0;
          puVar5[6] = 0;
        }
        else {
          puStack_50 = &UNK_001896bc;
          lVar6 = av_malloc(uStack_3c);
          puVar5[6] = lVar6;
          if (lVar6 == 0) {
            puStack_50 = &UNK_0018974f;
            av_log(param_1,0x10,&UNK_00594c13,uVar1);
            goto code_r0x0018962c;
          }
          puStack_50 = &UNK_001896d3;
          uVar4 = avio_read(param_2,lVar6,uVar1);
          if (uVar4 < uVar1) {
            puStack_50 = &UNK_001896f1;
            av_log(param_1,0x18,&UNK_005a5ea6);
          }
        }
        *(uint *)(puVar5 + 2) = uVar4;
        *puVar5 = &UNK_0059a86e;
        if (puStack_38[1] == 0) {
          *puStack_38 = puVar5;
        }
        else {
          *(undefined8 **)(puStack_38[1] + 8) = puVar5;
        }
        puStack_38[1] = puVar5;
        return;
      }
    }
  }
code_r0x0018962c:
  puStack_50 = &UNK_00189646;
  av_log(param_1,0x10,&UNK_0059913c,param_4);
  puStack_50 = &UNK_00189653;
  av_freep(puVar5 + 3);
  puStack_50 = &UNK_0018965a;
  av_freep(puVar5 + 4);
  puStack_50 = &UNK_00189661;
  av_freep(puVar5 + 5);
  puStack_50 = &UNK_0018966b;
  av_freep(puVar5 + 6);
  (*(code *)PTR_free_0058b468)(puVar5);
  return;
}

