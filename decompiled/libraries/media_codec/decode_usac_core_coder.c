/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * decode_usac_core_coder
                 (long param_1,char *param_2,long param_3,long param_4,long *param_5,int param_6,
                 uint param_7)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  ushort *puVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  char cVar17;
  byte bVar18;
  char cVar19;
  byte bVar20;
  short sVar21;
  ushort uVar22;
  ushort *puVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  bool bVar30;
  byte *pbVar31;
  byte bVar32;
  ushort uVar33;
  undefined4 uVar34;
  char *pcVar35;
  ulong uVar36;
  char *pcVar37;
  undefined1 (*pauVar38) [32];
  ulong uVar39;
  undefined4 *puVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  undefined *puVar45;
  undefined4 uVar46;
  uint uVar47;
  long lVar48;
  uint uVar49;
  undefined8 uVar50;
  long lVar51;
  byte *pbVar52;
  uint uVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  uint uVar60;
  byte *pbVar61;
  ulong uVar62;
  int iVar63;
  uint uVar64;
  long lVar65;
  bool bVar66;
  bool bVar67;
  bool bVar68;
  bool bVar69;
  bool bVar70;
  bool bVar71;
  double dVar72;
  undefined1 auVar73 [32];
  float fVar74;
  float fVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  float fVar83;
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [32];
  undefined1 auVar88 [32];
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 auVar91 [32];
  ulong uStack_238;
  long lStack_228;
  byte *pbStack_220;
  long lStack_218;
  long lStack_210;
  long lStack_200;
  long lStack_1e8;
  long lStack_1e0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  uint auStack_178 [6];
  undefined1 auStack_15e [2];
  uint auStack_15c [9];
  long lStack_138;
  long lStack_130;
  long lStack_128;
  
  pcVar37 = (char *)(param_4 + 0x15aa0);
  *(undefined1 *)(param_4 + 0x15aa0) = 0;
  lVar48 = 0;
  pbVar1 = (byte *)(param_4 + 0xa0);
  lVar56 = param_5[2];
  lVar54 = *param_5;
  uVar47 = *(uint *)(param_5 + 1);
  do {
    *(undefined4 *)(param_4 + 0x480 + lVar48) = 0;
    *(undefined1 *)(param_4 + 0x14a + lVar48) = 0;
    cVar17 = *(char *)(lVar54 + (ulong)(uVar47 >> 3));
    uVar53 = ((int)uVar47 < (int)lVar56) + uVar47;
    *(uint *)(param_5 + 1) = uVar53;
    *(byte *)(param_4 + 0x148 + lVar48) = (byte)(cVar17 << ((byte)uVar47 & 7)) >> 7;
    lVar48 = lVar48 + 0x9dc0;
    uVar47 = uVar53;
  } while ((ulong)param_7 * 0x9dc0 - lVar48 != 0);
  bVar30 = true;
  uStack_1b0 = 1;
  if ((param_7 < 2) || (*(char *)(param_3 + 5) == '\x01')) {
    bVar66 = false;
  }
  else {
    *(undefined2 *)(param_4 + 0x15aa0) = 0;
    (*(code *)PTR_memset_0058b470)(param_4 + 0x17120,0,0x2000);
    uStack_1b0 = 2;
    if (*(char *)(param_4 + 0x148) == '\0') {
      bVar66 = true;
      if (*(char *)(param_4 + 0x9f08) == '\0') {
        uVar47 = *(uint *)(param_5 + 1);
        lVar54 = *param_5;
        cVar17 = *(char *)(lVar54 + (ulong)(uVar47 >> 3));
        uVar53 = ((int)uVar47 < (int)param_5[2]) + uVar47;
        *(uint *)(param_5 + 1) = uVar53;
        bVar32 = *(byte *)(lVar54 + (ulong)(uVar53 >> 3));
        *(uint *)(param_5 + 1) = ((int)uVar53 < (int)param_5[2]) + uVar53;
        uVar53 = ((uint)bVar32 << ((byte)uVar53 & 7)) >> 7 & 1;
        *pcVar37 = (char)uVar53;
        if ((param_6 == 0) && (uVar53 != 0)) {
code_r0x001b564a:
          *(undefined4 *)(param_4 + 0xa8) = *(undefined4 *)(param_4 + 0xa4);
          *(undefined4 *)(param_4 + 0x9e68) = *(undefined4 *)(param_4 + 0x9e64);
          uVar53 = *(uint *)(param_5 + 1);
          iVar42 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar53 >> 3)));
          uVar64 = (uint)(iVar42 << (uVar53 & 7)) >> 0x1e;
          uVar49 = uVar53 + 2;
          if (*(uint *)(param_5 + 2) < uVar53 + 2) {
            uVar49 = *(uint *)(param_5 + 2);
          }
          *(uint *)(param_5 + 1) = uVar49;
          *(uint *)(param_4 + 0x9e64) = uVar64;
          *(uint *)(param_4 + 0xa4) = uVar64;
          *(undefined1 *)(param_4 + 0xad) = *(undefined1 *)(param_4 + 0xac);
          *(undefined1 *)(param_4 + 0x9e6d) = *(undefined1 *)(param_4 + 0x9e6c);
          uVar53 = *(uint *)(param_5 + 1);
          cVar19 = *(char *)(*param_5 + (ulong)(uVar53 >> 3));
          *(uint *)(param_5 + 1) = ((int)uVar53 < (int)param_5[2]) + uVar53;
          bVar32 = (byte)(cVar19 << ((byte)uVar53 & 7)) >> 7;
          *(byte *)(param_4 + 0x9e6c) = bVar32;
          *(byte *)(param_4 + 0xac) = bVar32;
          iVar42 = *(int *)(param_4 + 0xa4);
          if (((*(int *)(param_4 + 0xa8) == 2) != (iVar42 == 2)) ||
             ((*(int *)(param_4 + 0x9e64) == 2) != (*(int *)(param_4 + 0x9e68) == 2))) {
            (*(code *)PTR_memset_0058b470)(param_4 + 0x19120,0,0x2000);
          }
          pbVar52 = (byte *)(param_4 + 0x9e60);
          uVar53 = *(uint *)(param_5 + 1);
          lVar54 = *param_5;
          iVar43 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar53 >> 3)));
          uVar49 = *(uint *)(param_5 + 2);
          bVar32 = (byte)((uint)(iVar43 << ((byte)uVar53 & 7)) >> 0x18);
          if (iVar42 == 2) {
            uVar41 = uVar53 + 4;
            if (uVar49 < uVar53 + 4) {
              uVar41 = uVar49;
            }
            *(uint *)(param_5 + 1) = uVar41;
            bVar32 = bVar32 >> 4;
            *(byte *)(param_4 + 0x9e60) = bVar32;
            *(byte *)(param_4 + 0xa0) = bVar32;
            iVar42 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar41 >> 3)));
            bVar32 = (byte)((uint)(iVar42 << ((byte)uVar41 & 7)) >> 0x19);
            *(byte *)(param_4 + 0x9f09) = bVar32;
            *(byte *)(param_4 + 0x149) = bVar32;
            uVar64 = uVar41 + 7;
            if (uVar49 < uVar41 + 7) {
              uVar64 = uVar49;
            }
          }
          else {
            bVar32 = bVar32 >> 2;
            *pbVar52 = bVar32;
            uVar64 = uVar53 + 6;
            if (uVar49 < uVar53 + 6) {
              uVar64 = uVar49;
            }
            *pbVar1 = bVar32;
          }
          *(uint *)(param_5 + 1) = uVar64;
          cVar19 = *(char *)(lVar54 + (ulong)(uVar64 >> 3));
          uVar53 = ((int)uVar64 < (int)uVar49) + uVar64;
          *(uint *)(param_5 + 1) = uVar53;
          if (-1 < (char)(cVar19 << ((byte)uVar64 & 7))) {
            iVar42 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar53 >> 3)));
            bVar32 = (byte)((uint)(iVar42 << ((byte)uVar53 & 7)) >> 0x18);
            if (*(int *)(param_4 + 0x9e64) == 2) {
              bVar32 = bVar32 >> 4;
              iVar42 = 4;
            }
            else {
              bVar32 = bVar32 >> 2;
              iVar42 = 6;
            }
            uVar64 = iVar42 + uVar53;
            if (uVar49 < iVar42 + uVar53) {
              uVar64 = uVar49;
            }
            *(uint *)(param_5 + 1) = uVar64;
            *pbVar52 = bVar32;
          }
          pcVar35 = (char *)setup_sce(param_1,pbVar1,param_2);
          if ((int)pcVar35 < 0) {
            *pbVar52 = 0;
            return pcVar35;
          }
          pcVar35 = (char *)setup_sce(param_1,pbVar52,param_2);
          if ((int)pcVar35 < 0) {
            return pcVar35;
          }
          uVar53 = *(uint *)(param_4 + 0x9e60);
          if ((byte)*(uint *)(param_4 + 0x9e60) < (byte)*(uint *)(param_4 + 0xa0)) {
            uVar53 = *(uint *)(param_4 + 0xa0);
          }
          *(char *)(param_4 + 4) = (char)uVar53;
          uVar49 = *(uint *)(param_5 + 1);
          iVar42 = swap_bytes(*(undefined4 *)(*param_5 + (ulong)(uVar49 >> 3)));
          uVar41 = iVar42 << (uVar49 & 7);
          uVar60 = uVar41 >> 0x1e;
          uVar64 = uVar49 + 2;
          if (*(uint *)(param_5 + 2) < uVar49 + 2) {
            uVar64 = *(uint *)(param_5 + 2);
          }
          *(uint *)(param_5 + 1) = uVar64;
          bVar32 = (byte)(uVar41 >> 0x1e);
          *(byte *)(param_4 + 0x15aa3) = bVar32;
          auVar73 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          *(undefined1 (*) [32])(param_4 + 0x65) = auVar73;
          *(undefined1 (*) [32])(param_4 + 0x45) = auVar73;
          *(undefined1 (*) [32])(param_4 + 0x25) = auVar73;
          *(undefined1 (*) [32])(param_4 + 5) = auVar73;
          if (bVar32 == 3) {
            if (*(char *)(param_3 + 5) == '\0') {
              decode_usac_stereo_cplx
                        (pcVar37,param_4,param_5,*(undefined4 *)(param_4 + 0xb0),
                         *(undefined4 *)(param_4 + 0xb4),param_6);
            }
          }
          else {
            pauVar38 = (undefined1 (*) [32])(param_4 + 5);
            if (uVar60 == 2) {
              auVar73 = vpcmpeqd_avx2(auVar73,auVar73);
              *(undefined1 (*) [32])(param_4 + 0x65) = auVar73;
              *(undefined1 (*) [32])(param_4 + 0x45) = auVar73;
              *(undefined1 (*) [32])(param_4 + 0x25) = auVar73;
              *pauVar38 = auVar73;
            }
            else if ((uVar60 == 1) && ((char)uVar53 != '\0' && 0 < *(int *)(param_4 + 0xb0))) {
              lVar54 = 0;
              do {
                uVar57 = 0;
                do {
                  uVar49 = *(uint *)(param_5 + 1);
                  cVar19 = *(char *)(*param_5 + (ulong)(uVar49 >> 3));
                  *(uint *)(param_5 + 1) = ((int)uVar49 < (int)param_5[2]) + uVar49;
                  (*pauVar38)[uVar57] = (byte)(cVar19 << ((byte)uVar49 & 7)) >> 7;
                  uVar57 = uVar57 + 1;
                } while (((ulong)uVar53 & 0xff) != uVar57);
                lVar54 = lVar54 + 1;
                pauVar38 = (undefined1 (*) [32])(*pauVar38 + ((ulong)uVar53 & 0xff));
              } while (lVar54 < *(int *)(param_4 + 0xb0));
            }
          }
        }
        else {
          (*(code *)PTR_memset_0058b470)(param_4 + 0x19120,0,0x2000);
          if (uVar53 != 0) {
            lVar54 = *param_5;
            goto code_r0x001b564a;
          }
        }
        if ((*(byte *)(param_3 + 4) & 1) != 0) {
          uVar47 = *(uint *)(param_5 + 1);
          cVar17 = *(char *)(*param_5 + (ulong)(uVar47 >> 3));
          *(uint *)(param_5 + 1) = ((int)uVar47 < (int)param_5[2]) + uVar47;
          *(byte *)(param_4 + 0x15aa1) = (byte)(cVar17 << ((byte)uVar47 & 7)) >> 7;
          uVar50 = *(undefined8 *)(param_1 + 8);
code_r0x001b62a7:
          puVar45 = &UNK_0058e6b8;
code_r0x001b62ae:
          avpriv_report_missing_feature(uVar50,puVar45);
          return (char *)0xbaa8beb0;
        }
        *(undefined1 *)(param_4 + 0x15aa2) = 0;
        *(undefined1 *)(param_4 + 0x9f0a) = 0;
        *(undefined1 *)(param_4 + 0x14a) = 0;
        if ((char)(cVar17 << (uVar47 & 7)) < '\0') {
          uVar47 = *(uint *)(param_5 + 1);
          iVar42 = (int)param_5[2];
          uVar53 = ((int)uVar47 < iVar42) + uVar47;
          lVar54 = *param_5;
          cVar17 = *(char *)(lVar54 + (ulong)(uVar47 >> 3));
          if (*pcVar37 == '\0') {
            *(uint *)(param_5 + 1) = uVar53;
            *(byte *)(param_4 + 0x15aa2) = (byte)(cVar17 << (uVar47 & 7)) >> 7;
          }
          else {
            *(uint *)(param_5 + 1) = uVar53;
            cVar19 = *(char *)(lVar54 + (ulong)(uVar53 >> 3));
            uVar49 = ((int)uVar53 < iVar42) + uVar53;
            *(uint *)(param_5 + 1) = uVar49;
            *(byte *)(param_4 + 0x15aa2) = (byte)(cVar19 << ((byte)uVar53 & 7)) >> 7;
            uVar53 = uVar49;
            if ((char)(cVar17 << (uVar47 & 7)) < '\0') {
              pcVar35 = (char *)ff_aac_decode_tns(param_1,param_4 + 0x480,param_5);
              if ((int)pcVar35 < 0) {
                return pcVar35;
              }
              (*(code *)PTR_memcpy_0058b460)(param_4 + 0xa240,param_4 + 0x480,0xba4);
              *(undefined4 *)(param_4 + 0xa240) = 1;
              *(undefined4 *)(param_4 + 0x480) = 1;
              *(undefined1 *)(param_4 + 0x14a) = 0;
              *(undefined1 *)(param_4 + 0x9f0a) = 0;
              bVar30 = false;
              goto code_r0x001b45b9;
            }
          }
          cVar17 = *(char *)(lVar54 + (ulong)(uVar53 >> 3));
          uVar47 = ((int)uVar53 < iVar42) + uVar53;
          *(uint *)(param_5 + 1) = uVar47;
          if ((char)(cVar17 << ((byte)uVar53 & 7)) < '\0') {
            *(undefined1 *)(param_4 + 0x14a) = 1;
            *(undefined1 *)(param_4 + 0x9f0a) = 1;
          }
          else {
            cVar17 = *(char *)(lVar54 + (ulong)(uVar47 >> 3));
            *(uint *)(param_5 + 1) = ((int)uVar47 < iVar42) + uVar47;
            bVar32 = (byte)(cVar17 << ((byte)uVar47 & 7)) >> 7;
            *(byte *)(param_4 + 0x9f0a) = bVar32;
            *(byte *)(param_4 + 0x14a) = bVar32 ^ 1;
          }
          bVar30 = false;
        }
        else {
          bVar30 = false;
        }
      }
      else {
        bVar30 = false;
      }
    }
    else {
      bVar30 = false;
      bVar66 = true;
    }
  }
code_r0x001b45b9:
  uStack_1a8 = param_4 + 0x1224;
  uStack_190 = param_4 + 0x1640;
  lVar54 = 0;
  auStack_178[0] = _UNK_005e4a4c;
  auStack_178[1] = _UNK_005e4a4c;
  auStack_178[2] = _UNK_005e4a4c;
  auStack_178[3] = _UNK_005e4a4c;
  do {
    lVar48 = lVar54 * 0x9dc0;
    lVar56 = param_4 + 0x148 + lVar48;
    if (*(char *)(param_4 + 0x148 + lVar48) != '\0') {
      pcVar37 = (char *)ff_aac_ldp_parse_channel_stream(param_1,param_2,lVar56,param_5);
      if ((int)pcVar37 < 0) {
        return pcVar37;
      }
      uVar50 = *(undefined8 *)(param_1 + 8);
      puVar45 = &UNK_005972e1;
      goto code_r0x001b62ae;
    }
    pbVar52 = (byte *)(lVar48 + param_4 + 0xa0);
    if (bVar30) {
      uVar47 = *(uint *)(param_5 + 1);
      lVar48 = *param_5;
      uVar53 = *(uint *)(param_5 + 2);
code_r0x001b465c:
      cVar17 = *(char *)(lVar48 + (ulong)(uVar47 >> 3));
      uVar49 = ((int)uVar47 < (int)uVar53) + uVar47;
      *(uint *)(param_5 + 1) = uVar49;
      pbVar52[0xaa] = (byte)(cVar17 << ((byte)uVar47 & 7)) >> 7;
      uVar47 = uVar49;
    }
    else {
      uVar47 = *(uint *)(param_5 + 1);
      lVar48 = *param_5;
      uVar53 = *(uint *)(param_5 + 2);
      if (*(char *)(param_4 + 0x148) != *(char *)(param_4 + 0x9f08)) goto code_r0x001b465c;
    }
    iVar42 = swap_bytes(*(undefined4 *)(lVar48 + (ulong)(uVar47 >> 3)));
    uVar49 = uVar47 + 8;
    if (uVar53 < uVar47 + 8) {
      uVar49 = uVar53;
    }
    *(uint *)(param_5 + 1) = uVar49;
    pbVar52[200] = pbVar52[200] & 0xf8;
    if ((*(byte *)(param_3 + 4) & 2) != 0) {
      uVar53 = *(uint *)(param_5 + 1);
      iVar43 = swap_bytes(*(undefined4 *)(*param_5 + (ulong)(uVar53 >> 3)));
      uVar49 = uVar53 + 3;
      if (*(uint *)(param_5 + 2) < uVar53 + 3) {
        uVar49 = *(uint *)(param_5 + 2);
      }
      *(uint *)(param_5 + 1) = uVar49;
      pbVar52[200] = pbVar52[200] & 0xf8 | (byte)((uint)(iVar43 << ((byte)uVar53 & 7)) >> 0x1d);
      uVar53 = *(uint *)(param_5 + 1);
      iVar43 = swap_bytes(*(undefined4 *)(*param_5 + (ulong)(uVar53 >> 3)));
      uVar49 = uVar53 + 5;
      if (*(uint *)(param_5 + 2) < uVar53 + 5) {
        uVar49 = *(uint *)(param_5 + 2);
      }
      *(uint *)(param_5 + 1) = uVar49;
      pbVar52[200] = pbVar52[200] & 7 | (byte)((uint)(iVar43 << (uVar53 & 7)) >> 0x18) & 0xf8;
    }
    pcVar35 = pcVar37;
    uStack_188 = lVar56;
    uStack_180 = lVar54;
    if (*pcVar37 == '\0') {
      *(undefined4 *)(pbVar52 + 8) = *(undefined4 *)(pbVar52 + 4);
      uVar53 = *(uint *)(param_5 + 1);
      iVar43 = swap_bytes(*(undefined4 *)(*param_5 + (ulong)(uVar53 >> 3)));
      uVar49 = uVar53 + 2;
      if (*(uint *)(param_5 + 2) < uVar53 + 2) {
        uVar49 = *(uint *)(param_5 + 2);
      }
      *(uint *)(param_5 + 1) = uVar49;
      *(uint *)(pbVar52 + 4) = (uint)(iVar43 << ((byte)uVar53 & 7)) >> 0x1e;
      pbVar52[0xd] = pbVar52[0xc];
      uVar53 = *(uint *)(param_5 + 1);
      cVar17 = *(char *)(*param_5 + (ulong)(uVar53 >> 3));
      *(uint *)(param_5 + 1) = ((int)uVar53 < (int)param_5[2]) + uVar53;
      pbVar52[0xc] = (byte)(cVar17 << ((byte)uVar53 & 7)) >> 7;
      uVar53 = *(uint *)(param_5 + 1);
      lVar54 = *param_5;
      uVar49 = *(uint *)(param_5 + 2);
      iVar43 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar53 >> 3)));
      bVar32 = (byte)((uint)(iVar43 << ((byte)uVar53 & 7)) >> 0x18);
      if (*(int *)(pbVar52 + 4) == 2) {
        uVar64 = uVar53 + 4;
        if (uVar49 < uVar53 + 4) {
          uVar64 = uVar49;
        }
        *(uint *)(param_5 + 1) = uVar64;
        *pbVar52 = bVar32 >> 4;
        iVar43 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar64 >> 3)));
        uVar53 = uVar64 + 7;
        pbVar52[0xa9] = (byte)((uint)(iVar43 << ((byte)uVar64 & 7)) >> 0x19);
      }
      else {
        uVar53 = uVar53 + 6;
        *pbVar52 = bVar32 >> 2;
      }
      if (uVar49 < uVar53) {
        uVar53 = uVar49;
      }
      *(uint *)(param_5 + 1) = uVar53;
      pcVar35 = (char *)setup_sce(param_1,pbVar52,param_2);
      if ((int)pcVar35 < 0) {
        return pcVar35;
      }
    }
    if (((*(byte *)(param_3 + 4) & 1) != 0) && (*(char *)(param_4 + 0x15aa1) == '\0')) {
      uVar53 = *(uint *)(param_5 + 1);
      uVar49 = (uint)*(byte *)(*param_5 + (ulong)(uVar53 >> 3)) << ((byte)uVar53 & 7);
      pcVar35 = (char *)(ulong)uVar49;
      *(uint *)(param_5 + 1) = ((int)uVar53 < (int)param_5[2]) + uVar53;
      if ((char)uVar49 < '\0') {
        uVar50 = *(undefined8 *)(param_1 + 8);
        goto code_r0x001b62a7;
      }
    }
    iVar43 = *(int *)(pbVar52 + 0x10);
    if (0 < (long)iVar43) {
      pcVar35 = (char *)(ulong)((uint)(iVar42 << (uVar47 & 7)) >> 0x18);
      lVar56 = 0;
      bVar32 = *pbVar52;
      lVar54 = uStack_1a8;
      do {
        if ((ulong)bVar32 != 0) {
          uVar57 = 0;
          do {
            if ((int)uVar57 != 0 || (int)lVar56 != 0) {
              uVar47 = *(uint *)(param_5 + 1);
              uVar53 = *(uint *)(param_5 + 2);
              lVar48 = *param_5;
              iVar42 = swap_bytes(*(undefined4 *)(lVar48 + (ulong)(uVar47 >> 3)));
              uVar36 = (ulong)((uint)(iVar42 << (uVar47 & 7)) >> 0x19);
              iVar63 = (int)*(short *)(ff_vlc_scalefactors + uVar36 * 4);
              sVar21 = *(short *)(ff_vlc_scalefactors + uVar36 * 4 + 2);
              iVar42 = (int)sVar21;
              if (sVar21 < 0) {
                uVar47 = uVar47 + 7;
                if (uVar53 < uVar47) {
                  uVar47 = uVar53;
                }
                iVar44 = swap_bytes(*(undefined4 *)(lVar48 + (ulong)(uVar47 >> 3)));
                uVar36 = (ulong)(((uint)(iVar44 << ((byte)uVar47 & 7)) >> ((byte)sVar21 & 0x1f)) +
                                iVar63);
                iVar63 = (int)*(short *)(ff_vlc_scalefactors + uVar36 * 4);
                sVar21 = *(short *)(ff_vlc_scalefactors + uVar36 * 4 + 2);
                if (sVar21 < 0) {
                  uVar47 = uVar47 - iVar42;
                  if (uVar53 < uVar47) {
                    uVar47 = uVar53;
                  }
                  iVar42 = swap_bytes(*(undefined4 *)(lVar48 + (ulong)(uVar47 >> 3)));
                  uVar36 = (ulong)(((uint)(iVar42 << ((byte)uVar47 & 7)) >> ((byte)sVar21 & 0x1f)) +
                                  iVar63);
                  sVar21 = *(short *)(ff_vlc_scalefactors + uVar36 * 4 + 2);
                  iVar63 = (int)*(short *)(ff_vlc_scalefactors + uVar36 * 4);
                }
                iVar42 = (int)sVar21;
              }
              pcVar35 = (char *)(ulong)(uint)((int)pcVar35 + -0x3c + iVar63);
              uVar49 = uVar47 + iVar42;
              if (uVar53 < uVar47 + iVar42) {
                uVar49 = uVar53;
              }
              *(uint *)(param_5 + 1) = uVar49;
            }
            if (0xff < (uint)pcVar35) {
              av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059dc89,pcVar35);
              return (char *)0xbebbb1b7;
            }
            *(uint *)(lVar54 + uVar57 * 4) = (uint)pcVar35 - 100;
            uVar57 = uVar57 + 1;
          } while (bVar32 != uVar57);
        }
        lVar54 = lVar54 + (ulong)bVar32 * 4;
        lVar56 = lVar56 + 1;
      } while (lVar56 != iVar43);
    }
    if (pbVar52[0xaa] != 0) {
      pbVar52[0x3e0] = 1;
      pbVar52[0x3e1] = 0;
      pbVar52[0x3e2] = 0;
      pbVar52[0x3e3] = 0;
      pcVar35 = (char *)ff_aac_decode_tns(param_1,pbVar52 + 0x3e0,param_5);
      if ((int)pcVar35 < 0) {
        return pcVar35;
      }
    }
    uVar34 = (undefined4)CONCAT71((int7)((ulong)pcVar35 >> 8),1);
    if (param_6 == 0) {
      uVar47 = *(uint *)(param_5 + 1);
      iVar42 = (uint)*(byte *)(*param_5 + (ulong)(uVar47 >> 3)) << ((byte)uVar47 & 7);
      *(uint *)(param_5 + 1) = ((int)uVar47 < (int)param_5[2]) + uVar47;
      uVar34 = CONCAT31((int3)((uint)iVar42 >> 8),(byte)iVar42 >> 7);
    }
    uStack_1a0 = CONCAT44(uStack_1a0._4_4_,uVar34);
    uStack_198 = pbVar52 + 0x15a0;
    (*(code *)PTR_memset_0058b470)(uStack_198,0,0x1000);
    if (0 < *(int *)(pbVar52 + 0x5c)) {
      pbVar61 = pbVar52 + 0x1d0;
      lVar56 = 0;
      lVar54 = uStack_190;
      do {
        uVar33 = *(ushort *)(*(long *)(pbVar52 + 0x50) + (ulong)*pbVar52 * 2);
        uVar57 = (ulong)uVar33;
        uVar22 = *(ushort *)(param_2 + 2) >> 3;
        if (*(int *)(pbVar52 + 4) != 2) {
          uVar22 = *(ushort *)(param_2 + 2);
        }
        uStack_238 = ff_aac_ac_map_process(pbVar61,lVar56 == 0 & (byte)uStack_1a0,uVar22);
        pbVar31 = uStack_198;
        if (uVar33 == 0) {
          ff_aac_ac_finish(pbVar61,0,uVar22);
        }
        else {
          ff_aac_ac_init(auStack_15e);
          lStack_138 = *param_5;
          lStack_130 = param_5[1];
          uVar47 = (uint)(uVar33 >> 1);
          lStack_128 = param_5[2];
          uStack_1b8 = uVar57;
          if (uVar47 == 0) {
            uVar36 = 0;
            uVar47 = (int)lStack_130;
            if (uVar33 != 1) goto code_r0x001b52cb;
code_r0x001b530a:
            param_5[2] = lStack_128;
            *param_5 = lStack_138;
            param_5[1] = lStack_130;
          }
          else {
            uVar57 = 0;
            auStack_15c[1] = (int)lStack_130;
            do {
              uVar53 = ff_aac_ac_get_context(pbVar61,uStack_238,uVar57,uVar22);
              uStack_238 = (ulong)uVar53;
              uVar49 = ff_aac_ac_get_pk(uVar53);
              uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                        ff_aac_ac_msb_cdfs + (ulong)uVar49 * 0x22,0x11);
              if (uVar33 < 0x10) {
                uVar53 = uVar33 & 3;
                uVar49 = (uint)(uVar33 >> 2);
              }
              else {
                uVar49 = ff_aac_ac_get_pk(uVar53 + 0x20000);
                uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                          ff_aac_ac_msb_cdfs + (ulong)uVar49 * 0x22,0x11);
                if (uVar33 < 0x10) {
                  iVar43 = 1;
                }
                else {
                  uVar49 = ff_aac_ac_get_pk(uVar53 + 0x40000);
                  uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                            ff_aac_ac_msb_cdfs + (ulong)uVar49 * 0x22,0x11);
                  if (uVar33 < 0x10) {
                    iVar43 = 2;
                  }
                  else {
                    uVar49 = ff_aac_ac_get_pk(uVar53 + 0x60000);
                    uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                              ff_aac_ac_msb_cdfs + (ulong)uVar49 * 0x22,0x11);
                    if (uVar33 < 0x10) {
                      iVar43 = 3;
                    }
                    else {
                      uVar49 = ff_aac_ac_get_pk(uVar53 + 0x80000);
                      uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                ff_aac_ac_msb_cdfs + (ulong)uVar49 * 0x22,0x11);
                      if (uVar33 < 0x10) {
                        iVar43 = 4;
                      }
                      else {
                        uVar49 = ff_aac_ac_get_pk(uVar53 + 0xa0000);
                        uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                  ff_aac_ac_msb_cdfs + (ulong)uVar49 * 0x22,0x11);
                        if (uVar33 < 0x10) {
                          iVar43 = 5;
                        }
                        else {
                          uVar49 = ff_aac_ac_get_pk(uVar53 + 0xc0000);
                          uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                    ff_aac_ac_msb_cdfs + (ulong)uVar49 * 0x22,0x11);
                          if (uVar33 < 0x10) {
                            iVar43 = 6;
                          }
                          else {
                            iVar42 = uVar53 + 0xe0000;
                            uVar53 = ff_aac_ac_get_pk(iVar42);
                            uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                      ff_aac_ac_msb_cdfs + (ulong)uVar53 * 0x22,0x11
                                                     );
                            if (uVar33 < 0x10) {
                              iVar43 = 7;
                            }
                            else {
                              uVar53 = ff_aac_ac_get_pk(iVar42);
                              uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                        ff_aac_ac_msb_cdfs + (ulong)uVar53 * 0x22,
                                                        0x11);
                              if (uVar33 < 0x10) {
                                iVar43 = 8;
                              }
                              else {
                                uVar53 = ff_aac_ac_get_pk(iVar42);
                                uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                          ff_aac_ac_msb_cdfs + (ulong)uVar53 * 0x22,
                                                          0x11);
                                if (uVar33 < 0x10) {
                                  iVar43 = 9;
                                }
                                else {
                                  uVar53 = ff_aac_ac_get_pk(iVar42);
                                  uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                            ff_aac_ac_msb_cdfs +
                                                            (ulong)uVar53 * 0x22,0x11);
                                  if (uVar33 < 0x10) {
                                    iVar43 = 10;
                                  }
                                  else {
                                    uVar53 = ff_aac_ac_get_pk(iVar42);
                                    uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                              ff_aac_ac_msb_cdfs +
                                                              (ulong)uVar53 * 0x22,0x11);
                                    if (uVar33 < 0x10) {
                                      iVar43 = 0xb;
                                    }
                                    else {
                                      uVar53 = ff_aac_ac_get_pk(iVar42);
                                      uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                                ff_aac_ac_msb_cdfs +
                                                                (ulong)uVar53 * 0x22,0x11);
                                      if (uVar33 < 0x10) {
                                        iVar43 = 0xc;
                                      }
                                      else {
                                        uVar53 = ff_aac_ac_get_pk(iVar42);
                                        uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                                  ff_aac_ac_msb_cdfs +
                                                                  (ulong)uVar53 * 0x22,0x11);
                                        if (uVar33 < 0x10) {
                                          iVar43 = 0xd;
                                        }
                                        else {
                                          uVar53 = ff_aac_ac_get_pk(iVar42);
                                          uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                                    ff_aac_ac_msb_cdfs +
                                                                    (ulong)uVar53 * 0x22,0x11);
                                          if (uVar33 < 0x10) {
                                            iVar43 = 0xe;
                                          }
                                          else {
                                            uVar53 = ff_aac_ac_get_pk(iVar42);
                                            uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                                      ff_aac_ac_msb_cdfs +
                                                                      (ulong)uVar53 * 0x22,0x11);
                                            if (uVar33 < 0x10) {
                                              iVar43 = 0xf;
                                            }
                                            else {
                                              uVar53 = ff_aac_ac_get_pk(iVar42);
                                              uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                                        ff_aac_ac_msb_cdfs +
                                                                        (ulong)uVar53 * 0x22,0x11);
                                              if (uVar33 < 0x10) {
                                                iVar43 = 0x10;
                                              }
                                              else {
                                                uVar53 = ff_aac_ac_get_pk(iVar42);
                                                iVar43 = 0x11;
                                                uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                                          ff_aac_ac_msb_cdfs +
                                                                          (ulong)uVar53 * 0x22,0x11)
                                                ;
                                                if (0xf < uVar33) {
                                                  uVar53 = ff_aac_ac_get_pk(iVar42);
                                                  uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                                                            ff_aac_ac_msb_cdfs +
                                                                            (ulong)uVar53 * 0x22,
                                                                            0x11);
                                                  if (uVar33 < 0x10) {
                                                    iVar43 = 0x12;
                                                  }
                                                  else {
                                                    uVar53 = ff_aac_ac_get_pk(iVar42);
                                                    uVar33 = ff_aac_ac_decode(auStack_15e,
                                                                              &lStack_138,
                                                                              ff_aac_ac_msb_cdfs +
                                                                              (ulong)uVar53 * 0x22,
                                                                              0x11);
                                                    if (uVar33 < 0x10) {
                                                      iVar43 = 0x13;
                                                    }
                                                    else {
                                                      uVar53 = ff_aac_ac_get_pk(iVar42);
                                                      uVar33 = ff_aac_ac_decode(auStack_15e,
                                                                                &lStack_138,
                                                                                                                                                                
                                                  PTR_ff_aac_ac_msb_cdfs_0058b790 +
                                                  (ulong)uVar53 * 0x22,0x11);
                                                  if (uVar33 < 0x10) {
                                                    iVar43 = 0x14;
                                                  }
                                                  else {
                                                    uVar53 = ff_aac_ac_get_pk(iVar42);
                                                    uVar33 = ff_aac_ac_decode(auStack_15e,
                                                                              &lStack_138,
                                                                                                                                                            
                                                  PTR_ff_aac_ac_msb_cdfs_0058b790 +
                                                  (ulong)uVar53 * 0x22,0x11);
                                                  if (uVar33 < 0x10) {
                                                    iVar43 = 0x15;
                                                  }
                                                  else {
                                                    uVar53 = ff_aac_ac_get_pk(iVar42);
                                                    uVar33 = ff_aac_ac_decode(auStack_15e,
                                                                              &lStack_138,
                                                                                                                                                            
                                                  PTR_ff_aac_ac_msb_cdfs_0058b790 +
                                                  (ulong)uVar53 * 0x22,0x11);
                                                  if (uVar33 < 0x10) {
                                                    iVar43 = 0x16;
                                                  }
                                                  else {
                                                    uVar53 = ff_aac_ac_get_pk(iVar42);
                                                    uVar33 = ff_aac_ac_decode(auStack_15e,
                                                                              &lStack_138,
                                                                                                                                                            
                                                  PTR_ff_aac_ac_msb_cdfs_0058b790 +
                                                  (ulong)uVar53 * 0x22,0x11);
                                                  if (0xf < uVar33) {
                                                    return (char *)0xffffffea;
                                                  }
                                                  iVar43 = 0x17;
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
                uVar36 = uVar57;
                if (uVar33 == 0) break;
                uVar64 = iVar43 + 1;
                uVar49 = (uint)(uVar33 >> 2);
                uVar53 = uVar33 & 3;
                do {
                  iVar42 = (uint)(uVar49 != 0) * 2;
                  if (uVar53 == 0) {
                    iVar42 = 1;
                  }
                  uVar33 = ff_aac_ac_decode(auStack_15e,&lStack_138,
                                            PTR_ff_aac_ac_lsb_cdfs_0058b798 + (uint)(iVar42 << 3),4)
                  ;
                  uVar64 = uVar64 - 1;
                  uVar53 = (uVar33 & 1) + uVar53 * 2;
                  uVar49 = (uVar33 >> 1 & 1) + uVar49 * 2;
                } while (1 < uVar64);
              }
              puVar45 = PTR_cbrt_0058b820;
              dVar72 = (double)(*(code *)PTR_cbrt_0058b820)();
              *(float *)(pbVar31 + uVar57 * 8 + lVar56 * 0x200) =
                   (float)(dVar72 * (double)(int)uVar53);
              dVar72 = (double)(*(code *)puVar45)();
              *(float *)(pbVar31 + uVar57 * 8 + lVar56 * 0x200 + 4) =
                   (float)(dVar72 * (double)(int)uVar49);
              ff_aac_ac_update_context(pbVar61,uVar57 & 0xffffffff,uVar53 & 0xffff,uVar49 & 0xffff);
              uVar57 = uVar57 + 1;
              uVar36 = (ulong)uVar47;
            } while (uVar57 != uVar47);
            uVar47 = auStack_15c[1];
            if ((int)uStack_1b8 == 1) goto code_r0x001b530a;
code_r0x001b52cb:
            uVar47 = ((int)lStack_130 - uVar47) + -0xe + (int)param_5[1];
            if (*(uint *)(param_5 + 2) < uVar47) {
              uVar47 = *(uint *)(param_5 + 2);
            }
            *(uint *)(param_5 + 1) = uVar47;
          }
          uVar57 = uStack_1b8;
          ff_aac_ac_finish(pbVar61,uVar36,uVar22);
          if ((uint)uVar36 < (uint)(uVar22 >> 1)) {
            (*(code *)PTR_memset_0058b470)
                      (pbVar31 + (uVar36 & 0xffffffff) * 8 + lVar56 * 0x200,0,
                       (ulong)((uint)(uVar22 >> 1) + ~(uint)uVar36) * 8 + 8);
          }
          uVar36 = 0;
          do {
            fVar74 = *(float *)(lVar54 + uVar36 * 4);
            if ((fVar74 != 0.0) || (NAN(fVar74))) {
              uVar47 = *(uint *)(param_5 + 1);
              cVar17 = *(char *)(*param_5 + (ulong)(uVar47 >> 3));
              *(uint *)(param_5 + 1) = ((int)uVar47 < (int)param_5[2]) + uVar47;
              if (-1 < (char)(cVar17 << ((byte)uVar47 & 7))) {
                *(uint *)(lVar54 + uVar36 * 4) = (uint)fVar74 ^ auStack_178[0];
              }
            }
            uVar36 = uVar36 + 1;
          } while (uVar57 != uVar36);
        }
        lVar56 = lVar56 + 1;
        lVar54 = lVar54 + 0x200;
      } while (lVar56 < *(int *)(pbVar52 + 0x5c));
    }
    uVar47 = *(uint *)(param_5 + 1);
    cVar17 = *(char *)(*param_5 + (ulong)(uVar47 >> 3));
    *(uint *)(param_5 + 1) = ((int)uVar47 < (int)param_5[2]) + uVar47;
    if (((char)(cVar17 << ((byte)uVar47 & 7)) < '\0') &&
       (pcVar35 = (char *)ff_aac_parse_fac_data
                                    (uStack_188,param_5,1,
                                     *(ushort *)(param_2 + 2) >> (*(int *)(pbVar52 + 4) == 2) + 3),
       (int)pcVar35 < 0)) {
      return pcVar35;
    }
    uStack_1a8 = uStack_1a8 + 0x9dc0;
    uStack_190 = uStack_190 + 0x9dc0;
    lVar54 = uStack_180 + 1;
  } while (lVar54 != uStack_1b0);
  uVar46 = 1;
  uVar34 = 0;
  if (param_7 == 2) {
    uVar46 = 2;
    uVar34 = 1;
    if ((*(char *)(param_3 + 5) != '\0') && (*(char *)(param_3 + 5) != '\x03')) {
      uVar46 = 1;
      uVar34 = 0;
    }
  }
  uStack_198 = (byte *)CONCAT44(uStack_198._4_4_,uVar34);
  if ((*(int *)(param_3 + 8) != 0) &&
     (pcVar35 = (char *)ff_aac_sbr_decode_usac_data(param_1,param_4,param_3,param_5,uVar46,param_6),
     (int)pcVar35 < 0)) {
    return pcVar35;
  }
  uStack_1a8 = CONCAT44(uStack_1a8._4_4_,uVar46);
  if (*(char *)(param_3 + 5) != '\0') {
    bVar32 = *(byte *)((long)&mps_fr_nb_bands + (ulong)*(byte *)(param_3 + 0x18));
    *(undefined8 *)(param_4 + 0x15b28) = 0x200000000;
    if ((*(byte *)(param_3 + 0x1c) & 1) == 0) {
      uVar47 = 2;
      iVar42 = (*param_2 == '\x04') + 5;
      uVar57 = (ulong)((uint)(*param_2 == '\x04') * 0x20 + 0x20);
    }
    else {
      uVar47 = *(uint *)(param_5 + 1);
      lVar54 = *param_5;
      uVar53 = *(uint *)(param_5 + 2);
      bVar18 = *(byte *)(lVar54 + (ulong)(uVar47 >> 3));
      uVar64 = uVar47 + ((int)uVar47 < (int)uVar53);
      uVar49 = uVar47 + 3 + (uint)((int)uVar47 < (int)uVar53);
      *(uint *)(param_5 + 1) = uVar64;
      uVar41 = ((uint)bVar18 << ((byte)uVar47 & 7)) >> 7;
      *(uint *)(param_4 + 0x15b28) = uVar41 & 1;
      iVar42 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar64 >> 3)));
      uVar64 = (uint)(iVar42 << ((byte)uVar64 & 7)) >> 0x1d;
      uVar47 = uVar64 + 1;
      if (uVar53 < uVar49) {
        uVar49 = uVar53;
      }
      *(uint *)(param_5 + 1) = uVar49;
      *(uint *)(param_4 + 0x15b2c) = uVar47;
      cVar17 = *param_2;
      iVar42 = (cVar17 == '\x04') + 5;
      uVar57 = (ulong)((uint)(cVar17 == '\x04') * 0x20 + 0x20);
      if (((uVar41 & 1) != 0) && (uVar64 < 0x7fffffff)) {
        uVar36 = 0;
        do {
          uVar53 = *(uint *)(param_5 + 1);
          iVar43 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar53 >> 3)));
          uVar49 = uVar53 + iVar42;
          if (*(uint *)(param_5 + 2) < uVar53 + iVar42) {
            uVar49 = *(uint *)(param_5 + 2);
          }
          *(uint *)(param_5 + 1) = uVar49;
          *(uint *)(param_4 + 0x15b30 + uVar36 * 4) =
               (uint)(iVar43 << (uVar53 & 7)) >> ((cVar17 == '\x04' ^ 0xfbU) & 0x1f);
          uVar36 = uVar36 + 1;
        } while (uVar47 != uVar36);
      }
    }
    uVar53 = 1;
    if (param_6 == 0) {
      uVar53 = *(uint *)(param_5 + 1);
      bVar18 = *(byte *)(*param_5 + (ulong)(uVar53 >> 3));
      *(uint *)(param_5 + 1) = ((int)uVar53 < (int)param_5[2]) + uVar53;
      uVar53 = ((uint)bVar18 << ((byte)uVar53 & 7)) >> 7 & 1;
    }
    iVar43 = (int)uVar57;
    uVar49 = iVar43 - 1;
    bVar71 = *(uint *)(param_4 + 0x15b2c + (long)(int)uVar47 * 4) != uVar49;
    uVar47 = ff_aac_ec_data_dec(param_5,param_4 + 0x15b54,0,0,0,bVar32,uVar53,uVar53,
                                (long)(int)uVar47);
    if ((int)uVar47 < 0) {
      puVar45 = &UNK_005aba57;
code_r0x001b6329:
      av_log(*(undefined8 *)(param_1 + 8),0x10,puVar45);
      return (char *)(ulong)uVar47;
    }
    ff_aac_map_index_data
              (param_4 + 0x15b54,0,param_4 + 0x162ac,0,0,bVar32,*(undefined4 *)(param_4 + 0x15b2c),
               param_4 + 0x15b30,bVar71);
    uVar64 = (uint)bVar32;
    uVar47 = ff_aac_ec_data_dec(param_5,param_4 + 0x15dc6,1,0,0,bVar32,uVar53,uVar53,
                                *(undefined4 *)(param_4 + 0x15b2c));
    if ((int)uVar47 < 0) {
      puVar45 = &UNK_00594dc7;
      goto code_r0x001b6329;
    }
    ff_aac_map_index_data
              (param_4 + 0x15dc6,1,param_4 + 0x1669c,0,0,uVar64,*(undefined4 *)(param_4 + 0x15b2c),
               param_4 + 0x15b30,bVar71);
    if ((*(byte *)(param_3 + 0x1c) & 2) != 0) {
      uVar47 = *(uint *)(param_5 + 1);
      cVar17 = *(char *)(*param_5 + (ulong)(uVar47 >> 3));
      uVar41 = ((int)uVar47 < (int)param_5[2]) + uVar47;
      *(uint *)(param_5 + 1) = uVar41;
      if ((char)(cVar17 << ((byte)uVar47 & 7)) < '\0') {
        cVar17 = *(char *)(*param_5 + (ulong)(uVar41 >> 3));
        *(uint *)(param_5 + 1) = ((int)uVar41 < (int)param_5[2]) + uVar41;
        *(byte *)(param_4 + 0x16e7c) = (byte)(cVar17 << (uVar41 & 7)) >> 7;
        uVar47 = ff_aac_ec_data_dec(param_5,param_4 + 0x16038,2,0,0,*(undefined1 *)(param_3 + 0x1e),
                                    uVar53,uVar53,*(undefined4 *)(param_4 + 0x15b2c));
        ff_aac_map_index_data
                  (param_4 + 0x16038,2,param_4 + 0x16a8c,0,0,uVar64,
                   *(undefined4 *)(param_4 + 0x15b2c),param_4 + 0x15b30,bVar71);
        if ((int)uVar47 < 0) {
          av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a60b6);
          return (char *)(ulong)uVar47;
        }
      }
    }
    *(undefined4 *)(param_4 + 0x16ea0) = 0;
    *(undefined8 *)(param_4 + 0x16e80) = 0;
    *(undefined8 *)(param_4 + 0x16e88) = 0;
    *(undefined8 *)(param_4 + 0x16e90) = 0;
    *(undefined8 *)(param_4 + 0x16e98) = 0;
    if (((*(byte *)(param_3 + 0x1c) & 1) != 0) &&
       (iVar63 = *(int *)(param_4 + 0x15b2c), 0 < (long)iVar63)) {
      lVar56 = *param_5;
      lVar48 = 0;
      lVar54 = param_4 + 0x16eec;
      do {
        uVar47 = *(uint *)(param_5 + 1);
        iVar44 = swap_bytes(*(undefined4 *)(lVar56 + (ulong)(uVar47 >> 3)));
        uVar41 = (uint)(iVar44 << ((byte)uVar47 & 7)) >> 0x1e;
        uVar53 = uVar47 + 2;
        if (*(uint *)(param_5 + 2) < uVar47 + 2) {
          uVar53 = *(uint *)(param_5 + 2);
        }
        *(uint *)(param_5 + 1) = uVar53;
        *(uint *)(param_4 + 0x16e80 + lVar48 * 4) = uVar41;
        if (1 < uVar41) {
          uVar47 = *(uint *)(param_5 + 1);
          iVar44 = swap_bytes(*(undefined4 *)(lVar56 + (ulong)(uVar47 >> 3)));
          uVar53 = uVar47 + 2;
          if (*(uint *)(param_5 + 2) < uVar47 + 2) {
            uVar53 = *(uint *)(param_5 + 2);
          }
          *(uint *)(param_5 + 1) = uVar53;
          *(uint *)(param_4 + 0x16ea4 + lVar48 * 4) = (uint)(iVar44 << ((byte)uVar47 & 7)) >> 0x1e;
          if (2 < *(int *)(param_4 + 0x16e80 + lVar48 * 4)) {
            uVar47 = *(uint *)(param_5 + 1);
            iVar44 = swap_bytes(*(undefined4 *)(lVar56 + (ulong)(uVar47 >> 3)));
            uVar41 = (uint)(iVar44 << (uVar47 & 7)) >> 0x1e;
            uVar53 = uVar47 + 2;
            if (*(uint *)(param_5 + 2) < uVar47 + 2) {
              uVar53 = *(uint *)(param_5 + 2);
            }
            *(uint *)(param_5 + 1) = uVar53;
            *(uint *)(param_4 + 0x16ec8 + lVar48 * 4) = uVar41;
            uVar36 = (long)(int)(uVar64 - 1) /
                     (long)(int)(*(byte *)((long)&mps_fr_stride_smg + (long)(int)uVar41) + 1);
            if (0 < (int)uVar36) {
              lVar51 = param_5[2];
              uVar58 = 0;
              uVar47 = *(uint *)(param_5 + 1);
              do {
                cVar17 = *(char *)(lVar56 + (ulong)(uVar47 >> 3));
                uVar53 = ((int)uVar47 < (int)lVar51) + uVar47;
                *(uint *)(param_5 + 1) = uVar53;
                *(byte *)(lVar54 + uVar58) = (byte)(cVar17 << ((byte)uVar47 & 7)) >> 7;
                uVar58 = uVar58 + 1;
                uVar47 = uVar53;
              } while ((uVar36 & 0xffffffff) != uVar58);
            }
          }
        }
        lVar48 = lVar48 + 1;
        lVar54 = lVar54 + 0x1c;
      } while (lVar48 != iVar63);
    }
    *(undefined1 *)(param_4 + 0x16fe8) = 0;
    cVar17 = *(char *)(param_3 + 0x1a);
    if (cVar17 != '\0') {
      if (cVar17 == '\x03') {
        uVar47 = *(uint *)(param_5 + 1);
        bVar32 = *(char *)(*param_5 + (ulong)(uVar47 >> 3)) << ((byte)uVar47 & 7);
        *(uint *)(param_5 + 1) = ((int)uVar47 < (int)param_5[2]) + uVar47;
        *(byte *)(param_4 + 0x16fe8) = bVar32 >> 7;
        if ((char)bVar32 < '\0') {
code_r0x001b5f91:
          uVar47 = *(uint *)(param_5 + 1);
          lVar54 = *param_5;
          uVar53 = *(uint *)(param_5 + 2);
          uVar64 = (uVar47 - 1) + iVar42;
          iVar63 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar47 >> 3)));
          uVar47 = (uint)(iVar63 << (uVar47 & 7)) >> (-((char)iVar42 + -1) & 0x1fU);
          if (uVar53 < uVar64) {
            uVar64 = uVar53;
          }
          uVar60 = 0;
          *(uint *)(param_5 + 1) = uVar64;
          *(uint *)(param_4 + 0x1700c) = uVar47;
          iVar63 = uVar47 + 1;
          uVar41 = LZCOUNT((uint)((long)uVar57 / (long)iVar63) | 1) ^ 0x1f;
          uVar47 = uVar41 + uVar64;
          iVar42 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar64 >> 3)));
          uVar64 = (uint)(iVar42 << ((byte)uVar64 & 7)) >> (-(char)uVar41 & 0x1fU);
          if (uVar53 < uVar47) {
            uVar47 = uVar53;
          }
          *(uint *)(param_5 + 1) = uVar47;
          (*(code *)PTR_memset_0058b470)(&lStack_138,0,iVar43 * 4);
          uVar36 = uVar57;
          while( true ) {
            uVar58 = uVar36 - 1;
            if ((long)uVar36 <= (long)iVar63) break;
            iVar42 = (int)uVar58 - iVar63;
            if ((1 < iVar63) && (iVar42 < (int)uVar64)) {
              lVar56 = (long)(iVar42 + 1);
              uVar59 = 2;
              do {
                uVar39 = lVar56 * iVar42;
                if ((uVar39 | uVar59) >> 0x20 == 0) {
                  uVar39 = (uVar39 & 0xffffffff) / (uVar59 & 0xffffffff);
                }
                else {
                  uVar39 = (long)uVar39 / (long)uVar59;
                }
                lVar56 = lVar56 + uVar39;
              } while (((long)uVar59 < (long)iVar63) && (uVar59 = uVar59 + 1, lVar56 <= (int)uVar64)
                      );
              if (lVar56 <= (int)uVar64) {
                uVar64 = uVar64 - (int)lVar56;
                iVar63 = iVar63 + -1;
                *(undefined4 *)((long)&lStack_138 + uVar58 * 4) = 1;
              }
              goto code_r0x001b6036;
            }
            if (iVar42 < (int)uVar64) {
              iVar63 = iVar63 + -1;
              *(undefined4 *)((long)&lStack_138 + uVar58 * 4) = 1;
              if (iVar63 == 0) goto code_r0x001b78f9;
              uVar64 = uVar64 - (iVar42 + 1);
            }
code_r0x001b6036:
            uVar60 = uVar60 + 1;
            uVar49 = uVar49 - 1;
            bVar71 = uVar36 < 2;
            uVar36 = uVar58;
            if (bVar71) goto code_r0x001b78f9;
          }
          uVar58 = uVar58 & 0xffffffff;
          uVar47 = (~uVar60 + iVar43) - (~(uVar60 - iVar43) & (int)(~uVar60 + iVar43) >> 0x1f);
          if (uVar47 < 3) goto code_r0x001b78de;
          uVar36 = (ulong)uVar47 + 1;
          uVar59 = (ulong)uVar49;
          if (uVar47 < 0x1f) {
            uVar39 = 0;
            goto code_r0x001b7889;
          }
          lVar56 = 0;
          uVar39 = uVar36 & 0x1ffffffe0;
          do {
            puVar10 = auStack_15c + uVar59 + lVar56 + 2;
            *puVar10 = _UNK_005e4b0c;
            puVar10[1] = _UNK_005e4b0c;
            puVar10[2] = _UNK_005e4b0c;
            puVar10[3] = _UNK_005e4b0c;
            puVar10[4] = _UNK_005e4b0c;
            puVar10[5] = _UNK_005e4b0c;
            puVar10[6] = _UNK_005e4b0c;
            puVar10[7] = _UNK_005e4b0c;
            puVar10 = auStack_178 + uVar59 + lVar56 + 1;
            *puVar10 = _UNK_005e4b0c;
            puVar10[1] = _UNK_005e4b0c;
            puVar10[2] = _UNK_005e4b0c;
            puVar10[3] = _UNK_005e4b0c;
            puVar10[4] = _UNK_005e4b0c;
            puVar10[5] = _UNK_005e4b0c;
            puVar10[6] = _UNK_005e4b0c;
            puVar10[7] = _UNK_005e4b0c;
            puVar10 = (uint *)((long)&uStack_198 + lVar56 * 4 + uVar59 * 4 + 4);
            *puVar10 = _UNK_005e4b0c;
            puVar10[1] = _UNK_005e4b0c;
            puVar10[2] = _UNK_005e4b0c;
            puVar10[3] = _UNK_005e4b0c;
            puVar10[4] = _UNK_005e4b0c;
            puVar10[5] = _UNK_005e4b0c;
            puVar10[6] = _UNK_005e4b0c;
            puVar10[7] = _UNK_005e4b0c;
            puVar10 = (uint *)((long)&uStack_1b8 + lVar56 * 4 + uVar59 * 4 + 4);
            *puVar10 = _UNK_005e4b0c;
            puVar10[1] = _UNK_005e4b0c;
            puVar10[2] = _UNK_005e4b0c;
            puVar10[3] = _UNK_005e4b0c;
            puVar10[4] = _UNK_005e4b0c;
            puVar10[5] = _UNK_005e4b0c;
            puVar10[6] = _UNK_005e4b0c;
            puVar10[7] = _UNK_005e4b0c;
            lVar56 = lVar56 + -0x20;
          } while (-lVar56 != ((ulong)(~((int)uVar49 >> 0x1f) & uVar49) + 1 & 0xffffffffffffffe0));
          if (uVar36 != uVar39) {
            if ((uVar36 & 0x1c) == 0) {
              uVar58 = uVar58 - uVar39;
            }
            else {
code_r0x001b7889:
              uVar58 = uVar58 - (uVar36 & 0x1fffffffc);
              lVar56 = 0;
              do {
                puVar10 = auStack_15c + ((uVar59 + lVar56 + 6) - uVar39);
                *puVar10 = _UNK_005e4b0c;
                puVar10[1] = _UNK_005e4b0c;
                puVar10[2] = _UNK_005e4b0c;
                puVar10[3] = _UNK_005e4b0c;
                lVar56 = lVar56 + -4;
              } while (uVar39 - ((ulong)(~((int)uVar49 >> 0x1f) & uVar49) + 1 & 0xfffffffffffffffc)
                       != lVar56);
              if (uVar36 == (uVar36 & 0x1fffffffc)) goto code_r0x001b78f9;
            }
code_r0x001b78de:
            iVar42 = (int)uVar58 + 1;
            puVar40 = (undefined4 *)((long)&lStack_138 + uVar58 * 4);
            do {
              *puVar40 = 1;
              iVar42 = iVar42 + -1;
              puVar40 = puVar40 + -1;
            } while (0 < iVar42);
          }
code_r0x001b78f9:
          uVar36 = 0;
          do {
            *(undefined4 *)(param_4 + 0x17010 + uVar36 * 4) = 0;
            if (*(int *)((long)&lStack_138 + uVar36 * 4) != 0) {
              uVar47 = *(uint *)(param_5 + 1);
              iVar42 = swap_bytes(*(undefined4 *)(lVar54 + (ulong)(uVar47 >> 3)));
              uVar53 = uVar47 + 3;
              if (*(uint *)(param_5 + 2) < uVar47 + 3) {
                uVar53 = *(uint *)(param_5 + 2);
              }
              *(uint *)(param_5 + 1) = uVar53;
              *(uint *)(param_4 + 0x17010 + uVar36 * 4) = (uint)(iVar42 << (uVar47 & 7)) >> 0x1d;
            }
            uVar36 = uVar36 + 1;
          } while (uVar57 != uVar36);
        }
      }
      else {
        uVar47 = *(uint *)(param_5 + 1);
        lVar54 = *param_5;
        iVar63 = (int)param_5[2];
        bVar32 = *(byte *)(lVar54 + (ulong)(uVar47 >> 3));
        uVar53 = ((int)uVar47 < iVar63) + uVar47;
        *(uint *)(param_5 + 1) = uVar53;
        uVar47 = ((uint)bVar32 << ((byte)uVar47 & 7)) >> 7 & 1;
        *(char *)(param_4 + 0x16fe9) = (char)uVar47;
        if (uVar47 != 0) {
          cVar19 = *(char *)(lVar54 + (ulong)(uVar53 >> 3));
          uVar47 = ((int)uVar53 < iVar63) + uVar53;
          *(uint *)(param_5 + 1) = uVar47;
          *(byte *)(param_4 + 0x16fea) = (byte)(cVar19 << ((byte)uVar53 & 7)) >> 7;
          cVar19 = *(char *)(lVar54 + (ulong)(uVar47 >> 3));
          *(uint *)(param_5 + 1) = ((int)uVar47 < iVar63) + uVar47;
          *(byte *)(param_4 + 0x16feb) = (byte)(cVar19 << (uVar47 & 7)) >> 7;
          if (cVar17 == '\x02') {
            uVar47 = ff_aac_huff_dec_reshape(param_5,param_4 + 0x16fec,0x10);
            if ((int)uVar47 < 0) {
              puVar45 = &UNK_005aa92a;
              goto code_r0x001b6329;
            }
            if (*(char *)(param_4 + 0x16fe8) != '\0') goto code_r0x001b5f91;
          }
        }
      }
    }
  }
  lStack_210 = param_4 + 0x1284;
  lStack_1e8 = param_4 + 0x1224;
  lVar54 = 0;
  auStack_15c[1] = _UNK_005e4cb4;
  auStack_15c[2] = _UNK_005e4cb4;
  auStack_15c[3] = _UNK_005e4cb4;
  auStack_15c[4] = _UNK_005e4cb4;
  auStack_15c[5] = _UNK_005e4cb4;
  auStack_15c[6] = _UNK_005e4cb4;
  auStack_15c[7] = _UNK_005e4cb4;
  auStack_15c[8] = _UNK_005e4cb4;
  do {
    lVar56 = lVar54 * 0x9dc0;
    if (*(char *)(param_4 + 0x148 + lVar56) == '\0') {
      pbVar52 = pbVar1 + lVar56;
      bVar32 = pbVar52[200];
      if ((bVar32 & 7) != 0) {
        uVar47 = (*(code *)PTR_exp2f_0058b828)();
        auVar73._4_4_ = auStack_15c[2];
        auVar73._0_4_ = auStack_15c[1];
        auVar73._8_4_ = auStack_15c[3];
        auVar73._12_4_ = auStack_15c[4];
        auVar73._16_4_ = auStack_15c[5];
        auVar73._20_4_ = auStack_15c[6];
        auVar73._24_4_ = auStack_15c[7];
        auVar73._28_4_ = auStack_15c[8];
        lVar48 = (long)*(int *)(pbVar52 + 0x10);
        if (0 < lVar48) {
          bVar18 = *pbVar52;
          uVar57 = (ulong)bVar18;
          if (uVar57 != 0) {
            puVar23 = *(ushort **)(pbVar52 + 0x50);
            iVar42 = (bVar32 >> 3) - 0x10;
            puVar13 = (ushort *)(param_4 + 0x1224 + lVar56);
            pbStack_220 = pbVar52 + 0x15a0;
            bVar32 = PTR_ff_usac_noise_fill_start_offset_0058b7c8
                     [(ulong)(*(int *)(pbVar52 + 4) == 2) + (long)*(int *)(param_1 + 0x5b14) * 2];
            auVar76[1] = 0;
            auVar76[0] = bVar32;
            auVar76[2] = bVar32;
            auVar76[3] = 0;
            auVar76[4] = bVar32;
            auVar76[5] = 0;
            auVar76[6] = bVar32;
            auVar76[7] = 0;
            auVar76[8] = bVar32;
            auVar76[9] = 0;
            auVar76[10] = bVar32;
            auVar76[0xb] = 0;
            auVar76[0xc] = bVar32;
            auVar76[0xd] = 0;
            auVar76[0xe] = bVar32;
            auVar76[0xf] = 0;
            lVar55 = 0;
            uVar53 = bVar18 & 0xffffffe0;
            uStack_1b8 = (ulong)(bVar18 & 0xfffffff8);
            uStack_1a0 = (ulong)(bVar18 >> 5) << 6;
            lVar56 = lStack_1e8;
            lVar51 = lStack_210;
            do {
              bVar20 = pbVar52[lVar55 + 0x18];
              if (bVar20 == 0) {
                if (bVar18 < 8 ||
                    puVar23 < puVar13 + lVar48 * uVar57 * 2 && puVar13 < puVar23 + uVar57) {
                  uVar36 = 0;
                }
                else {
                  uVar36 = 0;
                  if (0x1f < bVar18) {
                    do {
                      auVar77 = *(undefined1 (*) [16])((long)puVar23 + uVar36 + 0x10);
                      auVar78 = *(undefined1 (*) [16])((long)puVar23 + uVar36 + 0x20);
                      auVar15 = *(undefined1 (*) [16])((long)puVar23 + uVar36 + 0x30);
                      auVar24 = vpmaxuw_avx(*(undefined1 (*) [16])((long)puVar23 + uVar36),auVar76);
                      auVar24 = vpcmpeqw_avx(auVar24,*(undefined1 (*) [16])((long)puVar23 + uVar36))
                      ;
                      auVar25 = vpmaxuw_avx(auVar77,auVar76);
                      auVar77 = vpcmpeqw_avx(auVar25,auVar77);
                      auVar25 = vpmaxuw_avx(auVar78,auVar76);
                      auVar27 = vpmovsxwd_avx2(auVar24);
                      auVar78 = vpcmpeqw_avx(auVar25,auVar78);
                      auVar24 = vpmaxuw_avx(auVar15,auVar76);
                      auVar28 = vpmovsxwd_avx2(auVar77);
                      auVar77 = vpcmpeqw_avx(auVar24,auVar15);
                      auVar79 = vpmovsxwd_avx2(auVar78);
                      auVar84 = vpmovsxwd_avx2(auVar77);
                      auVar16 = vpmaskmovd_avx2(auVar27,*(undefined1 (*) [32])
                                                         (lVar51 + -0x60 + uVar36 * 2));
                      auVar29 = vpmaskmovd_avx2(auVar28,*(undefined1 (*) [32])
                                                         (lVar51 + -0x40 + uVar36 * 2));
                      auVar88 = vpmaskmovd_avx2(auVar79,*(undefined1 (*) [32])
                                                         (lVar51 + -0x20 + uVar36 * 2));
                      auVar90 = vpmaskmovd_avx2(auVar84,*(undefined1 (*) [32])(lVar51 + uVar36 * 2))
                      ;
                      auVar26._0_4_ = auVar16._0_4_ + iVar42;
                      auVar26._4_4_ = auVar16._4_4_ + iVar42;
                      auVar26._8_4_ = auVar16._8_4_ + iVar42;
                      auVar26._12_4_ = auVar16._12_4_ + iVar42;
                      auVar26._16_4_ = auVar16._16_4_ + iVar42;
                      auVar26._20_4_ = auVar16._20_4_ + iVar42;
                      auVar26._24_4_ = auVar16._24_4_ + iVar42;
                      auVar26._28_4_ = auVar16._28_4_ + iVar42;
                      auVar16._0_4_ = auVar29._0_4_ + iVar42;
                      auVar16._4_4_ = auVar29._4_4_ + iVar42;
                      auVar16._8_4_ = auVar29._8_4_ + iVar42;
                      auVar16._12_4_ = auVar29._12_4_ + iVar42;
                      auVar16._16_4_ = auVar29._16_4_ + iVar42;
                      auVar16._20_4_ = auVar29._20_4_ + iVar42;
                      auVar16._24_4_ = auVar29._24_4_ + iVar42;
                      auVar16._28_4_ = auVar29._28_4_ + iVar42;
                      auVar26 = vpmaxsd_avx2(auVar26,auVar73);
                      auVar29._0_4_ = auVar88._0_4_ + iVar42;
                      auVar29._4_4_ = auVar88._4_4_ + iVar42;
                      auVar29._8_4_ = auVar88._8_4_ + iVar42;
                      auVar29._12_4_ = auVar88._12_4_ + iVar42;
                      auVar29._16_4_ = auVar88._16_4_ + iVar42;
                      auVar29._20_4_ = auVar88._20_4_ + iVar42;
                      auVar29._24_4_ = auVar88._24_4_ + iVar42;
                      auVar29._28_4_ = auVar88._28_4_ + iVar42;
                      auVar16 = vpmaxsd_avx2(auVar16,auVar73);
                      auVar26 = vpmaskmovd_avx2(auVar27,auVar26);
                      *(undefined1 (*) [32])(lVar51 + -0x60 + uVar36 * 2) = auVar26;
                      auVar27._0_4_ = auVar90._0_4_ + iVar42;
                      auVar27._4_4_ = auVar90._4_4_ + iVar42;
                      auVar27._8_4_ = auVar90._8_4_ + iVar42;
                      auVar27._12_4_ = auVar90._12_4_ + iVar42;
                      auVar27._16_4_ = auVar90._16_4_ + iVar42;
                      auVar27._20_4_ = auVar90._20_4_ + iVar42;
                      auVar27._24_4_ = auVar90._24_4_ + iVar42;
                      auVar27._28_4_ = auVar90._28_4_ + iVar42;
                      auVar29 = vpmaxsd_avx2(auVar29,auVar73);
                      auVar26 = vpmaskmovd_avx2(auVar28,auVar16);
                      *(undefined1 (*) [32])(lVar51 + -0x40 + uVar36 * 2) = auVar26;
                      auVar16 = vpmaxsd_avx2(auVar27,auVar73);
                      auVar26 = vpmaskmovd_avx2(auVar79,auVar29);
                      *(undefined1 (*) [32])(lVar51 + -0x20 + uVar36 * 2) = auVar26;
                      auVar26 = vpmaskmovd_avx2(auVar84,auVar16);
                      *(undefined1 (*) [32])(lVar51 + uVar36 * 2) = auVar26;
                      uVar36 = uVar36 + 0x40;
                    } while (uStack_1a0 != uVar36);
                    if (uVar53 == bVar18) goto code_r0x001b6610;
                    uVar36 = (ulong)uVar53;
                    if ((bVar18 & 0x18) == 0) goto code_r0x001b68dc;
                  }
                  do {
                    auVar77 = vpmaxuw_avx(*(undefined1 (*) [16])(puVar23 + uVar36),auVar76);
                    auVar77 = vpcmpeqw_avx(*(undefined1 (*) [16])(puVar23 + uVar36),auVar77);
                    auVar16 = vpmovsxwd_avx2(auVar77);
                    auVar26 = vpmaskmovd_avx2(auVar16,*(undefined1 (*) [32])(lVar56 + uVar36 * 4));
                    auVar28._0_4_ = auVar26._0_4_ + iVar42;
                    auVar28._4_4_ = auVar26._4_4_ + iVar42;
                    auVar28._8_4_ = auVar26._8_4_ + iVar42;
                    auVar28._12_4_ = auVar26._12_4_ + iVar42;
                    auVar28._16_4_ = auVar26._16_4_ + iVar42;
                    auVar28._20_4_ = auVar26._20_4_ + iVar42;
                    auVar28._24_4_ = auVar26._24_4_ + iVar42;
                    auVar28._28_4_ = auVar26._28_4_ + iVar42;
                    auVar26 = vpmaxsd_avx2(auVar28,auVar73);
                    auVar26 = vpmaskmovd_avx2(auVar16,auVar26);
                    *(undefined1 (*) [32])(lVar56 + uVar36 * 4) = auVar26;
                    uVar36 = uVar36 + 8;
                  } while (uStack_1b8 != uVar36);
                  uVar36 = uStack_1b8;
                  if ((bVar18 & 0xfffffff8) == (uint)bVar18) goto code_r0x001b6610;
                }
code_r0x001b68dc:
                do {
                  if ((ushort)bVar32 <= puVar23[uVar36]) {
                    iVar43 = *(int *)(lVar56 + uVar36 * 4) + iVar42;
                    if (iVar43 < -199) {
                      iVar43 = -200;
                    }
                    *(int *)(lVar56 + uVar36 * 4) = iVar43;
                  }
                  uVar36 = uVar36 + 1;
                } while (uVar57 != uVar36);
              }
              else {
                lVar65 = lVar55 * uVar57 * 4 + 0x1184;
                uVar36 = 0;
                uVar33 = *puVar23;
                do {
                  uVar22 = puVar23[uVar36 + 1];
                  if (bVar32 <= uVar33) {
                    uVar49 = (uint)uVar22 - (uint)uVar33;
                    if (0 < (int)uVar49) {
                      uVar64 = 0;
                      pbVar61 = pbStack_220 + (ulong)uVar33 * 4;
                      bVar71 = true;
                      do {
                        uVar58 = 0;
                        do {
                          while ((*(float *)(pbVar61 + uVar58 * 4) == 0.0 &&
                                 (!NAN(*(float *)(pbVar61 + uVar58 * 4))))) {
                            uVar60 = *(int *)(pbVar52 + 0xc4) * 0x10dcd + 5;
                            *(uint *)(pbVar52 + 0xc4) = uVar60;
                            uVar41 = uVar47;
                            if ((uVar60 & 0x10000) != 0) {
                              uVar41 = uVar47 ^ auStack_178[0];
                            }
                            *(uint *)(pbVar61 + uVar58 * 4) = uVar41;
                            uVar58 = uVar58 + 1;
                            if (uVar49 == uVar58) goto code_r0x001b66f0;
                          }
                          bVar71 = false;
                          uVar58 = uVar58 + 1;
                        } while (uVar49 != uVar58);
code_r0x001b66f0:
                        uVar64 = uVar64 + 1;
                        pbVar61 = pbVar61 + 0x200;
                      } while (uVar64 != bVar20);
                      if (!bVar71) goto code_r0x001b66a3;
                    }
                    iVar43 = *(int *)(pbVar52 + uVar36 * 4 + lVar65) + iVar42;
                    if (iVar43 < -199) {
                      iVar43 = -200;
                    }
                    *(int *)(pbVar52 + uVar36 * 4 + lVar65) = iVar43;
                  }
code_r0x001b66a3:
                  uVar36 = uVar36 + 1;
                  uVar33 = uVar22;
                } while (uVar36 != uVar57);
              }
code_r0x001b6610:
              pbStack_220 = pbStack_220 + (ulong)bVar20 * 0x200;
              lVar55 = lVar55 + 1;
              lVar51 = lVar51 + (ulong)((uint)bVar18 * 4);
              lVar56 = lVar56 + (ulong)((uint)bVar18 * 4);
            } while (lVar55 != lVar48);
          }
        }
      }
      (**(code **)(param_1 + 0x10))();
      iVar42 = *(int *)(pbVar52 + 0x10);
      if (0 < iVar42) {
        pbStack_220 = pbVar52 + 0x15a0;
        lVar56 = 0;
        uVar57 = (ulong)*pbVar52;
        do {
          bVar32 = pbVar52[lVar56 + 0x18];
          if ((char)uVar57 == '\0') {
            uVar57 = 0;
          }
          else if (bVar32 != 0) {
            uVar36 = 0;
            do {
              uVar33 = *(ushort *)(*(long *)(pbVar52 + 0x50) + uVar36 * 2);
              uVar22 = *(ushort *)(*(long *)(pbVar52 + 0x50) + 2 + uVar36 * 2);
              pbVar61 = pbStack_220 + (ulong)uVar33 * 4;
              uVar34 = *(undefined4 *)(pbVar52 + uVar36 * 4 + uVar57 * lVar56 * 4 + 0x1384);
              uVar36 = uVar36 + 1;
              uVar47 = (uint)bVar32;
              do {
                (**(code **)(*(long *)(param_1 + 0x2550) + 0x18))
                          (uVar34,pbVar61,pbVar61,(uint)uVar22 - (uint)uVar33);
                pbVar61 = pbVar61 + 0x200;
                uVar47 = uVar47 - 1;
              } while (uVar47 != 0);
              uVar57 = (ulong)*pbVar52;
            } while (uVar36 < uVar57);
            iVar42 = *(int *)(pbVar52 + 0x10);
          }
          lVar56 = lVar56 + 1;
          pbStack_220 = pbStack_220 + (ulong)bVar32 * 0x200;
        } while (lVar56 < iVar42);
      }
    }
    lStack_210 = lStack_210 + 0x9dc0;
    lStack_1e8 = lStack_1e8 + 0x9dc0;
    lVar54 = lVar54 + 1;
  } while (lVar54 != uStack_1b0);
  if (!bVar66) goto code_r0x001b76bd;
  if (*pcVar37 != '\0') {
    if ((*(int *)(param_4 + 0x480) != 0) && (*(char *)(param_4 + 0x15aa2) == '\0')) {
      (**(code **)(param_1 + 0x28))(param_4 + 0x1640,param_4 + 0x480,pbVar1,1);
    }
    if ((*(int *)(param_4 + 0xa240) != 0) && (*(char *)(param_4 + 0x15aa2) == '\0')) {
      (**(code **)(param_1 + 0x28))(param_4 + 0xb400,param_4 + 0xa240,param_4 + 0x9e60,1);
    }
    fVar74 = _UNK_005e49d0;
    if (*(char *)(param_4 + 0x15aa3) != '\0') {
      if (*(char *)(param_4 + 0x15aa3) == '\x03') {
        lVar54 = (long)*(int *)(param_4 + 0xb0);
        lStack_228 = param_4 + 0x1640;
        lStack_1e0 = param_4 + 0xb400;
        uVar57 = param_4 + 0x1b120;
        if (0 < lVar54) {
          uVar36 = (ulong)*(byte *)(param_4 + 4);
          if (uVar36 != 0) {
            fVar75 = *(float *)(&UNK_005e44a0 + (ulong)(*(char *)(param_4 + 0x15aa6) == '\0') * 4);
            puVar13 = *(ushort **)(param_4 + 0xf0);
            lVar56 = 0;
            uStack_238 = param_4 + 0x1640;
            lStack_200 = param_4 + 0xb400;
            uVar58 = uVar57;
            do {
              bVar32 = *(byte *)(param_4 + 0xb8 + lVar56);
              if (bVar32 != 0) {
                uVar59 = 0;
                uVar33 = *puVar13;
                do {
                  uVar22 = puVar13[uVar59 + 1];
                  lVar48 = uStack_238 + (uint)uVar33 * 4;
                  lVar51 = (uint)uVar33 * 4 + uVar58;
                  uVar47 = (uint)uVar22 - (uint)uVar33;
                  if (*(char *)(lVar56 * uVar36 + param_4 + 0x15aa8 + uVar59) == '\0') {
                    if (0 < (int)uVar47) {
                      uVar53 = uVar47 & 0x7ffffffc;
                      uVar49 = 0;
                      uVar39 = (ulong)(uVar47 & 0x7fffffe0);
                      do {
                        if (uVar47 < 4 || uVar58 - uStack_238 < 0x80) {
                          uVar62 = 0;
code_r0x001b6ef0:
                          do {
                            *(undefined4 *)(lVar51 + uVar62 * 4) =
                                 *(undefined4 *)(lVar48 + uVar62 * 4);
                            uVar62 = uVar62 + 1;
                          } while (uVar47 != uVar62);
                        }
                        else if (uVar47 < 0x20) {
                          uVar62 = 0;
code_r0x001b6ec0:
                          do {
                            *(undefined1 (*) [16])(lVar51 + uVar62 * 4) =
                                 *(undefined1 (*) [16])(lVar48 + uVar62 * 4);
                            uVar62 = uVar62 + 4;
                          } while (uVar53 != uVar62);
                          uVar62 = (ulong)uVar53;
                          if (uVar53 != uVar47) goto code_r0x001b6ef0;
                        }
                        else {
                          uVar62 = 0;
                          do {
                            auVar73 = *(undefined1 (*) [32])(lVar48 + 0x20 + uVar62 * 4);
                            auVar26 = *(undefined1 (*) [32])(lVar48 + 0x40 + uVar62 * 4);
                            auVar16 = *(undefined1 (*) [32])(lVar48 + 0x60 + uVar62 * 4);
                            *(undefined1 (*) [32])(lVar51 + uVar62 * 4) =
                                 *(undefined1 (*) [32])(lVar48 + uVar62 * 4);
                            *(undefined1 (*) [32])(lVar51 + 0x20 + uVar62 * 4) = auVar73;
                            *(undefined1 (*) [32])(lVar51 + 0x40 + uVar62 * 4) = auVar26;
                            *(undefined1 (*) [32])(lVar51 + 0x60 + uVar62 * 4) = auVar16;
                            uVar62 = uVar62 + 0x20;
                          } while (uVar39 != uVar62);
                          if ((uVar47 & 0x7fffffe0) != uVar47) {
                            uVar62 = uVar39;
                            if ((uVar47 & 0x1c) == 0) goto code_r0x001b6ef0;
                            goto code_r0x001b6ec0;
                          }
                        }
                        uVar49 = uVar49 + 1;
                        lVar48 = lVar48 + 0x200;
                        lVar51 = lVar51 + 0x200;
                      } while (uVar49 != bVar32);
                    }
                  }
                  else if (0 < (int)uVar47) {
                    uVar39 = (ulong)(uVar47 & 0x7fffffe0);
                    lVar55 = lStack_200 + (ulong)uVar33 * 4;
                    uVar49 = 0;
                    uVar53 = uVar47 & 0x7ffffffc;
                    do {
                      if (uVar47 < 4 || (uVar58 - lStack_200 < 0x80 || uVar58 - uStack_238 < 0x80))
                      {
                        uVar62 = 0;
code_r0x001b6db0:
                        do {
                          *(float *)(lVar51 + uVar62 * 4) =
                               (fVar75 * *(float *)(lVar55 + uVar62 * 4) +
                               *(float *)(lVar48 + uVar62 * 4)) * fVar74;
                          uVar62 = uVar62 + 1;
                        } while (uVar47 != uVar62);
                      }
                      else if (uVar47 < 0x20) {
                        uVar62 = 0;
code_r0x001b6d80:
                        do {
                          pfVar12 = (float *)(lVar55 + uVar62 * 4);
                          pfVar4 = (float *)(lVar48 + uVar62 * 4);
                          auVar77._0_4_ = (fVar75 * *pfVar12 + *pfVar4) * fVar74;
                          auVar77._4_4_ = (fVar75 * pfVar12[1] + pfVar4[1]) * fVar74;
                          auVar77._8_4_ = (fVar75 * pfVar12[2] + pfVar4[2]) * fVar74;
                          auVar77._12_4_ = (fVar75 * pfVar12[3] + pfVar4[3]) * fVar74;
                          *(undefined1 (*) [16])(lVar51 + uVar62 * 4) = auVar77;
                          uVar62 = uVar62 + 4;
                        } while (uVar53 != uVar62);
                        uVar62 = (ulong)uVar53;
                        if (uVar53 != uVar47) goto code_r0x001b6db0;
                      }
                      else {
                        uVar62 = 0;
                        do {
                          pfVar11 = (float *)(lVar55 + uVar62 * 4);
                          pfVar12 = (float *)(lVar55 + 0x20 + uVar62 * 4);
                          pfVar5 = (float *)(lVar55 + 0x40 + uVar62 * 4);
                          pfVar6 = (float *)(lVar55 + 0x60 + uVar62 * 4);
                          pfVar4 = (float *)(lVar48 + uVar62 * 4);
                          pfVar7 = (float *)(lVar48 + 0x20 + uVar62 * 4);
                          pfVar8 = (float *)(lVar48 + 0x40 + uVar62 * 4);
                          pfVar9 = (float *)(lVar48 + 0x60 + uVar62 * 4);
                          auVar79._0_4_ = (fVar75 * *pfVar11 + *pfVar4) * fVar74;
                          auVar79._4_4_ = (fVar75 * pfVar11[1] + pfVar4[1]) * fVar74;
                          auVar79._8_4_ = (fVar75 * pfVar11[2] + pfVar4[2]) * fVar74;
                          auVar79._12_4_ = (fVar75 * pfVar11[3] + pfVar4[3]) * fVar74;
                          auVar79._16_4_ = (fVar75 * pfVar11[4] + pfVar4[4]) * fVar74;
                          auVar79._20_4_ = (fVar75 * pfVar11[5] + pfVar4[5]) * fVar74;
                          auVar79._24_4_ = (fVar75 * pfVar11[6] + pfVar4[6]) * fVar74;
                          auVar79._28_4_ = (fVar75 * pfVar11[7] + pfVar4[7]) * fVar74;
                          auVar84._0_4_ = (fVar75 * *pfVar12 + *pfVar7) * fVar74;
                          auVar84._4_4_ = (fVar75 * pfVar12[1] + pfVar7[1]) * fVar74;
                          auVar84._8_4_ = (fVar75 * pfVar12[2] + pfVar7[2]) * fVar74;
                          auVar84._12_4_ = (fVar75 * pfVar12[3] + pfVar7[3]) * fVar74;
                          auVar84._16_4_ = (fVar75 * pfVar12[4] + pfVar7[4]) * fVar74;
                          auVar84._20_4_ = (fVar75 * pfVar12[5] + pfVar7[5]) * fVar74;
                          auVar84._24_4_ = (fVar75 * pfVar12[6] + pfVar7[6]) * fVar74;
                          auVar84._28_4_ = (fVar75 * pfVar12[7] + pfVar7[7]) * fVar74;
                          auVar88._0_4_ = (fVar75 * *pfVar5 + *pfVar8) * fVar74;
                          auVar88._4_4_ = (fVar75 * pfVar5[1] + pfVar8[1]) * fVar74;
                          auVar88._8_4_ = (fVar75 * pfVar5[2] + pfVar8[2]) * fVar74;
                          auVar88._12_4_ = (fVar75 * pfVar5[3] + pfVar8[3]) * fVar74;
                          auVar88._16_4_ = (fVar75 * pfVar5[4] + pfVar8[4]) * fVar74;
                          auVar88._20_4_ = (fVar75 * pfVar5[5] + pfVar8[5]) * fVar74;
                          auVar88._24_4_ = (fVar75 * pfVar5[6] + pfVar8[6]) * fVar74;
                          auVar88._28_4_ = (fVar75 * pfVar5[7] + pfVar8[7]) * fVar74;
                          auVar90._0_4_ = (fVar75 * *pfVar6 + *pfVar9) * fVar74;
                          auVar90._4_4_ = (fVar75 * pfVar6[1] + pfVar9[1]) * fVar74;
                          auVar90._8_4_ = (fVar75 * pfVar6[2] + pfVar9[2]) * fVar74;
                          auVar90._12_4_ = (fVar75 * pfVar6[3] + pfVar9[3]) * fVar74;
                          auVar90._16_4_ = (fVar75 * pfVar6[4] + pfVar9[4]) * fVar74;
                          auVar90._20_4_ = (fVar75 * pfVar6[5] + pfVar9[5]) * fVar74;
                          auVar90._24_4_ = (fVar75 * pfVar6[6] + pfVar9[6]) * fVar74;
                          auVar90._28_4_ = (fVar75 * pfVar6[7] + pfVar9[7]) * fVar74;
                          *(undefined1 (*) [32])(lVar51 + uVar62 * 4) = auVar79;
                          *(undefined1 (*) [32])(lVar51 + 0x20 + uVar62 * 4) = auVar84;
                          *(undefined1 (*) [32])(lVar51 + 0x40 + uVar62 * 4) = auVar88;
                          *(undefined1 (*) [32])(lVar51 + 0x60 + uVar62 * 4) = auVar90;
                          uVar62 = uVar62 + 0x20;
                        } while (uVar39 != uVar62);
                        if ((uVar47 & 0x7fffffe0) != uVar47) {
                          uVar62 = uVar39;
                          if ((uVar47 & 0x1c) == 0) goto code_r0x001b6db0;
                          goto code_r0x001b6d80;
                        }
                      }
                      uVar49 = uVar49 + 1;
                      lVar48 = lVar48 + 0x200;
                      lVar55 = lVar55 + 0x200;
                      lVar51 = lVar51 + 0x200;
                    } while (uVar49 != bVar32);
                  }
                  uVar59 = uVar59 + 1;
                  uVar33 = uVar22;
                } while (uVar59 != uVar36);
              }
              lVar48 = (ulong)bVar32 * 0x200;
              uStack_238 = uStack_238 + lVar48;
              lStack_200 = lStack_200 + lVar48;
              uVar58 = uVar58 + lVar48;
              lVar56 = lVar56 + 1;
            } while (lVar56 != lVar54);
            lVar56 = param_4 + 0x1c120;
            lVar48 = 0;
            uStack_238 = lStack_228;
            lStack_218 = lStack_1e0;
            do {
              bVar32 = *(byte *)(param_4 + 0xb8 + lVar48);
              if (bVar32 != 0) {
                uVar58 = 0;
                uVar47 = (uint)*puVar13;
                do {
                  uVar49 = (uint)puVar13[uVar58 + 1];
                  uVar53 = uVar49 - uVar47;
                  if (uVar53 != 0 && uVar47 <= uVar49) {
                    uVar39 = (ulong)(uVar47 << 2);
                    uVar64 = 0;
                    lVar51 = lVar56 + uVar39;
                    uVar59 = (ulong)(uVar53 & 0x7fffffe0);
                    uVar47 = uVar53 & 0x7ffffffc;
                    lVar55 = lStack_218 + uVar39;
                    lVar65 = uVar39 + uStack_238;
                    do {
                      if (uVar53 < 4 ||
                          ((ulong)(lVar56 - lStack_218) < 0x80 || lVar56 - uStack_238 < 0x80)) {
                        uVar39 = 0;
code_r0x001b7150:
                        do {
                          *(float *)(lVar51 + uVar39 * 4) =
                               (fVar75 * *(float *)(lVar55 + uVar39 * 4) +
                               *(float *)(lVar65 + uVar39 * 4)) * fVar74;
                          uVar39 = uVar39 + 1;
                        } while (uVar53 != uVar39);
                      }
                      else if (uVar53 < 0x20) {
                        uVar39 = 0;
code_r0x001b7120:
                        do {
                          pfVar12 = (float *)(lVar55 + uVar39 * 4);
                          pfVar4 = (float *)(lVar65 + uVar39 * 4);
                          auVar78._0_4_ = (fVar75 * *pfVar12 + *pfVar4) * fVar74;
                          auVar78._4_4_ = (fVar75 * pfVar12[1] + pfVar4[1]) * fVar74;
                          auVar78._8_4_ = (fVar75 * pfVar12[2] + pfVar4[2]) * fVar74;
                          auVar78._12_4_ = (fVar75 * pfVar12[3] + pfVar4[3]) * fVar74;
                          *(undefined1 (*) [16])(lVar51 + uVar39 * 4) = auVar78;
                          uVar39 = uVar39 + 4;
                        } while (uVar47 != uVar39);
                        uVar39 = (ulong)uVar47;
                        if (uVar47 != uVar53) goto code_r0x001b7150;
                      }
                      else {
                        uVar39 = 0;
                        do {
                          pfVar11 = (float *)(lVar55 + uVar39 * 4);
                          pfVar12 = (float *)(lVar55 + 0x20 + uVar39 * 4);
                          pfVar5 = (float *)(lVar55 + 0x40 + uVar39 * 4);
                          pfVar6 = (float *)(lVar55 + 0x60 + uVar39 * 4);
                          pfVar4 = (float *)(lVar65 + uVar39 * 4);
                          pfVar7 = (float *)(lVar65 + 0x20 + uVar39 * 4);
                          pfVar8 = (float *)(lVar65 + 0x40 + uVar39 * 4);
                          pfVar9 = (float *)(lVar65 + 0x60 + uVar39 * 4);
                          auVar80._0_4_ = (fVar75 * *pfVar11 + *pfVar4) * fVar74;
                          auVar80._4_4_ = (fVar75 * pfVar11[1] + pfVar4[1]) * fVar74;
                          auVar80._8_4_ = (fVar75 * pfVar11[2] + pfVar4[2]) * fVar74;
                          auVar80._12_4_ = (fVar75 * pfVar11[3] + pfVar4[3]) * fVar74;
                          auVar80._16_4_ = (fVar75 * pfVar11[4] + pfVar4[4]) * fVar74;
                          auVar80._20_4_ = (fVar75 * pfVar11[5] + pfVar4[5]) * fVar74;
                          auVar80._24_4_ = (fVar75 * pfVar11[6] + pfVar4[6]) * fVar74;
                          auVar80._28_4_ = (fVar75 * pfVar11[7] + pfVar4[7]) * fVar74;
                          auVar85._0_4_ = (fVar75 * *pfVar12 + *pfVar7) * fVar74;
                          auVar85._4_4_ = (fVar75 * pfVar12[1] + pfVar7[1]) * fVar74;
                          auVar85._8_4_ = (fVar75 * pfVar12[2] + pfVar7[2]) * fVar74;
                          auVar85._12_4_ = (fVar75 * pfVar12[3] + pfVar7[3]) * fVar74;
                          auVar85._16_4_ = (fVar75 * pfVar12[4] + pfVar7[4]) * fVar74;
                          auVar85._20_4_ = (fVar75 * pfVar12[5] + pfVar7[5]) * fVar74;
                          auVar85._24_4_ = (fVar75 * pfVar12[6] + pfVar7[6]) * fVar74;
                          auVar85._28_4_ = (fVar75 * pfVar12[7] + pfVar7[7]) * fVar74;
                          auVar89._0_4_ = (fVar75 * *pfVar5 + *pfVar8) * fVar74;
                          auVar89._4_4_ = (fVar75 * pfVar5[1] + pfVar8[1]) * fVar74;
                          auVar89._8_4_ = (fVar75 * pfVar5[2] + pfVar8[2]) * fVar74;
                          auVar89._12_4_ = (fVar75 * pfVar5[3] + pfVar8[3]) * fVar74;
                          auVar89._16_4_ = (fVar75 * pfVar5[4] + pfVar8[4]) * fVar74;
                          auVar89._20_4_ = (fVar75 * pfVar5[5] + pfVar8[5]) * fVar74;
                          auVar89._24_4_ = (fVar75 * pfVar5[6] + pfVar8[6]) * fVar74;
                          auVar89._28_4_ = (fVar75 * pfVar5[7] + pfVar8[7]) * fVar74;
                          auVar91._0_4_ = (fVar75 * *pfVar6 + *pfVar9) * fVar74;
                          auVar91._4_4_ = (fVar75 * pfVar6[1] + pfVar9[1]) * fVar74;
                          auVar91._8_4_ = (fVar75 * pfVar6[2] + pfVar9[2]) * fVar74;
                          auVar91._12_4_ = (fVar75 * pfVar6[3] + pfVar9[3]) * fVar74;
                          auVar91._16_4_ = (fVar75 * pfVar6[4] + pfVar9[4]) * fVar74;
                          auVar91._20_4_ = (fVar75 * pfVar6[5] + pfVar9[5]) * fVar74;
                          auVar91._24_4_ = (fVar75 * pfVar6[6] + pfVar9[6]) * fVar74;
                          auVar91._28_4_ = (fVar75 * pfVar6[7] + pfVar9[7]) * fVar74;
                          *(undefined1 (*) [32])(lVar51 + uVar39 * 4) = auVar80;
                          *(undefined1 (*) [32])(lVar51 + 0x20 + uVar39 * 4) = auVar85;
                          *(undefined1 (*) [32])(lVar51 + 0x40 + uVar39 * 4) = auVar89;
                          *(undefined1 (*) [32])(lVar51 + 0x60 + uVar39 * 4) = auVar91;
                          uVar39 = uVar39 + 0x20;
                        } while (uVar59 != uVar39);
                        if ((uVar53 & 0x7fffffe0) != uVar53) {
                          uVar39 = uVar59;
                          if ((uVar53 & 0x1c) == 0) goto code_r0x001b7150;
                          goto code_r0x001b7120;
                        }
                      }
                      uVar64 = uVar64 + 1;
                      lVar65 = lVar65 + 0x200;
                      lVar55 = lVar55 + 0x200;
                      lVar51 = lVar51 + 0x200;
                    } while (uVar64 != bVar32);
                  }
                  uVar58 = uVar58 + 1;
                  uVar47 = uVar49;
                } while (uVar58 != uVar36);
              }
              lVar51 = (ulong)bVar32 * 0x200;
              uStack_238 = uStack_238 + lVar51;
              lStack_218 = lStack_218 + lVar51;
              lVar56 = lVar56 + lVar51;
              lVar48 = lVar48 + 1;
              uStack_1b8 = uVar57;
            } while (lVar48 != lVar54);
          }
        }
        uVar36 = 2;
        if (*(int *)(param_4 + 0xa4) != 3) {
          uVar36 = (ulong)(*(int *)(param_4 + 0xa4) == 1);
        }
        if (*(char *)(param_4 + 0xac) == '\x01') {
          uVar58 = 1;
          if (*(char *)(param_4 + 0xad) != '\x01') goto code_r0x001b71e3;
        }
        else if (*(char *)(param_4 + 0xac) == '\0') {
          uVar58 = 0;
          if (*(char *)(param_4 + 0xad) != '\0') {
            uVar58 = (ulong)(*(char *)(param_4 + 0xad) == '\x01') ^ 3;
          }
        }
        else {
code_r0x001b71e3:
          uVar58 = 3;
        }
        lVar54 = param_4 + 0x1d120;
        complex_stereo_interpolate_imag
                  (lVar54,uVar57,
                   PTR_ff_aac_usac_mdst_filt_cur_0058b7d0 + uVar58 * 0x1c + uVar36 * 0x70,
                   *(undefined2 *)(param_2 + 2),1);
        if (*(char *)(param_4 + 0x15aa5) != '\0') {
          complex_stereo_interpolate_imag
                    (lVar54,param_4 + 0x1c120,
                     PTR_ff_aac_usac_mdst_filt_cur_0058b7d0 +
                     (ulong)*(byte *)(param_4 + 0xad) * 0x1c +
                     (ulong)(*(int *)(param_4 + 0xa4) == 3) * 0x70,*(undefined2 *)(param_2 + 2),
                     0xffffffff);
        }
        uVar47 = _UNK_005e4a4c;
        iVar42 = *(int *)(param_4 + 0xb0);
        if ((0 < (long)iVar42) && (uVar57 = (ulong)*(byte *)(param_4 + 4), uVar57 != 0)) {
          puVar13 = *(ushort **)(param_4 + 0xf0);
          lVar56 = 0;
          do {
            bVar32 = *(byte *)(param_4 + 0xb8 + lVar56);
            uVar53 = (uint)bVar32;
            if (bVar32 != 0) {
              uVar36 = 0;
              lVar48 = (ulong)(uVar53 - 1) * 0x200;
              uVar33 = *puVar13;
              do {
                lVar51 = uVar36 + lVar56 * uVar57;
                uVar22 = puVar13[uVar36 + 1];
                if (*(char *)(param_4 + 0x15aa8 + lVar51) != '\0') {
                  uVar49 = (uint)uVar22 - (uint)uVar33;
                  lVar55 = (ulong)uVar33 * 4;
                  uVar58 = lVar54 + lVar55;
                  uVar59 = lStack_1e0 + lVar55;
                  uVar39 = lVar55 + lStack_228;
                  fVar74 = (float)(*(uint *)(param_4 + 0x17120 + lVar51 * 4) ^ uVar47);
                  fVar75 = (float)(*(uint *)(param_4 + 0x18120 + lVar51 * 4) ^ uVar47);
                  if (*(char *)(param_4 + 0x15aa6) == '\0') {
                    if (0 < (int)uVar49) {
                      lVar51 = (ulong)uVar33 + (ulong)uVar49;
                      uVar62 = lStack_1e0 + lVar48 + lVar51 * 4;
                      uVar2 = lStack_228 + lVar48 + lVar51 * 4;
                      bVar66 = uVar59 < uVar2;
                      bVar71 = uVar39 < uVar62;
                      uVar3 = lVar48 + lVar54 + lVar51 * 4;
                      bVar67 = uVar59 < uVar3;
                      bVar68 = uVar58 < uVar62;
                      bVar69 = uVar39 < uVar3;
                      bVar70 = uVar58 < uVar2;
                      uVar41 = uVar49 & 0x7ffffff8;
                      uVar64 = 0;
                      do {
                        uVar62 = 0;
                        if (uVar49 < 8 ||
                            (bVar70 && bVar69 || (bVar68 && bVar67 || bVar71 && bVar66))) {
code_r0x001b7600:
                          do {
                            fVar14 = *(float *)(uVar39 + uVar62 * 4);
                            fVar83 = fVar75 * *(float *)(uVar58 + uVar62 * 4) +
                                     fVar74 * fVar14 + *(float *)(uVar59 + uVar62 * 4);
                            *(float *)(uVar59 + uVar62 * 4) = fVar14 - fVar83;
                            *(float *)(uVar39 + uVar62 * 4) = fVar14 + fVar83;
                            uVar62 = uVar62 + 1;
                          } while (uVar49 != uVar62);
                        }
                        else {
                          do {
                            auVar73 = *(undefined1 (*) [32])(uVar39 + uVar62 * 4);
                            pfVar4 = (float *)(uVar59 + uVar62 * 4);
                            pfVar12 = (float *)(uVar58 + uVar62 * 4);
                            auVar87._0_4_ = fVar75 * *pfVar12 + fVar74 * auVar73._0_4_ + *pfVar4;
                            auVar87._4_4_ = fVar75 * pfVar12[1] + fVar74 * auVar73._4_4_ + pfVar4[1]
                            ;
                            auVar87._8_4_ = fVar75 * pfVar12[2] + fVar74 * auVar73._8_4_ + pfVar4[2]
                            ;
                            auVar87._12_4_ =
                                 fVar75 * pfVar12[3] + fVar74 * auVar73._12_4_ + pfVar4[3];
                            auVar87._16_4_ =
                                 fVar75 * pfVar12[4] + fVar74 * auVar73._16_4_ + pfVar4[4];
                            auVar87._20_4_ =
                                 fVar75 * pfVar12[5] + fVar74 * auVar73._20_4_ + pfVar4[5];
                            auVar87._24_4_ =
                                 fVar75 * pfVar12[6] + fVar74 * auVar73._24_4_ + pfVar4[6];
                            auVar87._28_4_ =
                                 fVar75 * pfVar12[7] + fVar74 * auVar73._28_4_ + pfVar4[7];
                            auVar26 = vsubps_avx(auVar73,auVar87);
                            auVar82._0_4_ = auVar73._0_4_ + auVar87._0_4_;
                            auVar82._4_4_ = auVar73._4_4_ + auVar87._4_4_;
                            auVar82._8_4_ = auVar73._8_4_ + auVar87._8_4_;
                            auVar82._12_4_ = auVar73._12_4_ + auVar87._12_4_;
                            auVar82._16_4_ = auVar73._16_4_ + auVar87._16_4_;
                            auVar82._20_4_ = auVar73._20_4_ + auVar87._20_4_;
                            auVar82._24_4_ = auVar73._24_4_ + auVar87._24_4_;
                            auVar82._28_4_ = auVar73._28_4_ + auVar87._28_4_;
                            *(undefined1 (*) [32])(uVar59 + uVar62 * 4) = auVar26;
                            *(undefined1 (*) [32])(uVar39 + uVar62 * 4) = auVar82;
                            uVar62 = uVar62 + 8;
                          } while (uVar41 != uVar62);
                          uVar62 = (ulong)uVar41;
                          if (uVar41 != uVar49) goto code_r0x001b7600;
                        }
                        uVar64 = uVar64 + 1;
                        uVar39 = uVar39 + 0x200;
                        uVar59 = uVar59 + 0x200;
                        uVar58 = uVar58 + 0x200;
                      } while (uVar64 != uVar53);
                    }
                  }
                  else if (0 < (int)uVar49) {
                    lVar51 = (ulong)uVar33 + (ulong)uVar49;
                    uVar62 = lStack_1e0 + lVar48 + lVar51 * 4;
                    uVar2 = lStack_228 + lVar48 + lVar51 * 4;
                    uVar3 = lVar48 + lVar54 + lVar51 * 4;
                    bVar66 = uVar59 < uVar2;
                    bVar71 = uVar39 < uVar62;
                    bVar67 = uVar59 < uVar3;
                    bVar68 = uVar58 < uVar62;
                    bVar69 = uVar39 < uVar3;
                    bVar70 = uVar58 < uVar2;
                    uVar64 = uVar49 & 0x7ffffff8;
                    uVar41 = 0;
                    do {
                      uVar62 = 0;
                      if (uVar49 < 8 || (bVar70 && bVar69 || (bVar68 && bVar67 || bVar71 && bVar66))
                         ) {
code_r0x001b74c0:
                        do {
                          fVar14 = *(float *)(uVar39 + uVar62 * 4);
                          fVar83 = fVar75 * *(float *)(uVar58 + uVar62 * 4) +
                                   fVar74 * fVar14 + *(float *)(uVar59 + uVar62 * 4);
                          *(float *)(uVar59 + uVar62 * 4) = fVar83 - fVar14;
                          *(float *)(uVar39 + uVar62 * 4) = fVar14 + fVar83;
                          uVar62 = uVar62 + 1;
                        } while (uVar49 != uVar62);
                      }
                      else {
                        do {
                          auVar73 = *(undefined1 (*) [32])(uVar39 + uVar62 * 4);
                          pfVar4 = (float *)(uVar59 + uVar62 * 4);
                          pfVar12 = (float *)(uVar58 + uVar62 * 4);
                          auVar86._0_4_ = fVar75 * *pfVar12 + fVar74 * auVar73._0_4_ + *pfVar4;
                          auVar86._4_4_ = fVar75 * pfVar12[1] + fVar74 * auVar73._4_4_ + pfVar4[1];
                          auVar86._8_4_ = fVar75 * pfVar12[2] + fVar74 * auVar73._8_4_ + pfVar4[2];
                          auVar86._12_4_ = fVar75 * pfVar12[3] + fVar74 * auVar73._12_4_ + pfVar4[3]
                          ;
                          auVar86._16_4_ = fVar75 * pfVar12[4] + fVar74 * auVar73._16_4_ + pfVar4[4]
                          ;
                          auVar86._20_4_ = fVar75 * pfVar12[5] + fVar74 * auVar73._20_4_ + pfVar4[5]
                          ;
                          auVar86._24_4_ = fVar75 * pfVar12[6] + fVar74 * auVar73._24_4_ + pfVar4[6]
                          ;
                          auVar86._28_4_ = fVar75 * pfVar12[7] + fVar74 * auVar73._28_4_ + pfVar4[7]
                          ;
                          auVar26 = vsubps_avx(auVar86,auVar73);
                          auVar81._0_4_ = auVar73._0_4_ + auVar86._0_4_;
                          auVar81._4_4_ = auVar73._4_4_ + auVar86._4_4_;
                          auVar81._8_4_ = auVar73._8_4_ + auVar86._8_4_;
                          auVar81._12_4_ = auVar73._12_4_ + auVar86._12_4_;
                          auVar81._16_4_ = auVar73._16_4_ + auVar86._16_4_;
                          auVar81._20_4_ = auVar73._20_4_ + auVar86._20_4_;
                          auVar81._24_4_ = auVar73._24_4_ + auVar86._24_4_;
                          auVar81._28_4_ = auVar73._28_4_ + auVar86._28_4_;
                          *(undefined1 (*) [32])(uVar59 + uVar62 * 4) = auVar26;
                          *(undefined1 (*) [32])(uVar39 + uVar62 * 4) = auVar81;
                          uVar62 = uVar62 + 8;
                        } while (uVar64 != uVar62);
                        uVar62 = (ulong)uVar64;
                        if (uVar64 != uVar49) goto code_r0x001b74c0;
                      }
                      uVar41 = uVar41 + 1;
                      uVar39 = uVar39 + 0x200;
                      uVar59 = uVar59 + 0x200;
                      uVar58 = uVar58 + 0x200;
                    } while (uVar41 != uVar53);
                  }
                }
                uVar36 = uVar36 + 1;
                uVar33 = uVar22;
              } while (uVar36 != uVar57);
            }
            lVar48 = (ulong)bVar32 * 0x200;
            lStack_228 = lStack_228 + lVar48;
            lStack_1e0 = lStack_1e0 + lVar48;
            lVar54 = lVar54 + lVar48;
            lVar56 = lVar56 + 1;
          } while (lVar56 != iVar42);
        }
      }
      else {
        (**(code **)(param_1 + 0x18))(param_1,param_4);
      }
    }
  }
  puVar45 = PTR_memcpy_0058b460;
  (*(code *)PTR_memcpy_0058b460)(param_4 + 0x2640,param_4 + 0x1640,0x1000);
  (*(code *)puVar45)(param_4 + 0xc400,param_4 + 0xb400,0x1000);
  (*(code *)puVar45)(param_4 + 0x19120,param_4 + 0x17120,0x1000);
  (*(code *)puVar45)(param_4 + 0x1a120,param_4 + 0x18120,0x1000);
code_r0x001b76bd:
  lVar54 = param_4 + 0x1640;
  do {
    if ((*(int *)(lVar54 + -0x11c0) != 0) && ((bVar30 || (*(char *)(param_4 + 0x15aa2) != '\0')))) {
      (**(code **)(param_1 + 0x28))(lVar54,lVar54 + -0x11c0,lVar54 + -0x15a0,1);
    }
    if (*(char *)(lVar54 + -0x14f8) == '\0') {
      (**(code **)(param_1 + 0x58 + (ulong)(*(int *)(param_1 + 0x5b14) != 0) * 8))
                (param_1,lVar54 + -0x15a0);
    }
    lVar54 = lVar54 + 0x9dc0;
    uStack_1b0 = uStack_1b0 + -1;
  } while (uStack_1b0 != 0);
  if (0 < *(int *)(param_1 + 0x5af8)) {
    (**(code **)(param_1 + 0xa8))
              (param_1,param_4,(ulong)uStack_198 & 0xffffffff,0,*(undefined8 *)(param_4 + 0x9e48),
               *(undefined8 *)(param_4 + 0x13c08));
  }
  if ((uint)uStack_1a8 < param_7) {
    (*(code *)PTR_memcpy_0058b460)
              (*(undefined8 *)(param_4 + 0x13c08),*(undefined8 *)(param_4 + 0x9e48),
               (long)*(int *)(*(long *)(param_1 + 0xb8) + 0x70) << 2);
  }
  return (char *)0x0;
}

