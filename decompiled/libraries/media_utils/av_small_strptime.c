/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

byte * av_small_strptime(byte *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined *puVar9;
  ulong uVar10;
  
  do {
    puVar9 = &UNK_005a581c;
    pbVar8 = param_2 + 1;
    switch(*param_2) {
    case 0:
      return param_1;
    default:
      if (*param_1 != *param_2) {
        return (byte *)0x0;
      }
      param_2 = pbVar8;
      param_1 = param_1 + 1;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x20:
      for (; (*param_1 - 9 < 5 || (param_2 = pbVar8, *param_1 == 0x20)); param_1 = param_1 + 1) {
      }
      break;
    case 0x25:
      bVar1 = param_2[1];
      if (0x48 < bVar1 - 0x25) {
        return (byte *)0x0;
      }
      param_2 = param_2 + 2;
      switch((uint)bVar1) {
      case 0x25:
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        if (bVar1 != 0x25) {
          return (byte *)0x0;
        }
        break;
      default:
        goto code_r0x004d0b08;
      case 0x42:
      case 0x62:
      case 0x68:
        iVar6 = av_strncasecmp(param_1,&UNK_005a581c,3);
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          puVar9 = &UNK_0058dd4a;
          iVar6 = av_strncasecmp(param_1,&UNK_0058dd4a,3);
          if (iVar6 == 0) {
            uVar3 = 1;
          }
          else {
            puVar9 = &UNK_0059018f;
            iVar6 = av_strncasecmp(param_1,&UNK_0059018f,3);
            if (iVar6 == 0) {
              uVar3 = 2;
            }
            else {
              puVar9 = &UNK_005aff6e;
              iVar6 = av_strncasecmp(param_1,&UNK_005aff6e,3);
              if (iVar6 == 0) {
                uVar3 = 3;
              }
              else {
                puVar9 = &UNK_00598aa8;
                iVar6 = av_strncasecmp(param_1,&UNK_00598aa8,3);
                if (iVar6 == 0) {
                  uVar3 = 4;
                }
                else {
                  puVar9 = &UNK_00590f36;
                  iVar6 = av_strncasecmp(param_1,&UNK_00590f36,3);
                  if (iVar6 == 0) {
                    uVar3 = 5;
                  }
                  else {
                    puVar9 = &UNK_0059c5ce;
                    iVar6 = av_strncasecmp(param_1,&UNK_0059c5ce,3);
                    if (iVar6 == 0) {
                      uVar3 = 6;
                    }
                    else {
                      puVar9 = &UNK_005a5824;
                      iVar6 = av_strncasecmp(param_1,&UNK_005a5824,3);
                      if (iVar6 == 0) {
                        uVar3 = 7;
                      }
                      else {
                        puVar9 = &UNK_00590195;
                        iVar6 = av_strncasecmp(param_1,&UNK_00590195,3);
                        if (iVar6 == 0) {
                          uVar3 = 8;
                        }
                        else {
                          puVar9 = &UNK_005a7bda;
                          iVar6 = av_strncasecmp(param_1,&UNK_005a7bda,3);
                          if (iVar6 == 0) {
                            uVar3 = 9;
                          }
                          else {
                            puVar9 = &UNK_005aff74;
                            iVar6 = av_strncasecmp(param_1,&UNK_005aff74,3);
                            if (iVar6 == 0) {
                              uVar3 = 10;
                            }
                            else {
                              puVar9 = &UNK_005ac2bd;
                              iVar6 = av_strncasecmp(param_1,&UNK_005ac2bd,3);
                              uVar3 = 0xb;
                              if (iVar6 != 0) {
                                return (byte *)0x0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar4 = (*(code *)PTR_strlen_0058b450)(puVar9 + 3);
        param_1 = param_1 + 3;
        if (0 < (int)uVar4) {
          uVar10 = (ulong)(uVar4 & 0x7fffffff);
          iVar6 = av_strncasecmp(param_1,puVar9 + 3,uVar10);
          if (iVar6 != 0) {
            uVar10 = 0;
          }
          param_1 = param_1 + uVar10;
        }
        param_3[4] = uVar3;
        break;
      case 0x48:
      case 0x4a:
        uVar3 = 0;
        lVar5 = 0;
        do {
          pbVar8 = param_1 + lVar5;
          lVar2 = lVar5;
          if ((int)(char)*pbVar8 - 0x3aU < 0xfffffff6) break;
          lVar5 = lVar5 + 1;
          uVar3 = (char)*pbVar8 + -0x30 + uVar3 * 10;
          lVar2 = (ulong)(bVar1 != 0x48) * 2 + 2;
        } while ((uint)(bVar1 != 0x48) * 2 + 2 != (int)lVar5);
        if (param_1 + lVar2 == param_1) {
          return (byte *)0x0;
        }
        if ((int)uVar3 < 0) {
          return (byte *)0x0;
        }
        if (bVar1 == 0x48 && 0x17 < (int)uVar3) {
          return (byte *)0x0;
        }
        param_3[2] = uVar3;
        param_1 = param_1 + lVar2;
        break;
      case 0x4d:
        if ((int)(char)*param_1 - 0x3aU < 0xfffffff6) {
          return (byte *)0x0;
        }
        uVar3 = (int)(char)*param_1 - 0x30;
        if ((int)(char)param_1[1] - 0x3aU < 0xfffffff6) {
          param_3[1] = uVar3;
          param_1 = param_1 + 1;
        }
        else {
          uVar3 = (char)param_1[1] + -0x30 + uVar3 * 10;
          if (0x3b < uVar3) {
            return (byte *)0x0;
          }
          param_3[1] = uVar3;
          param_1 = param_1 + 2;
        }
        break;
      case 0x53:
        if ((int)(char)*param_1 - 0x3aU < 0xfffffff6) {
          return (byte *)0x0;
        }
        uVar3 = (int)(char)*param_1 - 0x30;
        if ((int)(char)param_1[1] - 0x3aU < 0xfffffff6) {
          *param_3 = uVar3;
          param_1 = param_1 + 1;
        }
        else {
          uVar3 = (char)param_1[1] + -0x30 + uVar3 * 10;
          if (0x3b < uVar3) {
            return (byte *)0x0;
          }
          *param_3 = uVar3;
          param_1 = param_1 + 2;
        }
        break;
      case 0x54:
        param_1 = (byte *)av_small_strptime(param_1,&UNK_005ae8ff,param_3);
        if (param_1 == (byte *)0x0) {
code_r0x004d0b08:
          return (byte *)0x0;
        }
        break;
      case 0x59:
        if ((int)(char)*param_1 - 0x3aU < 0xfffffff6) {
          return (byte *)0x0;
        }
        iVar6 = (char)*param_1 + -0x30;
        if ((int)(char)param_1[1] - 0x3aU < 0xfffffff6) {
          pbVar8 = param_1 + 1;
        }
        else {
          iVar6 = (char)param_1[1] + -0x30 + iVar6 * 10;
          if ((int)(char)param_1[2] - 0x3aU < 0xfffffff6) {
            pbVar8 = param_1 + 2;
          }
          else {
            iVar6 = (char)param_1[2] + -0x30 + iVar6 * 10;
            if ((int)(char)param_1[3] - 0x3aU < 0xfffffff6) {
              pbVar8 = param_1 + 3;
            }
            else {
              pbVar8 = param_1 + 4;
              iVar6 = (char)param_1[3] + -0x30 + iVar6 * 10;
            }
          }
        }
        param_3[5] = iVar6 - 0x76c;
        param_1 = pbVar8;
        break;
      case 100:
        iVar6 = (int)(char)*param_1;
        if (iVar6 - 0x3aU < 0xfffffff6) {
          return (byte *)0x0;
        }
        uVar4 = (int)(char)param_1[1] - 0x3a;
        uVar3 = (char)param_1[1] + -0x210 + iVar6 * 10;
        if (uVar4 < 0xfffffff6) {
          uVar3 = iVar6 - 0x30;
        }
        if (uVar3 - 0x20 < 0xffffffe1) {
          return (byte *)0x0;
        }
        pbVar8 = param_1 + 1;
        param_3[3] = uVar3;
        param_1 = param_1 + 2;
        if (uVar4 < 0xfffffff6) {
          param_1 = pbVar8;
        }
        break;
      case 0x6d:
        iVar6 = (int)(char)*param_1;
        if (iVar6 - 0x3aU < 0xfffffff6) {
          return (byte *)0x0;
        }
        uVar3 = (int)(char)param_1[1] - 0x3a;
        iVar7 = (char)param_1[1] + -0x210 + iVar6 * 10;
        if (uVar3 < 0xfffffff6) {
          iVar7 = iVar6 + -0x30;
        }
        if (iVar7 - 0xdU < 0xfffffff4) {
          return (byte *)0x0;
        }
        pbVar8 = param_1 + 2;
        if (uVar3 < 0xfffffff6) {
          pbVar8 = param_1 + 1;
        }
        param_3[4] = iVar7 - 1;
        param_1 = pbVar8;
      }
    }
  } while( true );
}

