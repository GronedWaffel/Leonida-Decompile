/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void ui_helper_a712e(undefined1 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  *param_1 = 0;
  uVar4 = 6;
  if (*(uint *)(param_2 + 0x60) < 6) {
    uVar4 = (ulong)*(uint *)(param_2 + 0x60);
  }
  uVar5 = 0;
  puVar3 = param_1;
  while ((uVar4 != uVar5 &&
         (lVar1 = (param_3 & 0xffffffff) - (long)puVar3, 0xc < (long)(param_1 + lVar1)))) {
    lVar2 = func_0x00070d43(*(undefined4 *)(param_2 + 100 + uVar5 * 4),7);
    if (lVar2 != 0) {
      if (uVar5 != 0) {
        puVar3 = (undefined1 *)append_text(puVar3,0xd8eea /* ", " */);
      }
      puVar3 = (undefined1 *)ui_helper_a70a8(puVar3,lVar2 + 5,(int)(param_1 + lVar1) + -2);
    }
    uVar5 = uVar5 + 1;
  }
  return;
}

