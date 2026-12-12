/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 av_reallocp_array(long *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar1 = *param_1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_3;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_2;
  uVar5 = SUB168(auVar2 * auVar3,0);
  if ((SUB168(auVar2 * auVar3,8) == 0) && (uVar5 <= max_alloc_size)) {
    lVar6 = (*(code *)PTR_realloc_0058b678)(lVar1,uVar5 + (uVar5 == 0));
    if (lVar6 != 0) goto code_r0x004c9c2c;
  }
  (*(code *)PTR_free_0058b468)(lVar1);
  lVar6 = 0;
code_r0x004c9c2c:
  *param_1 = lVar6;
  uVar4 = 0xfffffff4;
  if (lVar6 != 0) {
    uVar4 = 0;
  }
  if (param_2 == 0) {
    uVar4 = 0;
  }
  if (param_3 == 0) {
    uVar4 = 0;
  }
  return uVar4;
}

