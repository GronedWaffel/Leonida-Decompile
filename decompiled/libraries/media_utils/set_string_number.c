/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong set_string_number(undefined8 param_1,long *param_2,undefined8 *param_3,byte *param_4,
                       uint *param_5)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  double dVar14;
  double dStack_558;
  undefined8 uStack_550;
  uint uStack_548;
  uint uStack_544;
  undefined8 uStack_540;
  double adStack_538 [64];
  long alStack_338 [64];
  byte abStack_138 [264];
  
  uVar11 = *(uint *)((long)param_3 + 0x14);
  uStack_550 = param_1;
  if (param_5 == (uint *)0x0) {
    uStack_550 = 0;
  }
  if ((((uVar11 & 0xfffefff7) != 7) ||
      (iVar5 = (*(code *)PTR_sscanf_0058b420)
                         (param_4,&UNK_0059e63f,adStack_538,alStack_338,abStack_138), iVar5 != 2))
     || (iVar5 = write_number(_UNK_005e42f8,param_1,param_3,param_5,(undefined4)alStack_338[0],
                              (long)(int)adStack_538[0]._0_4_,0), iVar5 < 0)) {
    uVar11 = uVar11 & 0xfffeffff;
    bVar13 = uVar11 == 1;
    uStack_548 = uVar11;
    uStack_540 = param_1;
    do {
      if (uVar11 == 1) {
        bVar1 = *param_4;
        if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
          param_4 = param_4 + 1;
        }
        else {
          bVar1 = 0;
        }
        lVar7 = 0;
        do {
          bVar2 = param_4[lVar7];
          if (((ulong)bVar2 < 0x2e) && ((0x280000000001U >> ((ulong)bVar2 & 0x3f) & 1) != 0)) {
            uStack_544 = (uint)lVar7;
            goto code_r0x004cb7f0;
          }
          abStack_138[lVar7] = bVar2;
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0xff);
        lVar7 = 0xff;
        uStack_544 = 0xff;
code_r0x004cb7f0:
        abStack_138[lVar7] = 0;
      }
      else {
        uStack_544 = 0;
        bVar1 = 0;
      }
      pbVar12 = abStack_138;
      if (uStack_544 == 0) {
        pbVar12 = param_4;
      }
      puVar8 = (undefined8 *)
               av_opt_find2(param_2,pbVar12,param_3[7],0,*(uint *)(param_3 + 6) >> 0x12 & 1,0);
      if ((puVar8 == (undefined8 *)0x0) || (*(int *)((long)puVar8 + 0x14) != 0xb)) {
        lVar7 = param_3[7];
        uVar11 = 0;
        if ((lVar7 != 0) && (param_2 != (long *)0x0)) {
          lVar3 = *param_2;
          plVar10 = (long *)0x0;
          uVar11 = 0;
          do {
            if (plVar10 == (long *)0x0 && lVar3 != 0) {
              plVar10 = *(long **)(lVar3 + 0x10);
              if ((plVar10 == (long *)0x0) || (lVar4 = *plVar10, lVar4 == 0)) break;
              iVar5 = *(int *)((long)plVar10 + 0x14);
            }
            else {
              if ((plVar10 == (long *)0x0) || (lVar4 = plVar10[8], lVar4 == 0)) break;
              iVar5 = *(int *)((long)plVar10 + 0x54);
              plVar10 = plVar10 + 8;
            }
            if (((iVar5 == 0xb) && (plVar10[7] != 0)) &&
               (iVar5 = (*(code *)PTR_strcmp_0058b4c0)(plVar10[7],lVar7), iVar5 == 0)) {
              if (uVar11 - 0x3a < 0xffffffc0) {
                av_log(uStack_550,0x10,&UNK_0059d462,lVar7);
                return 0xbaa8beb0;
              }
              alStack_338[uVar11] = lVar4;
              adStack_538[uVar11] = (double)plVar10[3];
              uVar11 = uVar11 + 1;
            }
          } while( true );
        }
        param_1 = uStack_540;
        uVar9 = (ulong)uVar11;
        alStack_338[uVar9] = (long)&UNK_005a0158;
        if ((*(uint *)((long)param_3 + 0x14) < 0x15) &&
           ((0x100c0eU >> (*(uint *)((long)param_3 + 0x14) & 0x1f) & 1) != 0)) {
          dVar14 = (double)(long)param_3[3];
        }
        else {
          dVar14 = (double)param_3[3];
        }
        adStack_538[uVar9] = dVar14;
        alStack_338[uVar9 + 1] = (long)&UNK_00598a4a;
        dVar14 = (double)param_3[5];
        alStack_338[uVar9 + 2] = (long)&UNK_0059013c;
        adStack_538[uVar9 + 1] = dVar14;
        dVar14 = (double)param_3[4];
        alStack_338[uVar9 + 3] = (long)&UNK_005a39a7;
        alStack_338[uVar9 + 4] = (long)&UNK_005ada3f;
        alStack_338[uVar9 + 5] = 0;
        adStack_538[uVar9 + 2] = dVar14;
        adStack_538[uVar9 + 3] = 0.0;
        adStack_538[uVar9 + 4] = -1.0;
        adStack_538[uVar9 + 5] = 0.0;
        uVar11 = av_expr_parse_and_eval(&dStack_558,pbVar12,alStack_338,adStack_538,0,0,0,0,0,0);
        if ((int)uVar11 < 0) {
          av_log(uStack_550,0x10,&UNK_0059d487,*param_3,param_4);
          return (ulong)uVar11;
        }
      }
      else {
        dStack_558 = (double)(long)puVar8[3];
        if ((*(byte *)((long)puVar8 + 0x32) & 2) != 0) {
          av_log(uStack_550,0x18,&UNK_005a9f95,*puVar8,puVar8[1]);
        }
      }
      uVar11 = uStack_548;
      if ((bVar13 && param_5 != (uint *)0x0) && (bVar1 != 0)) {
        uVar9 = write_number(dStack_558,param_1,param_3,adStack_538,1,1);
        if ((int)uVar9 < 0) {
          return uVar9;
        }
        if (bVar1 == 0x2d) {
          uVar6 = ~adStack_538[0]._0_4_ & *param_5;
        }
        else {
          if (bVar1 != 0x2b) goto code_r0x004cbae3;
          uVar6 = *param_5 | adStack_538[0]._0_4_;
        }
        dStack_558 = (double)uVar6;
      }
code_r0x004cbae3:
      uVar9 = write_number(dStack_558,param_1,param_3,param_5,1,1);
      if (uStack_544 == 0) {
        return uVar9;
      }
      if ((int)uVar9 < 0) {
        return uVar9;
      }
      pbVar12 = param_4 + uStack_544;
      param_4 = param_4 + uStack_544;
    } while (*pbVar12 != 0);
  }
  return 0;
}

