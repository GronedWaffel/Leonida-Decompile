/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * d_name(int param_1)

{
  long lVar1;
  
  switch(param_1) {
  case 0x15000:
    return &UNK_005aa445;
  case 0x15001:
    return &UNK_00591571;
  case 0x15002:
  case 0x15031:
    return &UNK_00595bf3;
  case 0x15003:
    return &UNK_005a1188;
  case 0x15004:
  case 0x15005:
  case 0x15006:
  case 0x15007:
  case 0x15008:
  case 0x15009:
  case 0x1500a:
  case 0x1500b:
  case 0x1500c:
  case 0x1500d:
  case 0x1500e:
  case 0x1500f:
  case 0x15010:
  case 0x15011:
  case 0x15012:
  case 0x15013:
  case 0x15014:
  case 0x15015:
  case 0x15016:
  case 0x15017:
  case 0x15018:
  case 0x15019:
  case 0x1501a:
  case 0x1501b:
  case 0x1501c:
  case 0x1501d:
  case 0x1501e:
  case 0x1501f:
  case 0x15020:
  case 0x15021:
  case 0x15022:
  case 0x15023:
  case 0x15024:
  case 0x15025:
  case 0x15026:
  case 0x15027:
  case 0x15029:
  case 0x1502a:
  case 0x1502b:
  case 0x1502c:
  case 0x1502d:
  case 0x1502e:
  case 0x1502f:
  case 0x15030:
    goto avcodec_get_name;
  case 0x15028:
    return &UNK_0059ecaf;
  }
  if (param_1 == 0x1b) {
    return &UNK_005adbc4;
  }
avcodec_get_name:
  if (param_1 == 0) {
    return &UNK_005a39a7;
  }
  lVar1 = avcodec_descriptor_get();
  if (lVar1 == 0) {
    return &UNK_0058c85f;
  }
  return *(undefined **)(lVar1 + 8);
}

