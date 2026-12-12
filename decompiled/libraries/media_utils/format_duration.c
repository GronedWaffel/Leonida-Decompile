/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void format_duration(undefined1 *param_1,long param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  int iVar8;
  
  if (0x8000000000000000 < param_3) {
    *param_1 = 0x2d;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
    param_3 = -param_3;
  }
  if (SBORROW8(0,param_3)) {
    puVar7 = &UNK_0058dc99;
  }
  else {
    if (param_3 != 0x7fffffffffffffff) {
      iVar8 = (int)param_3;
      if (param_3 < 0xd693a401) {
        if (param_3 < 0x3938701) {
          (*(code *)PTR_snprintf_0058b398)
                    (param_1,param_2,&UNK_00598a4e,(param_3 & 0xffffffff) / 1000000,
                     iVar8 + (int)((param_3 & 0xffffffff) / 1000000) * -1000000);
        }
        else {
          uVar4 = (uint)((param_3 & 0xffffffff) / 1000000);
          (*(code *)PTR_snprintf_0058b398)
                    (param_1,param_2,&UNK_0059b2c1,(param_3 >> 8 & 0xffffff) / 0x39387,
                     (int)((param_3 & 0xffffffff) / 1000000) + (uVar4 / 0x3c) * -0x3c & 0xffff,
                     iVar8 + uVar4 * -1000000);
        }
      }
      else {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = param_3 / 60000000;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = param_3 / 1000000;
        iVar3 = (int)(param_3 / 1000000);
        (*(code *)PTR_snprintf_0058b398)
                  (param_1,param_2,&UNK_00599e5b,param_3 / 3600000000,
                   (int)(param_3 / 60000000) + SUB164(auVar1 * ZEXT816(0x444444444444445),8) * -0x3c
                   ,iVar3 + SUB164(auVar2 * ZEXT816(0x444444444444445),8) * -0x3c,
                   iVar8 + iVar3 * -1000000);
      }
      goto code_r0x004cd938;
    }
    puVar7 = &UNK_005a6c5e;
  }
  (*(code *)PTR_snprintf_0058b398)(param_1,param_2,puVar7);
code_r0x004cd938:
  lVar5 = (*(code *)PTR_strlen_0058b450)(param_1);
  if (lVar5 != 0) {
    puVar6 = param_1 + lVar5;
    do {
      if (puVar6[-1] != '0') {
        if (puVar6[-1] != '.') {
          return;
        }
        puVar6[-1] = 0;
        return;
      }
      puVar6 = puVar6 + -1;
      *puVar6 = 0;
    } while (param_1 < puVar6);
  }
  return;
}

