/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8
alac_init(int *param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,int param_7,
         int param_8,int param_9,int param_10,int param_11)

{
  undefined8 uVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xfffffffe;
    if (0xffffefff < param_2 - 0x1001U) {
      uVar2 = param_3 - 0x10U >> 2 | param_3 << 0x1e;
      uVar1 = 0xfffffffd;
      if ((uVar2 < 5) && (uVar2 != 3)) {
        uVar1 = 0xfffffffc;
        if ((0xfffffffd < param_7 - 3U) &&
           (uVar1 = 0xfffffffb, 0xffffffe1 < param_6 - 0x1fU && (param_5 | param_4) < 0x100)) {
          *param_1 = param_2;
          param_1[1] = param_3;
          param_1[2] = param_4;
          param_1[3] = param_5;
          param_1[4] = param_6;
          param_1[5] = param_7;
          param_1[6] = param_8;
          param_1[7] = param_9;
          param_1[8] = param_10;
          param_1[9] = param_11;
          uVar1 = 0;
        }
        return uVar1;
      }
    }
  }
  return uVar1;
}

