/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long sx_ent(long param_1,uint param_2,int param_3,undefined8 param_4)

{
  char cVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  lVar13 = (ulong)param_2 * 0x60;
  iVar4 = (*(code *)PTR_sprintf_0058b440)
                    (param_1,&UNK_005a21e7 /* "%s<ModelHash>0x%016llX</ModelHash>\n%s<Type>%u</Type>\n" */,param_4,*(undefined8 *)(g_sxIo + lVar13 + 0x20),param_4,
                     g_sxIo[lVar13 + 0x5e]);
  param_1 = iVar4 + param_1;
  if (g_sxIo[lVar13 + 0x68] != '\0') {
    iVar4 = (*(code *)PTR_sprintf_0058b440)(param_1,&UNK_00596d24 /* "%s<HashName>%.23s</HashName>\n" */,param_4,lVar13 + 0x13248c8);
    param_1 = param_1 + iVar4;
  }
  puVar8 = PTR_sprintf_0058b440;
  iVar4 = (*(code *)PTR_sprintf_0058b440)(param_1,&UNK_00591337 /* "%s<InitialHandle>%d</InitialHandle>\n" */,param_4,param_2 + 1);
  puVar10 = &UNK_0059b6db /* "true" */;
  puVar7 = &UNK_0059b6db /* "true" */;
  if ((g_sxIo[lVar13 + 0x5f] & 1) == 0) {
    puVar7 = &UNK_0058bb76 /* "false" */;
  }
  iVar5 = (*(code *)puVar8)(iVar4 + param_1,&UNK_005a7f57 /* "%s<%s>%s</%s>\n" */,param_4,&UNK_005a461a /* "FrozenPos" */,puVar7,&UNK_005a461a /* "FrozenPos" */
                           );
  puVar7 = &UNK_0058bb76 /* "false" */;
  lVar12 = (long)iVar5 + iVar4 + param_1;
  if ((g_sxIo[lVar13 + 0x5f] & 4) == 0) {
    puVar7 = &UNK_0059b6db /* "true" */;
  }
  iVar4 = (*(code *)puVar8)(lVar12,&UNK_005a7f57 /* "%s<%s>%s</%s>\n" */,param_4,&UNK_0059fce9 /* "IsVisible" */,puVar7,&UNK_0059fce9 /* "IsVisible" */);
  puVar8 = &UNK_0059b6db /* "true" */;
  lVar12 = iVar4 + lVar12;
  if ((g_sxIo[lVar13 + 0x5f] & 8) == 0) {
    puVar8 = &UNK_0058bb76 /* "false" */;
  }
  iVar4 = (*(code *)PTR_sprintf_0058b440)
                    (lVar12,&UNK_005a7f57 /* "%s<%s>%s</%s>\n" */,param_4,&UNK_005a7f24 /* "IsInvincible" */,puVar8,&UNK_005a7f24 /* "IsInvincible" */);
  lVar12 = iVar4 + lVar12;
  if ((g_sxIo[lVar13 + 0x5f] & 2) == 0) {
    puVar10 = &UNK_0058bb76 /* "false" */;
  }
  iVar4 = (*(code *)PTR_sprintf_0058b440)
                    (lVar12,&UNK_005a7f57 /* "%s<%s>%s</%s>\n" */,param_4,&UNK_005a3473 /* "IsCollisionProof" */,puVar10,&UNK_005a3473 /* "IsCollisionProof" */);
  lVar12 = iVar4 + lVar12;
  if (g_sxIo[lVar13 + 0x5e] == '\x03') {
    iVar4 = (*(code *)PTR_sprintf_0058b440)
                      ((double)*(ushort *)(g_sxIo + lVar13 + 0x58) / _UNK_005e43c0,lVar12,
                       &UNK_005a0fee /* "%s<Scale>%.2f</Scale>\n" */,param_4);
    lVar12 = lVar12 + iVar4;
  }
  if (param_2 == 0 && param_3 == 5) {
    puVar8 = &UNK_0059b6db /* "true" */;
    if ((g_sxIo[4] & 1) == 0) {
      puVar8 = &UNK_0058bb76 /* "false" */;
    }
    uVar9 = 100;
    if ((uint)g_sxIo._12_4_ < 100) {
      uVar9 = g_sxIo._12_4_;
    }
    iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar12,&UNK_005923c6 /* "%s<PlayerInvisible>%s</PlayerInvisible>\n%s<PlayerAlpha>%u</PlayerAlpha>\n" */,param_4,puVar8,param_4,uVar9);
    lVar12 = lVar12 + iVar4;
    cVar1 = g_sxIo[lVar13 + 0x5e];
  }
  else {
    cVar1 = g_sxIo[lVar13 + 0x5e];
  }
  pcVar2 = (code *)PTR_stpcpy_0058b5d0;
  if (cVar1 == '\x02') {
    iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar12,&UNK_005a1005 /* "%s<VehicleProperties neon=\"%u\">\n" */,param_4,g_sxIo[lVar13 + 0x61]);
    lVar12 = iVar4 + lVar12;
    if (*(short *)(g_sxIo + lVar13 + 0x5c) != 0) {
      lVar14 = 0;
      do {
        if (0x7ff < (int)lVar14 + (uint)*(ushort *)(g_sxIo + lVar13 + 0x5a)) break;
        iVar4 = (*(code *)PTR_sprintf_0058b440)
                          (lVar12,&UNK_005ac76d /* "%s  <Part hash=\"0x%08X\"/>\n" */,param_4,
                           *(undefined4 *)
                            (g_sxIo + ((ulong)*(ushort *)(g_sxIo + lVar13 + 0x5a) + lVar14) * 4 +
                                      0x1b20));
        lVar14 = lVar14 + 1;
        lVar12 = lVar12 + iVar4;
      } while ((uint)lVar14 < (uint)*(ushort *)(g_sxIo + lVar13 + 0x5c));
    }
    iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar12,&UNK_0059240f /* "%s</VehicleProperties>\n" */,param_4);
    lVar12 = iVar4 + lVar12;
    pcVar2 = (code *)PTR_stpcpy_0058b5d0;
  }
  if (param_2 == 0 && param_3 == 5) {
    PTR_stpcpy_0058b5d0 = pcVar2;
    return lVar12;
  }
  PTR_stpcpy_0058b5d0 = pcVar2;
  uVar6 = (*pcVar2)(lVar12,param_4);
  lVar12 = (*pcVar2)(uVar6,&UNK_00594714 /* "<PositionRotation>" */);
  puVar8 = PTR_sprintf_0058b440;
  iVar4 = (*(code *)PTR_sprintf_0058b440)
                    ((double)*(float *)(g_sxIo + lVar13 + 0x28),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,&UNK_0058f559);
  iVar5 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x2c),iVar4 + lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_0059eb2b);
  lVar12 = (long)iVar5 + iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x30),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_0059eb2d);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x34),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_005aa2a9 /* "Pitch" */);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x38),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_0059a366 /* "Roll" */);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x3c),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_005a4624 /* "Yaw" */);
  lVar12 = (*(code *)PTR_stpcpy_0058b5d0)(iVar4 + lVar12,&UNK_005959b8 /* "</PositionRotation>\n" */);
  if (g_sxIo[lVar13 + 0x62] == -1) {
    iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar12,&UNK_0058f58b /* "%s<Attachment isAttached=\"false\"/>\n" */,param_4);
    return lVar12 + iVar4;
  }
  iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar12,&UNK_005a4644 /* "%s<Attachment isAttached=\"true\">\n%s  <AttachedTo>" */,param_4);
  puVar11 = (undefined8 *)(lVar12 + iVar4);
  cVar1 = g_sxIo[lVar13 + 0x62];
  if (cVar1 != -3) {
    if (cVar1 == -2) {
      *(undefined4 *)((long)puVar11 + 3) = 0x524559;
      *(undefined4 *)puVar11 = 0x59414c50;
      lVar12 = 6;
      goto code_r0x001259b8;
    }
    if ((param_3 != 5) || (cVar1 != '\0')) {
      iVar4 = (*(code *)PTR_sprintf_0058b440)(puVar11,&UNK_005a340f /* "%d" */,cVar1 + 1);
      lVar12 = (long)iVar4;
      goto code_r0x001259b8;
    }
  }
  *puVar11 = 0x454c4349484556;
  lVar12 = 7;
code_r0x001259b8:
  lVar12 = (*(code *)PTR_stpcpy_0058b5d0)((long)puVar11 + lVar12,&UNK_005a3484 /* "</AttachedTo>\n" */);
  if (g_sxIo[lVar13 + 0x62] == -2) {
    bVar3 = (byte)*(undefined4 *)(g_sxIo + lVar13 + 0x60);
    if (5 < bVar3) {
      bVar3 = 0;
    }
    iVar4 = (*(code *)PTR_sprintf_0058b440)
                      (lVar12,&UNK_00598deb /* "%s  <Bone>%s</Bone>\n" */,param_4,
                       kSxBone_rel + *(int *)(kSxBone_rel + (ulong)bVar3 * 4));
    lVar12 = lVar12 + iVar4;
  }
  puVar8 = PTR_sprintf_0058b440;
  puVar7 = &UNK_0059b6db /* "true" */;
  if ((g_sxIo[lVar13 + 0x5f] & 0x10) == 0) {
    puVar7 = &UNK_0058bb76 /* "false" */;
  }
  iVar4 = (*(code *)PTR_sprintf_0058b440)(lVar12,&UNK_00597d89 /* "%s  <CollisionWhileAttached>%s</CollisionWhileAttached>\n%s  " */,param_4,puVar7,param_4);
  iVar5 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x40),iVar4 + lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_0058f559);
  lVar12 = (long)iVar5 + iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x44),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_0059eb2b);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x48),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_0059eb2d);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x4c),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_005aa2a9 /* "Pitch" */);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x50),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_0059a366 /* "Roll" */);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)((double)*(float *)(g_sxIo + lVar13 + 0x54),lVar12,&UNK_0058bb7c /* "<%s>%.4f</%s>" */,
                            &UNK_005a4624 /* "Yaw" */);
  lVar12 = iVar4 + lVar12;
  iVar4 = (*(code *)puVar8)(lVar12,&UNK_005a7f45 /* "\n%s</Attachment>\n" */,param_4);
  return iVar4 + lVar12;
}

