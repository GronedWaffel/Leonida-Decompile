/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool ff_id3v2_match(byte *param_1,char *param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = false;
  if ((((((uint)*param_1 == (int)*param_2) && ((uint)param_1[1] == (int)param_2[1])) &&
       ((uint)param_1[2] == (int)param_2[2])) &&
      ((bVar2 = bVar1, param_1[3] != 0xff && (param_1[4] != 0xff)))) &&
     ((-1 < (char)param_1[6] && ((-1 < (char)param_1[7] && (-1 < (char)param_1[8])))))) {
    bVar2 = -1 < (char)param_1[9];
  }
  return bVar2;
}

