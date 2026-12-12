/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_h274_apply_film_grain(ulong *param_1,ulong *param_2,long param_3)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  byte bVar148;
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [32];
  undefined1 auVar162 [32];
  undefined1 auVar163 [32];
  ushort uVar164;
  uint uVar165;
  uint uVar166;
  uint uVar167;
  uint uVar168;
  uint uVar169;
  int iVar170;
  undefined8 uVar171;
  ulong uVar172;
  long lVar173;
  short sVar174;
  uint uVar175;
  uint uVar176;
  long lVar177;
  long lVar178;
  ulong uVar179;
  long lVar180;
  char cVar181;
  byte bVar182;
  undefined4 *puVar183;
  undefined4 *puVar184;
  long lVar185;
  ulong uVar186;
  byte bVar187;
  byte bVar188;
  ushort uVar189;
  uint uVar190;
  ulong uVar191;
  long lVar192;
  long lVar193;
  bool bVar194;
  ulong uVar195;
  undefined1 (*pauVar196) [32];
  undefined1 *puVar197;
  ulong uVar198;
  ulong uVar199;
  ulong uVar200;
  undefined1 (*pauVar201) [32];
  ulong uVar202;
  long lVar203;
  long lVar204;
  uint uVar205;
  ulong uVar206;
  ulong uVar207;
  ulong uVar208;
  ulong uVar209;
  long lVar210;
  undefined1 *puVar211;
  long lVar212;
  ulong uVar213;
  ulong uVar214;
  byte *pbVar215;
  long lVar216;
  long lVar217;
  bool bVar218;
  bool bVar219;
  int iVar221;
  int iVar222;
  int iVar223;
  undefined1 auVar220 [64];
  int iVar224;
  int iVar227;
  int iVar228;
  int iVar229;
  undefined1 auVar225 [32];
  undefined1 auVar226 [32];
  undefined1 auVar230 [32];
  undefined1 auVar231 [32];
  undefined1 auVar232 [32];
  undefined1 auVar233 [32];
  undefined1 auVar234 [32];
  undefined1 auVar235 [32];
  undefined1 in_ZMM9 [64];
  undefined1 auVar236 [64];
  uint uStack_2bec;
  ulong uStack_2be8;
  uint uStack_2bcc;
  ulong uStack_2ba0;
  ulong uStack_2b88;
  int aiStack_2a54 [2];
  int iStack_2a4c;
  int aiStack_2a48 [3];
  ushort auStack_2a3c [4];
  byte abStack_2a33 [768];
  byte abStack_2733 [769];
  short sStack_2432;
  undefined4 uStack_2430;
  
  (*(code *)PTR_memcpy_0058b460)(aiStack_2a54,param_3 + 0x38,0x2a24);
  auVar232 = in_ZMM9._0_32_;
  uVar171 = 0xbaa8beb0;
  if ((aiStack_2a54[0] == 0) && (*(int *)((long)param_2 + 0x74) == 0)) {
    lVar217 = film_grain_db;
    if (film_grain_db_once != '\x01') {
      lVar217 = av_malloc(0xab018);
      auVar232 = in_ZMM9._0_32_;
      film_grain_db = lVar217;
      if (lVar217 != 0) {
        *(undefined8 *)(lVar217 + 0xa9010) = 0;
        *(undefined1 (*) [16])(lVar217 + 0xa9000) = (undefined1  [16])0x0;
      }
      film_grain_db_once = '\x01';
    }
    if (lVar217 == 0) {
      uVar171 = 0xfffffff4;
    }
    else {
      auVar235._4_4_ = _UNK_005e4820;
      auVar235._0_4_ = _UNK_005e4820;
      auVar235._8_4_ = _UNK_005e4820;
      auVar235._12_4_ = _UNK_005e4820;
      auVar235._16_4_ = _UNK_005e4820;
      auVar235._20_4_ = _UNK_005e4820;
      auVar235._24_4_ = _UNK_005e4820;
      auVar235._28_4_ = _UNK_005e4820;
      pbVar215 = abStack_2733;
      puVar183 = &uStack_2430;
      lVar217 = 0;
      auVar232 = vpcmpeqd_avx2(auVar232,auVar232);
      auVar236 = ZEXT3264(auVar232);
      do {
        uStack_2bcc = *(uint *)(Seed_LUT +
                               (ulong)(byte)(*(char *)((long)&ff_h274_apply_film_grain_color_offset
                                                      + lVar217) + *(char *)(param_3 + 8)) * 4);
        uStack_2bec = (uint)param_1[0xd];
        if (lVar217 == 0) {
          uVar199 = (ulong)*(uint *)((long)param_1 + 0x6c);
          uVar198 = *param_1;
          uVar190 = (uint)param_1[8];
          uStack_2be8 = *param_2;
          uVar175 = (uint)param_2[8];
          if (aiStack_2a48[0] != 0) goto code_r0x002f5996;
code_r0x002f5870:
          auVar236 = ZEXT1664(auVar236._0_16_);
          av_image_copy_plane(uVar198,uVar190,uStack_2be8,uVar175,uStack_2bec);
          auVar232 = vpcmpeqd_avx2(auVar236._0_32_,auVar236._0_32_);
          auVar236 = ZEXT3264(auVar232);
        }
        else {
          uVar198 = param_1[lVar217];
          uVar190 = *(uint *)((long)param_1 + lVar217 * 4 + 0x40);
          uStack_2bec = (int)(uStack_2bec + 1) >> 1;
          uStack_2be8 = param_2[lVar217];
          uVar199 = (ulong)(uint)(*(int *)((long)param_1 + 0x6c) + 1 >> 1);
          uVar175 = *(uint *)((long)param_2 + lVar217 * 4 + 0x40);
          if (aiStack_2a48[lVar217] == 0) goto code_r0x002f5870;
          uVar189 = auStack_2a3c[lVar217];
          if ((ulong)uVar189 != 0) {
            uVar206 = 0;
            puVar184 = puVar183;
            do {
              *(short *)((long)puVar184 + -2) = *(short *)((long)puVar184 + -2) >> 1;
              uVar206 = uVar206 + 1;
              *puVar184 = CONCAT22((short)((uint)*puVar184 >> 0x10) * 2,(short)*puVar184 * 2);
              puVar184 = puVar184 + 3;
            } while (uVar206 < uVar189);
          }
code_r0x002f5996:
          if ((0 < (int)uVar199) && (0 < (int)uStack_2bec)) {
            lVar177 = (long)(int)uVar175;
            uVar206 = (ulong)uStack_2bec;
            uStack_2ba0 = 0;
            lVar178 = (long)(int)uVar190;
            do {
              uStack_2b88 = 0;
              do {
                uVar200 = 0;
                uVar179 = (ulong)((uStack_2bcc >> 0x10) % 0x34 & 0x3c);
                uVar165 = ((uStack_2bcc >> 0x1e ^ uStack_2bcc >> 2) & 1) + uStack_2bcc * 2 ^ 1;
                bVar218 = true;
                do {
                  bVar219 = bVar218;
                  uVar209 = uVar200 | uStack_2ba0;
                  if (uVar199 <= uVar209) break;
                  uVar186 = 0;
                  lVar210 = uVar209 * lVar177 + uStack_2be8;
                  bVar218 = true;
                  do {
                    bVar194 = bVar218;
                    lVar185 = film_grain_db;
                    uVar213 = uVar186 | uStack_2b88;
                    if (uVar206 <= uVar213) break;
                    pcVar2 = (char *)(uVar209 * lVar178 + uVar198 + uVar213);
                    if ((ulong)auStack_2a3c[lVar217] != 0) {
                      lVar212 = lVar210 + uVar213;
                      uVar166 = iStack_2a4c + 6;
                      lVar180 = lVar212 + lVar177;
                      lVar216 = lVar180 + lVar177;
                      lVar173 = lVar216 + lVar177;
                      lVar203 = lVar173 + lVar177;
                      lVar192 = lVar203 + lVar177;
                      lVar204 = lVar192 + lVar177;
                      uVar172 = 0;
                      uVar176 = (uint)*(byte *)(lVar177 + 7 + lVar204) +
                                (uint)*(byte *)(lVar177 + 6 + lVar204) +
                                (uint)*(byte *)(lVar177 + 5 + lVar204) +
                                (uint)*(byte *)(lVar177 + 4 + lVar204) +
                                (uint)*(byte *)(lVar177 + 3 + lVar204) +
                                (uint)*(byte *)(lVar177 + 2 + lVar204) +
                                (uint)*(byte *)(lVar177 + 1 + lVar204) +
                                (uint)*(byte *)(lVar177 + lVar204) +
                                (uint)*(byte *)(lVar177 + 7 + lVar192) +
                                (uint)*(byte *)(lVar177 + 6 + lVar192) +
                                (uint)*(byte *)(lVar177 + 5 + lVar192) +
                                (uint)*(byte *)(lVar177 + 4 + lVar192) +
                                (uint)*(byte *)(lVar177 + 3 + lVar192) +
                                (uint)*(byte *)(lVar177 + 2 + lVar192) +
                                (uint)*(byte *)(lVar177 + 1 + lVar192) +
                                (uint)*(byte *)(lVar177 + lVar192) +
                                (uint)*(byte *)(lVar177 + 7 + lVar203) +
                                (uint)*(byte *)(lVar177 + 6 + lVar203) +
                                (uint)*(byte *)(lVar177 + 5 + lVar203) +
                                (uint)*(byte *)(lVar177 + 4 + lVar203) +
                                (uint)*(byte *)(lVar177 + 3 + lVar203) +
                                (uint)*(byte *)(lVar177 + 2 + lVar203) +
                                (uint)*(byte *)(lVar177 + 1 + lVar203) +
                                (uint)*(byte *)(lVar177 + lVar203) +
                                (uint)*(byte *)(lVar177 + 7 + lVar173) +
                                (uint)*(byte *)(lVar177 + 6 + lVar173) +
                                (uint)*(byte *)(lVar177 + 5 + lVar173) +
                                (uint)*(byte *)(lVar177 + 4 + lVar173) +
                                (uint)*(byte *)(lVar177 + 3 + lVar173) +
                                (uint)*(byte *)(lVar177 + 2 + lVar173) +
                                (uint)*(byte *)(lVar177 + 1 + lVar173) +
                                (uint)*(byte *)(lVar177 + lVar173) +
                                (uint)*(byte *)(lVar177 + 7 + lVar216) +
                                (uint)*(byte *)(lVar177 + 6 + lVar216) +
                                (uint)*(byte *)(lVar177 + 5 + lVar216) +
                                (uint)*(byte *)(lVar177 + 4 + lVar216) +
                                (uint)*(byte *)(lVar177 + 3 + lVar216) +
                                (uint)*(byte *)(lVar177 + 2 + lVar216) +
                                (uint)*(byte *)(lVar177 + 1 + lVar216) +
                                (uint)*(byte *)(lVar177 + lVar216) +
                                (uint)*(byte *)(lVar177 + 7 + lVar180) +
                                (uint)*(byte *)(lVar177 + 6 + lVar180) +
                                (uint)*(byte *)(lVar177 + 5 + lVar180) +
                                (uint)*(byte *)(lVar177 + 4 + lVar180) +
                                (uint)*(byte *)(lVar177 + 3 + lVar180) +
                                (uint)*(byte *)(lVar177 + 2 + lVar180) +
                                (uint)*(byte *)(lVar177 + 1 + lVar180) +
                                (uint)*(byte *)(lVar177 + lVar180) +
                                (uint)*(byte *)(lVar177 + 7 + lVar212) +
                                (uint)*(byte *)(lVar177 + 6 + lVar212) +
                                (uint)*(byte *)(lVar177 + 5 + lVar212) +
                                (uint)*(byte *)(lVar177 + 4 + lVar212) +
                                (uint)*(byte *)(lVar177 + 3 + lVar212) +
                                (uint)*(byte *)(lVar177 + 2 + lVar212) +
                                (uint)*(byte *)(lVar177 + 1 + lVar212) +
                                (uint)*(byte *)(lVar177 + lVar212) +
                                (uint)*(byte *)(lVar210 + 7 + uVar213) +
                                (uint)*(byte *)(lVar210 + 6 + uVar213) +
                                (uint)*(byte *)(lVar210 + 5 + uVar213) +
                                (uint)*(byte *)(lVar210 + 4 + uVar213) +
                                (uint)*(byte *)(lVar210 + 3 + uVar213) +
                                (uint)*(byte *)(lVar210 + 2 + uVar213) +
                                (uint)*(byte *)(lVar210 + 1 + uVar213) +
                                (uint)*(byte *)(lVar210 + uVar213) >> 6;
code_r0x002f5e0c:
                      if ((uVar176 < pbVar215[uVar172 - 0x300]) ||
                         (pbVar215[uVar172] < (byte)uVar176)) goto code_r0x002f5e00;
                      if (-1 < (char)uVar172) {
                        uVar172 = (ulong)((uint)uVar172 & 0x7f);
                        uVar176 = (&uStack_2430)[lVar217 * 0x300 + uVar172 * 3];
                        uVar189 = *(ushort *)
                                   ((long)&uStack_2430 + uVar172 * 0xc + lVar217 * 0xc00 + 2);
                        sVar174 = (short)uVar176;
                        if (sVar174 < 3) {
                          uVar176 = 2;
                        }
                        cVar181 = '\x0e';
                        if ((short)(ushort)uVar176 < 0xe) {
                          cVar181 = (char)uVar176;
                        }
                        bVar182 = cVar181 - 2;
                        if ((short)uVar189 < 3) {
                          uVar189 = 2;
                        }
                        uVar207 = (ulong)bVar182;
                        uVar164 = uVar189;
                        if (0xd < (short)uVar189) {
                          uVar164 = 0xe;
                        }
                        bVar187 = (char)uVar164 - 2;
                        uVar167 = (uint)bVar182 + ((uint)bVar182 + (uint)bVar182 * 2) * 4 +
                                  (uint)bVar187;
                        uVar195 = (ulong)(uVar167 >> 5);
                        if ((*(uint *)(film_grain_db + 0xa9000 + uVar195 * 4) >> (uVar167 & 0x1f) &
                            1) == 0) {
                          uVar168 = 1 << (uVar167 & 0x1f);
                          uVar167 = *(uint *)(film_grain_db + 0xa9000 + uVar195 * 4);
                          if ((uVar167 & uVar168) == 0) {
                            bVar148 = init_slice_c_deblock_factors[bVar187];
                            bVar188 = bVar187 * '\x04' + 0xc;
                            pauVar201 = (undefined1 (*) [32])
                                        ((ulong)bVar187 * 0x1000 + film_grain_db + uVar207 * 0xd000)
                            ;
                            auVar232._1_3_ = 0;
                            auVar232[0] = bVar148;
                            uVar202 = 0;
                            uVar169 = *(uint *)(Seed_LUT + uVar207 * 4 + (ulong)bVar187 * 0x34);
                            pauVar196 = pauVar201;
                            do {
                              uVar191 = 0;
                              do {
                                uVar205 = uVar169 & 0x7ff;
                                uVar169 = ((uVar169 >> 0x1e ^ uVar169 >> 2) & 1) + uVar169 * 2 ^ 1;
                                *(undefined4 *)(*pauVar196 + uVar191) =
                                     *(undefined4 *)(Gaussian_LUT + uVar205);
                                uVar191 = uVar191 + 4;
                              } while (uVar191 <= (byte)(bVar182 * '\x04' + 0xb));
                              uVar202 = uVar202 + 1;
                              pauVar196 = pauVar196 + 2;
                            } while (uVar202 != bVar188);
                            puVar197 = R64T;
                            (*pauVar201)[0] = 0;
                            uVar169 = uVar176;
                            if (0xd < (ushort)uVar176) {
                              uVar169 = 0xe;
                            }
                            uVar169 = uVar169 * 4 + 4;
                            uVar214 = uVar207 * 0xd000 + (ulong)bVar187 * 0x1000;
                            uVar191 = (ulong)(uVar169 & 0x70);
                            puVar211 = R64T + uVar191;
                            uVar202 = (ulong)(uVar176 & 0xffff);
                            if (0xd < uVar202) {
                              uVar202 = 0xe;
                            }
                            lVar180 = 0xf14578;
                            lVar216 = 0;
                            lVar212 = uVar202 * 4 + 4;
                            do {
                              uVar202 = 0;
                              lVar173 = lVar185 + 8 + uVar214;
                              lVar203 = (uVar214 | uVar191) + lVar185;
                              pauVar196 = pauVar201;
                              do {
                                if (sVar174 < 3) {
                                  uVar176 = 0;
                                  uVar208 = 0;
code_r0x002f6218:
                                  auVar220 = ZEXT464(uVar176);
                                  lVar192 = 0;
                                  do {
                                    auVar158 = vpmovsxbd_avx(ZEXT416(*(uint *)(puVar197 +
                                                                              lVar192 + uVar208)));
                                    auVar159 = vpmovsxbd_avx(ZEXT416(*(uint *)(*pauVar196 +
                                                                              lVar192 + uVar208)));
                                    lVar192 = lVar192 + 4;
                                    auVar158 = vpmulld_avx(auVar159,auVar158);
                                    auVar152._0_4_ = auVar158._0_4_ + auVar220._0_4_;
                                    auVar152._4_4_ = auVar158._4_4_ + auVar220._4_4_;
                                    auVar152._8_4_ = auVar158._8_4_ + auVar220._8_4_;
                                    auVar152._12_4_ = auVar158._12_4_ + auVar220._12_4_;
                                    auVar220 = ZEXT1664(auVar152);
                                  } while (lVar212 - uVar208 != lVar192);
                                  auVar158 = vpshufd_avx(auVar152,0xee);
                                  auVar153._0_4_ = auVar152._0_4_ + auVar158._0_4_;
                                  auVar153._4_4_ = auVar152._4_4_ + auVar158._4_4_;
                                  auVar153._8_4_ = auVar152._8_4_ + auVar158._8_4_;
                                  auVar153._12_4_ = auVar152._12_4_ + auVar158._12_4_;
                                  auVar158 = vpshufd_avx(auVar153,0x55);
                                  uVar176 = auVar153._0_4_ + auVar158._0_4_;
                                }
                                else {
                                  iVar170 = 0;
                                  iVar221 = 0;
                                  iVar222 = 0;
                                  iVar223 = 0;
                                  uVar208 = 0;
                                  iVar224 = 0;
                                  iVar227 = 0;
                                  iVar228 = 0;
                                  iVar229 = 0;
                                  do {
                                    auVar158._8_8_ = 0;
                                    auVar158._0_8_ = *(ulong *)(lVar180 + -8 + uVar208);
                                    auVar158 = vpmovsxbw_avx(auVar158);
                                    auVar159._8_8_ = 0;
                                    auVar159._0_8_ = *(ulong *)(lVar173 + -8 + uVar208);
                                    auVar159 = vpmovsxbw_avx(auVar159);
                                    auVar149._8_8_ = 0;
                                    auVar149._0_8_ = *(ulong *)(lVar180 + uVar208);
                                    auVar149 = vpmovsxbw_avx(auVar149);
                                    auVar6._8_8_ = 0;
                                    auVar6._0_8_ = *(ulong *)(lVar173 + uVar208);
                                    auVar6 = vpmovsxbw_avx(auVar6);
                                    uVar208 = uVar208 + 0x10;
                                    auVar158 = vpmaddwd_avx(auVar159,auVar158);
                                    auVar159 = vpmaddwd_avx(auVar6,auVar149);
                                    iVar170 = auVar158._0_4_ + iVar170;
                                    iVar221 = auVar158._4_4_ + iVar221;
                                    iVar222 = auVar158._8_4_ + iVar222;
                                    iVar223 = auVar158._12_4_ + iVar223;
                                    iVar224 = auVar159._0_4_ + iVar224;
                                    iVar227 = auVar159._4_4_ + iVar227;
                                    iVar228 = auVar159._8_4_ + iVar228;
                                    iVar229 = auVar159._12_4_ + iVar229;
                                  } while (uVar191 != uVar208);
                                  auVar150._4_4_ = iVar227 + iVar221;
                                  auVar150._0_4_ = iVar224 + iVar170;
                                  auVar150._8_4_ =
                                       iVar228 + iVar222 + SUB164(ZEXT1216((undefined1  [12])0x0),8)
                                  ;
                                  auVar150._12_4_ = iVar229 + iVar223;
                                  auVar158 = vpshufd_avx(auVar150,0xee);
                                  auVar151._0_4_ = iVar224 + iVar170 + auVar158._0_4_;
                                  auVar151._4_4_ = iVar227 + iVar221 + auVar158._4_4_;
                                  auVar151._8_4_ = auVar150._8_4_ + auVar158._8_4_;
                                  auVar151._12_4_ = iVar229 + iVar223 + auVar158._12_4_;
                                  auVar158 = vpshufd_avx(auVar151,0x55);
                                  uVar176 = auVar151._0_4_ + auVar158._0_4_;
                                  if ((uVar169 & 0x70) != (uVar169 & 0xffff)) {
                                    uVar208 = uVar191;
                                    if ((uVar169 & 0xc) != 0) goto code_r0x002f6218;
                                    lVar192 = 0;
                                    do {
                                      pcVar3 = puVar211 + lVar192;
                                      pcVar4 = (char *)(lVar203 + lVar192);
                                      lVar192 = lVar192 + 1;
                                      uVar176 = uVar176 + (int)*pcVar4 * (int)*pcVar3;
                                    } while (lVar212 - uVar191 != lVar192);
                                  }
                                }
                                lVar173 = lVar173 + 0x40;
                                lVar203 = lVar203 + 0x40;
                                pauVar196 = pauVar196 + 2;
                                *(short *)(lVar216 * 0x80 + lVar185 + 0xa9018 + uVar202 * 2) =
                                     (short)(uVar176 + 0x80 >> 8);
                                uVar202 = uVar202 + 1;
                              } while (uVar202 != bVar188);
                              lVar180 = lVar180 + 0x40;
                              puVar211 = puVar211 + 0x40;
                              puVar197 = puVar197 + 0x40;
                              lVar216 = lVar216 + 1;
                            } while (lVar216 != 0x40);
                            puVar211 = R64T;
                            lVar212 = 0xf14578;
                            uVar202 = (ulong)uVar189;
                            uVar176 = bVar188 & 0xfffffff0;
                            uVar191 = (ulong)uVar176;
                            puVar197 = R64T + uVar191;
                            if (0xd < uVar202) {
                              uVar202 = 0xe;
                            }
                            lVar216 = 0;
                            lVar180 = uVar202 * 4 + 4;
                            do {
                              lVar204 = 0;
                              lVar173 = lVar185 + 0xa9018 + (ulong)(bVar188 >> 4) * 0x20;
                              lVar203 = lVar185 + 0xa9028;
                              lVar192 = lVar185 + 0xa9018;
                              do {
                                if (bVar187 == 0) {
                                  uVar169 = 0;
                                  uVar202 = 0;
code_r0x002f6424:
                                  auVar220 = ZEXT464(uVar169);
                                  lVar193 = 0;
                                  do {
                                    auVar9._8_8_ = 0;
                                    auVar9._0_8_ = *(ulong *)(lVar192 + uVar202 * 2 + lVar193 * 2);
                                    auVar159 = vpmovzxwd_avx(auVar9);
                                    auVar158 = vpmovsxbd_avx(ZEXT416(*(uint *)(puVar211 +
                                                                              lVar193 + uVar202)));
                                    lVar193 = lVar193 + 4;
                                    auVar158 = vpmaddwd_avx(auVar158,auVar159);
                                    auVar156._0_4_ = auVar158._0_4_ + auVar220._0_4_;
                                    auVar156._4_4_ = auVar158._4_4_ + auVar220._4_4_;
                                    auVar156._8_4_ = auVar158._8_4_ + auVar220._8_4_;
                                    auVar156._12_4_ = auVar158._12_4_ + auVar220._12_4_;
                                    auVar220 = ZEXT1664(auVar156);
                                  } while (lVar180 - uVar202 != lVar193);
                                  auVar158 = vpshufd_avx(auVar156,0xee);
                                  auVar157._0_4_ = auVar156._0_4_ + auVar158._0_4_;
                                  auVar157._4_4_ = auVar156._4_4_ + auVar158._4_4_;
                                  auVar157._8_4_ = auVar156._8_4_ + auVar158._8_4_;
                                  auVar157._12_4_ = auVar156._12_4_ + auVar158._12_4_;
                                  auVar158 = vpshufd_avx(auVar157,0x55);
                                  uVar169 = auVar157._0_4_ + auVar158._0_4_;
                                }
                                else {
                                  iVar170 = 0;
                                  iVar221 = 0;
                                  iVar222 = 0;
                                  iVar223 = 0;
                                  uVar202 = 0;
                                  iVar224 = 0;
                                  iVar227 = 0;
                                  iVar228 = 0;
                                  iVar229 = 0;
                                  do {
                                    auVar7._8_8_ = 0;
                                    auVar7._0_8_ = *(ulong *)(lVar212 + -8 + uVar202);
                                    auVar158 = vpmovsxbw_avx(auVar7);
                                    auVar8._8_8_ = 0;
                                    auVar8._0_8_ = *(ulong *)(lVar212 + uVar202);
                                    auVar159 = vpmovsxbw_avx(auVar8);
                                    auVar158 = vpmaddwd_avx(auVar158,*(undefined1 (*) [16])
                                                                      (lVar203 + -0x10 + uVar202 * 2
                                                                      ));
                                    iVar170 = auVar158._0_4_ + iVar170;
                                    iVar221 = auVar158._4_4_ + iVar221;
                                    iVar222 = auVar158._8_4_ + iVar222;
                                    iVar223 = auVar158._12_4_ + iVar223;
                                    auVar158 = vpmaddwd_avx(auVar159,*(undefined1 (*) [16])
                                                                      (lVar203 + uVar202 * 2));
                                    uVar202 = uVar202 + 0x10;
                                    iVar224 = auVar158._0_4_ + iVar224;
                                    iVar227 = auVar158._4_4_ + iVar227;
                                    iVar228 = auVar158._8_4_ + iVar228;
                                    iVar229 = auVar158._12_4_ + iVar229;
                                  } while (uVar191 != uVar202);
                                  auVar154._4_4_ = iVar227 + iVar221;
                                  auVar154._0_4_ = iVar224 + iVar170;
                                  auVar154._8_4_ =
                                       iVar228 + iVar222 + SUB164(ZEXT1216((undefined1  [12])0x0),8)
                                  ;
                                  auVar154._12_4_ = iVar229 + iVar223;
                                  auVar158 = vpshufd_avx(auVar154,0xee);
                                  auVar155._0_4_ = iVar224 + iVar170 + auVar158._0_4_;
                                  auVar155._4_4_ = iVar227 + iVar221 + auVar158._4_4_;
                                  auVar155._8_4_ = auVar154._8_4_ + auVar158._8_4_;
                                  auVar155._12_4_ = iVar229 + iVar223 + auVar158._12_4_;
                                  auVar158 = vpshufd_avx(auVar155,0x55);
                                  uVar169 = auVar155._0_4_ + auVar158._0_4_;
                                  if (uVar176 != bVar188) {
                                    uVar202 = uVar191;
                                    if ((bVar188 & 0xc) != 0) goto code_r0x002f6424;
                                    lVar193 = 0;
                                    do {
                                      lVar1 = lVar193 * 2;
                                      pcVar3 = puVar197 + lVar193;
                                      lVar193 = lVar193 + 1;
                                      uVar169 = uVar169 + (int)*pcVar3 *
                                                          (int)*(short *)(lVar173 + lVar1);
                                    } while (lVar180 - uVar191 != lVar193);
                                  }
                                }
                                iVar170 = (int)(uVar169 + 0x80) >> 8;
                                if (iVar170 < -0x7e) {
                                  iVar170 = -0x7f;
                                }
                                if (0x7e < iVar170) {
                                  iVar170 = 0x7f;
                                }
                                lVar203 = lVar203 + 0x80;
                                lVar173 = lVar173 + 0x80;
                                lVar192 = lVar192 + 0x80;
                                pauVar201[lVar216 * 2][lVar204] = (char)iVar170;
                                lVar204 = lVar204 + 1;
                              } while (lVar204 != 0x40);
                              lVar212 = lVar212 + 0x40;
                              puVar197 = puVar197 + 0x40;
                              puVar211 = puVar211 + 0x40;
                              lVar216 = lVar216 + 1;
                            } while (lVar216 != 0x40);
                            auVar10._8_8_ = 0;
                            auVar10._0_8_ = *(ulong *)*pauVar201;
                            auVar225 = vpmovsxbd_avx2(auVar10);
                            auVar11._8_8_ = 0;
                            auVar11._0_8_ = *(ulong *)(*pauVar201 + 8);
                            auVar230 = vpmovsxbd_avx2(auVar11);
                            auVar12._8_8_ = 0;
                            auVar12._0_8_ = *(ulong *)(*pauVar201 + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar12);
                            auVar13._8_8_ = 0;
                            auVar13._0_8_ = *(ulong *)(*pauVar201 + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar13);
                            auVar232[4] = bVar148;
                            auVar232._5_3_ = 0;
                            auVar232[8] = bVar148;
                            auVar232._9_3_ = 0;
                            auVar232[0xc] = bVar148;
                            auVar232._13_3_ = 0;
                            auVar232[0x10] = bVar148;
                            auVar232._17_3_ = 0;
                            auVar232[0x14] = bVar148;
                            auVar232._21_3_ = 0;
                            auVar232[0x18] = bVar148;
                            auVar232._25_3_ = 0;
                            auVar232[0x1c] = bVar148;
                            auVar232._29_3_ = 0;
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            *pauVar201 = auVar233;
                            auVar14._8_8_ = 0;
                            auVar14._0_8_ = *(ulong *)pauVar201[0xe];
                            auVar225 = vpmovsxbd_avx2(auVar14);
                            auVar15._8_8_ = 0;
                            auVar15._0_8_ = *(ulong *)(pauVar201[0xe] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar15);
                            auVar16._8_8_ = 0;
                            auVar16._0_8_ = *(ulong *)(pauVar201[0xe] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar16);
                            auVar17._8_8_ = 0;
                            auVar17._0_8_ = *(ulong *)(pauVar201[0xe] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar17);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0xe] = auVar233;
                            auVar18._8_8_ = 0;
                            auVar18._0_8_ = *(ulong *)pauVar201[1];
                            auVar225 = vpmovsxbd_avx2(auVar18);
                            auVar19._8_8_ = 0;
                            auVar19._0_8_ = *(ulong *)(pauVar201[1] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar19);
                            auVar20._8_8_ = 0;
                            auVar20._0_8_ = *(ulong *)(pauVar201[1] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar20);
                            auVar21._8_8_ = 0;
                            auVar21._0_8_ = *(ulong *)(pauVar201[1] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar21);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[1] = auVar233;
                            auVar22._8_8_ = 0;
                            auVar22._0_8_ = *(ulong *)pauVar201[0xf];
                            auVar225 = vpmovsxbd_avx2(auVar22);
                            auVar23._8_8_ = 0;
                            auVar23._0_8_ = *(ulong *)(pauVar201[0xf] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar23);
                            auVar24._8_8_ = 0;
                            auVar24._0_8_ = *(ulong *)(pauVar201[0xf] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar24);
                            auVar25._8_8_ = 0;
                            auVar25._0_8_ = *(ulong *)(pauVar201[0xf] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar25);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0xf] = auVar233;
                            auVar26._8_8_ = 0;
                            auVar26._0_8_ = *(ulong *)pauVar201[0x10];
                            auVar225 = vpmovsxbd_avx2(auVar26);
                            auVar27._8_8_ = 0;
                            auVar27._0_8_ = *(ulong *)(pauVar201[0x10] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar27);
                            auVar28._8_8_ = 0;
                            auVar28._0_8_ = *(ulong *)(pauVar201[0x10] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar28);
                            auVar29._8_8_ = 0;
                            auVar29._0_8_ = *(ulong *)(pauVar201[0x10] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar29);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x10] = auVar233;
                            auVar30._8_8_ = 0;
                            auVar30._0_8_ = *(ulong *)pauVar201[0x1e];
                            auVar225 = vpmovsxbd_avx2(auVar30);
                            auVar31._8_8_ = 0;
                            auVar31._0_8_ = *(ulong *)(pauVar201[0x1e] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar31);
                            auVar32._8_8_ = 0;
                            auVar32._0_8_ = *(ulong *)(pauVar201[0x1e] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar32);
                            auVar33._8_8_ = 0;
                            auVar33._0_8_ = *(ulong *)(pauVar201[0x1e] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar33);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x1e] = auVar233;
                            auVar34._8_8_ = 0;
                            auVar34._0_8_ = *(ulong *)pauVar201[0x11];
                            auVar225 = vpmovsxbd_avx2(auVar34);
                            auVar35._8_8_ = 0;
                            auVar35._0_8_ = *(ulong *)(pauVar201[0x11] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar35);
                            auVar36._8_8_ = 0;
                            auVar36._0_8_ = *(ulong *)(pauVar201[0x11] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar36);
                            auVar37._8_8_ = 0;
                            auVar37._0_8_ = *(ulong *)(pauVar201[0x11] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar37);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x11] = auVar233;
                            auVar38._8_8_ = 0;
                            auVar38._0_8_ = *(ulong *)pauVar201[0x1f];
                            auVar225 = vpmovsxbd_avx2(auVar38);
                            auVar39._8_8_ = 0;
                            auVar39._0_8_ = *(ulong *)(pauVar201[0x1f] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar39);
                            auVar40._8_8_ = 0;
                            auVar40._0_8_ = *(ulong *)(pauVar201[0x1f] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar40);
                            auVar41._8_8_ = 0;
                            auVar41._0_8_ = *(ulong *)(pauVar201[0x1f] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar41);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x1f] = auVar233;
                            auVar42._8_8_ = 0;
                            auVar42._0_8_ = *(ulong *)pauVar201[0x20];
                            auVar225 = vpmovsxbd_avx2(auVar42);
                            auVar43._8_8_ = 0;
                            auVar43._0_8_ = *(ulong *)(pauVar201[0x20] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar43);
                            auVar44._8_8_ = 0;
                            auVar44._0_8_ = *(ulong *)(pauVar201[0x20] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar44);
                            auVar45._8_8_ = 0;
                            auVar45._0_8_ = *(ulong *)(pauVar201[0x20] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar45);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x20] = auVar233;
                            auVar46._8_8_ = 0;
                            auVar46._0_8_ = *(ulong *)pauVar201[0x2e];
                            auVar225 = vpmovsxbd_avx2(auVar46);
                            auVar47._8_8_ = 0;
                            auVar47._0_8_ = *(ulong *)(pauVar201[0x2e] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar47);
                            auVar48._8_8_ = 0;
                            auVar48._0_8_ = *(ulong *)(pauVar201[0x2e] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar48);
                            auVar49._8_8_ = 0;
                            auVar49._0_8_ = *(ulong *)(pauVar201[0x2e] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar49);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x2e] = auVar233;
                            auVar50._8_8_ = 0;
                            auVar50._0_8_ = *(ulong *)pauVar201[0x21];
                            auVar225 = vpmovsxbd_avx2(auVar50);
                            auVar51._8_8_ = 0;
                            auVar51._0_8_ = *(ulong *)(pauVar201[0x21] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar51);
                            auVar52._8_8_ = 0;
                            auVar52._0_8_ = *(ulong *)(pauVar201[0x21] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar52);
                            auVar53._8_8_ = 0;
                            auVar53._0_8_ = *(ulong *)(pauVar201[0x21] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar53);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x21] = auVar233;
                            auVar54._8_8_ = 0;
                            auVar54._0_8_ = *(ulong *)pauVar201[0x2f];
                            auVar225 = vpmovsxbd_avx2(auVar54);
                            auVar55._8_8_ = 0;
                            auVar55._0_8_ = *(ulong *)(pauVar201[0x2f] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar55);
                            auVar56._8_8_ = 0;
                            auVar56._0_8_ = *(ulong *)(pauVar201[0x2f] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar56);
                            auVar57._8_8_ = 0;
                            auVar57._0_8_ = *(ulong *)(pauVar201[0x2f] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar57);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x2f] = auVar233;
                            auVar58._8_8_ = 0;
                            auVar58._0_8_ = *(ulong *)pauVar201[0x30];
                            auVar225 = vpmovsxbd_avx2(auVar58);
                            auVar59._8_8_ = 0;
                            auVar59._0_8_ = *(ulong *)(pauVar201[0x30] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar59);
                            auVar60._8_8_ = 0;
                            auVar60._0_8_ = *(ulong *)(pauVar201[0x30] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar60);
                            auVar61._8_8_ = 0;
                            auVar61._0_8_ = *(ulong *)(pauVar201[0x30] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar61);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x30] = auVar233;
                            auVar62._8_8_ = 0;
                            auVar62._0_8_ = *(ulong *)pauVar201[0x3e];
                            auVar225 = vpmovsxbd_avx2(auVar62);
                            auVar63._8_8_ = 0;
                            auVar63._0_8_ = *(ulong *)(pauVar201[0x3e] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar63);
                            auVar64._8_8_ = 0;
                            auVar64._0_8_ = *(ulong *)(pauVar201[0x3e] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar64);
                            auVar65._8_8_ = 0;
                            auVar65._0_8_ = *(ulong *)(pauVar201[0x3e] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar65);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x3e] = auVar233;
                            auVar66._8_8_ = 0;
                            auVar66._0_8_ = *(ulong *)pauVar201[0x31];
                            auVar225 = vpmovsxbd_avx2(auVar66);
                            auVar67._8_8_ = 0;
                            auVar67._0_8_ = *(ulong *)(pauVar201[0x31] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar67);
                            auVar68._8_8_ = 0;
                            auVar68._0_8_ = *(ulong *)(pauVar201[0x31] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar68);
                            auVar69._8_8_ = 0;
                            auVar69._0_8_ = *(ulong *)(pauVar201[0x31] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar69);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x31] = auVar233;
                            auVar70._8_8_ = 0;
                            auVar70._0_8_ = *(ulong *)pauVar201[0x3f];
                            auVar225 = vpmovsxbd_avx2(auVar70);
                            auVar71._8_8_ = 0;
                            auVar71._0_8_ = *(ulong *)(pauVar201[0x3f] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar71);
                            auVar72._8_8_ = 0;
                            auVar72._0_8_ = *(ulong *)(pauVar201[0x3f] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar72);
                            auVar73._8_8_ = 0;
                            auVar73._0_8_ = *(ulong *)(pauVar201[0x3f] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar73);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x3f] = auVar233;
                            auVar74._8_8_ = 0;
                            auVar74._0_8_ = *(ulong *)pauVar201[0x40];
                            auVar225 = vpmovsxbd_avx2(auVar74);
                            auVar75._8_8_ = 0;
                            auVar75._0_8_ = *(ulong *)(pauVar201[0x40] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar75);
                            auVar76._8_8_ = 0;
                            auVar76._0_8_ = *(ulong *)(pauVar201[0x40] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar76);
                            auVar77._8_8_ = 0;
                            auVar77._0_8_ = *(ulong *)(pauVar201[0x40] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar77);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x40] = auVar233;
                            auVar78._8_8_ = 0;
                            auVar78._0_8_ = *(ulong *)pauVar201[0x4e];
                            auVar225 = vpmovsxbd_avx2(auVar78);
                            auVar79._8_8_ = 0;
                            auVar79._0_8_ = *(ulong *)(pauVar201[0x4e] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar79);
                            auVar80._8_8_ = 0;
                            auVar80._0_8_ = *(ulong *)(pauVar201[0x4e] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar80);
                            auVar81._8_8_ = 0;
                            auVar81._0_8_ = *(ulong *)(pauVar201[0x4e] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar81);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x4e] = auVar233;
                            auVar82._8_8_ = 0;
                            auVar82._0_8_ = *(ulong *)pauVar201[0x41];
                            auVar225 = vpmovsxbd_avx2(auVar82);
                            auVar83._8_8_ = 0;
                            auVar83._0_8_ = *(ulong *)(pauVar201[0x41] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar83);
                            auVar84._8_8_ = 0;
                            auVar84._0_8_ = *(ulong *)(pauVar201[0x41] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar84);
                            auVar85._8_8_ = 0;
                            auVar85._0_8_ = *(ulong *)(pauVar201[0x41] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar85);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x41] = auVar233;
                            auVar86._8_8_ = 0;
                            auVar86._0_8_ = *(ulong *)pauVar201[0x4f];
                            auVar225 = vpmovsxbd_avx2(auVar86);
                            auVar87._8_8_ = 0;
                            auVar87._0_8_ = *(ulong *)(pauVar201[0x4f] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar87);
                            auVar88._8_8_ = 0;
                            auVar88._0_8_ = *(ulong *)(pauVar201[0x4f] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar88);
                            auVar89._8_8_ = 0;
                            auVar89._0_8_ = *(ulong *)(pauVar201[0x4f] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar89);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x4f] = auVar233;
                            auVar90._8_8_ = 0;
                            auVar90._0_8_ = *(ulong *)pauVar201[0x50];
                            auVar225 = vpmovsxbd_avx2(auVar90);
                            auVar91._8_8_ = 0;
                            auVar91._0_8_ = *(ulong *)(pauVar201[0x50] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar91);
                            auVar92._8_8_ = 0;
                            auVar92._0_8_ = *(ulong *)(pauVar201[0x50] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar92);
                            auVar93._8_8_ = 0;
                            auVar93._0_8_ = *(ulong *)(pauVar201[0x50] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar93);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x50] = auVar233;
                            auVar94._8_8_ = 0;
                            auVar94._0_8_ = *(ulong *)pauVar201[0x5e];
                            auVar225 = vpmovsxbd_avx2(auVar94);
                            auVar95._8_8_ = 0;
                            auVar95._0_8_ = *(ulong *)(pauVar201[0x5e] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar95);
                            auVar96._8_8_ = 0;
                            auVar96._0_8_ = *(ulong *)(pauVar201[0x5e] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar96);
                            auVar97._8_8_ = 0;
                            auVar97._0_8_ = *(ulong *)(pauVar201[0x5e] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar97);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x5e] = auVar233;
                            auVar98._8_8_ = 0;
                            auVar98._0_8_ = *(ulong *)pauVar201[0x51];
                            auVar225 = vpmovsxbd_avx2(auVar98);
                            auVar99._8_8_ = 0;
                            auVar99._0_8_ = *(ulong *)(pauVar201[0x51] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar99);
                            auVar100._8_8_ = 0;
                            auVar100._0_8_ = *(ulong *)(pauVar201[0x51] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar100);
                            auVar101._8_8_ = 0;
                            auVar101._0_8_ = *(ulong *)(pauVar201[0x51] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar101);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x51] = auVar233;
                            auVar102._8_8_ = 0;
                            auVar102._0_8_ = *(ulong *)pauVar201[0x5f];
                            auVar225 = vpmovsxbd_avx2(auVar102);
                            auVar103._8_8_ = 0;
                            auVar103._0_8_ = *(ulong *)(pauVar201[0x5f] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar103);
                            auVar104._8_8_ = 0;
                            auVar104._0_8_ = *(ulong *)(pauVar201[0x5f] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar104);
                            auVar105._8_8_ = 0;
                            auVar105._0_8_ = *(ulong *)(pauVar201[0x5f] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar105);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x5f] = auVar233;
                            auVar106._8_8_ = 0;
                            auVar106._0_8_ = *(ulong *)pauVar201[0x60];
                            auVar225 = vpmovsxbd_avx2(auVar106);
                            auVar107._8_8_ = 0;
                            auVar107._0_8_ = *(ulong *)(pauVar201[0x60] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar107);
                            auVar108._8_8_ = 0;
                            auVar108._0_8_ = *(ulong *)(pauVar201[0x60] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar108);
                            auVar109._8_8_ = 0;
                            auVar109._0_8_ = *(ulong *)(pauVar201[0x60] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar109);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x60] = auVar233;
                            auVar110._8_8_ = 0;
                            auVar110._0_8_ = *(ulong *)pauVar201[0x6e];
                            auVar225 = vpmovsxbd_avx2(auVar110);
                            auVar111._8_8_ = 0;
                            auVar111._0_8_ = *(ulong *)(pauVar201[0x6e] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar111);
                            auVar112._8_8_ = 0;
                            auVar112._0_8_ = *(ulong *)(pauVar201[0x6e] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar112);
                            auVar113._8_8_ = 0;
                            auVar113._0_8_ = *(ulong *)(pauVar201[0x6e] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar113);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x6e] = auVar233;
                            auVar114._8_8_ = 0;
                            auVar114._0_8_ = *(ulong *)pauVar201[0x61];
                            auVar225 = vpmovsxbd_avx2(auVar114);
                            auVar115._8_8_ = 0;
                            auVar115._0_8_ = *(ulong *)(pauVar201[0x61] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar115);
                            auVar116._8_8_ = 0;
                            auVar116._0_8_ = *(ulong *)(pauVar201[0x61] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar116);
                            auVar117._8_8_ = 0;
                            auVar117._0_8_ = *(ulong *)(pauVar201[0x61] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar117);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x61] = auVar233;
                            auVar118._8_8_ = 0;
                            auVar118._0_8_ = *(ulong *)pauVar201[0x6f];
                            auVar225 = vpmovsxbd_avx2(auVar118);
                            auVar119._8_8_ = 0;
                            auVar119._0_8_ = *(ulong *)(pauVar201[0x6f] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar119);
                            auVar120._8_8_ = 0;
                            auVar120._0_8_ = *(ulong *)(pauVar201[0x6f] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar120);
                            auVar121._8_8_ = 0;
                            auVar121._0_8_ = *(ulong *)(pauVar201[0x6f] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar121);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x6f] = auVar233;
                            auVar122._8_8_ = 0;
                            auVar122._0_8_ = *(ulong *)pauVar201[0x70];
                            auVar225 = vpmovsxbd_avx2(auVar122);
                            auVar123._8_8_ = 0;
                            auVar123._0_8_ = *(ulong *)(pauVar201[0x70] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar123);
                            auVar124._8_8_ = 0;
                            auVar124._0_8_ = *(ulong *)(pauVar201[0x70] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar124);
                            auVar125._8_8_ = 0;
                            auVar125._0_8_ = *(ulong *)(pauVar201[0x70] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar125);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x70] = auVar233;
                            auVar126._8_8_ = 0;
                            auVar126._0_8_ = *(ulong *)pauVar201[0x7e];
                            auVar225 = vpmovsxbd_avx2(auVar126);
                            auVar127._8_8_ = 0;
                            auVar127._0_8_ = *(ulong *)(pauVar201[0x7e] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar127);
                            auVar128._8_8_ = 0;
                            auVar128._0_8_ = *(ulong *)(pauVar201[0x7e] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar128);
                            auVar129._8_8_ = 0;
                            auVar129._0_8_ = *(ulong *)(pauVar201[0x7e] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar129);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x7e] = auVar233;
                            auVar130._8_8_ = 0;
                            auVar130._0_8_ = *(ulong *)pauVar201[0x71];
                            auVar225 = vpmovsxbd_avx2(auVar130);
                            auVar131._8_8_ = 0;
                            auVar131._0_8_ = *(ulong *)(pauVar201[0x71] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar131);
                            auVar132._8_8_ = 0;
                            auVar132._0_8_ = *(ulong *)(pauVar201[0x71] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar132);
                            auVar133._8_8_ = 0;
                            auVar133._0_8_ = *(ulong *)(pauVar201[0x71] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar133);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar225 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar225,7);
                            auVar230 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar233 = vpsrld_avx2(auVar233,7);
                            auVar233 = vpand_avx2(auVar235,auVar233);
                            auVar231 = vpand_avx2(auVar235,auVar231);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar225 = vpand_avx2(auVar235,auVar225);
                            auVar233 = vpackusdw_avx2(auVar231,auVar233);
                            auVar231 = vpackusdw_avx2(auVar225,auVar230);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar231 = vpermq_avx2(auVar231,0xd8);
                            auVar233 = vpackuswb_avx2(auVar231,auVar233);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            pauVar201[0x71] = auVar233;
                            auVar134._8_8_ = 0;
                            auVar134._0_8_ = *(ulong *)(pauVar201[0x7f] + 8);
                            auVar230 = vpmovsxbd_avx2(auVar134);
                            auVar135._8_8_ = 0;
                            auVar135._0_8_ = *(ulong *)(pauVar201[0x7f] + 0x10);
                            auVar231 = vpmovsxbd_avx2(auVar135);
                            auVar136._8_8_ = 0;
                            auVar136._0_8_ = *(ulong *)(pauVar201[0x7f] + 0x18);
                            auVar233 = vpmovsxbd_avx2(auVar136);
                            auVar137._8_8_ = 0;
                            auVar137._0_8_ = *(ulong *)pauVar201[0x7f];
                            auVar225 = vpmovsxbd_avx2(auVar137);
                            auVar233 = vpmaddwd_avx2(auVar232,auVar233);
                            auVar231 = vpmaddwd_avx2(auVar232,auVar231);
                            auVar230 = vpmaddwd_avx2(auVar232,auVar230);
                            auVar232 = vpmaddwd_avx2(auVar232,auVar225);
                            auVar225 = vpsrld_avx2(auVar230,7);
                            auVar231 = vpsrld_avx2(auVar231,7);
                            auVar230 = vpsrld_avx2(auVar232,7);
                            auVar232 = vpsrld_avx2(auVar233,7);
                            auVar232 = vpand_avx2(auVar235,auVar232);
                            auVar233 = vpand_avx2(auVar235,auVar231);
                            auVar231 = vpand_avx2(auVar235,auVar225);
                            auVar230 = vpand_avx2(auVar235,auVar230);
                            auVar232 = vpackusdw_avx2(auVar233,auVar232);
                            auVar233 = vpackusdw_avx2(auVar230,auVar231);
                            auVar232 = vpermq_avx2(auVar232,0xd8);
                            auVar233 = vpermq_avx2(auVar233,0xd8);
                            auVar232 = vpackuswb_avx2(auVar233,auVar232);
                            auVar232 = vpermq_avx2(auVar232,0xd8);
                            pauVar201[0x7f] = auVar232;
                            *(uint *)(lVar185 + 0xa9000 + uVar195 * 4) = uVar167 | uVar168;
                          }
                        }
                        sVar174 = -(&sStack_2432)[lVar217 * 0x600 + uVar172 * 6];
                        if ((uStack_2bcc & 1) == 0) {
                          sVar174 = (&sStack_2432)[lVar217 * 0x600 + uVar172 * 6];
                        }
                        iVar170 = (int)sVar174;
                        lVar185 = uVar200 * 0x40 + lVar185 + (ulong)bVar187 * 0x1000 +
                                  (ulong)((uStack_2bcc +
                                           ((uint)(((ulong)uStack_2bcc & 0xffff) >> 3) / 7) * 8 &
                                          0x38) << 6) + uVar207 * 0xd000 + uVar186;
                        *pcVar2 = (char)(*(char *)(uVar179 + lVar185) * iVar170 >> (uVar166 & 0x1f))
                        ;
                        pcVar2[1] = (char)(*(char *)(uVar179 + 1 + lVar185) * iVar170 >>
                                          (uVar166 & 0x1f));
                        pcVar2[2] = (char)(*(char *)(uVar179 + 2 + lVar185) * iVar170 >>
                                          (uVar166 & 0x1f));
                        pcVar2[3] = (char)(*(char *)(uVar179 + 3 + lVar185) * iVar170 >>
                                          (uVar166 & 0x1f));
                        pcVar2[4] = (char)(*(char *)(uVar179 + 4 + lVar185) * iVar170 >>
                                          (uVar166 & 0x1f));
                        pcVar2[5] = (char)(*(char *)(uVar179 + 5 + lVar185) * iVar170 >>
                                          (uVar166 & 0x1f));
                        pcVar2[6] = (char)(*(char *)(uVar179 + 6 + lVar185) * iVar170 >>
                                          (uVar166 & 0x1f));
                        pcVar2[7] = (char)(*(char *)(uVar179 + 7 + lVar185) * iVar170 >>
                                          (uVar166 & 0x1f));
                        pcVar3 = pcVar2 + lVar178 * 2;
                        pcVar2[lVar178] =
                             (char)(*(char *)(uVar179 + 0x40 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 + 1] =
                             (char)(*(char *)(uVar179 + 0x41 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 + 2] =
                             (char)(*(char *)(uVar179 + 0x42 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 + 3] =
                             (char)(*(char *)(uVar179 + 0x43 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 + 4] =
                             (char)(*(char *)(uVar179 + 0x44 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 + 5] =
                             (char)(*(char *)(uVar179 + 0x45 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 + 6] =
                             (char)(*(char *)(uVar179 + 0x46 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 + 7] =
                             (char)(*(char *)(uVar179 + 0x47 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2] =
                             (char)(*(char *)(uVar179 + 0x80 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2 + 1] =
                             (char)(*(char *)(uVar179 + 0x81 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2 + 2] =
                             (char)(*(char *)(uVar179 + 0x82 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2 + 3] =
                             (char)(*(char *)(uVar179 + 0x83 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2 + 4] =
                             (char)(*(char *)(uVar179 + 0x84 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2 + 5] =
                             (char)(*(char *)(uVar179 + 0x85 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2 + 6] =
                             (char)(*(char *)(uVar179 + 0x86 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar2[lVar178 * 2 + 7] =
                             (char)(*(char *)(uVar179 + 0x87 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4 = pcVar3 + lVar178 * 2;
                        pcVar3[lVar178] =
                             (char)(*(char *)(uVar179 + 0xc0 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 + 1] =
                             (char)(*(char *)(uVar179 + 0xc1 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 + 2] =
                             (char)(*(char *)(uVar179 + 0xc2 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 + 3] =
                             (char)(*(char *)(uVar179 + 0xc3 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 + 4] =
                             (char)(*(char *)(uVar179 + 0xc4 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 + 5] =
                             (char)(*(char *)(uVar179 + 0xc5 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 + 6] =
                             (char)(*(char *)(uVar179 + 0xc6 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 + 7] =
                             (char)(*(char *)(uVar179 + 199 + lVar185) * iVar170 >> (uVar166 & 0x1f)
                                   );
                        pcVar3[lVar178 * 2] =
                             (char)(*(char *)(uVar179 + 0x100 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 * 2 + 1] =
                             (char)(*(char *)(uVar179 + 0x101 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 * 2 + 2] =
                             (char)(*(char *)(uVar179 + 0x102 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 * 2 + 3] =
                             (char)(*(char *)(uVar179 + 0x103 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 * 2 + 4] =
                             (char)(*(char *)(uVar179 + 0x104 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 * 2 + 5] =
                             (char)(*(char *)(uVar179 + 0x105 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 * 2 + 6] =
                             (char)(*(char *)(uVar179 + 0x106 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar3[lVar178 * 2 + 7] =
                             (char)(*(char *)(uVar179 + 0x107 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5 = pcVar4 + lVar178 * 2;
                        pcVar4[lVar178] =
                             (char)(*(char *)(uVar179 + 0x140 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 + 1] =
                             (char)(*(char *)(uVar179 + 0x141 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 + 2] =
                             (char)(*(char *)(uVar179 + 0x142 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 + 3] =
                             (char)(*(char *)(uVar179 + 0x143 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 + 4] =
                             (char)(*(char *)(uVar179 + 0x144 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 + 5] =
                             (char)(*(char *)(uVar179 + 0x145 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 + 6] =
                             (char)(*(char *)(uVar179 + 0x146 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 + 7] =
                             (char)(*(char *)(uVar179 + 0x147 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2] =
                             (char)(*(char *)(uVar179 + 0x180 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2 + 1] =
                             (char)(*(char *)(uVar179 + 0x181 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2 + 2] =
                             (char)(*(char *)(uVar179 + 0x182 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2 + 3] =
                             (char)(*(char *)(uVar179 + 0x183 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2 + 4] =
                             (char)(*(char *)(uVar179 + 0x184 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2 + 5] =
                             (char)(*(char *)(uVar179 + 0x185 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2 + 6] =
                             (char)(*(char *)(uVar179 + 0x186 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar4[lVar178 * 2 + 7] =
                             (char)(*(char *)(uVar179 + 0x187 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178] =
                             (char)(*(char *)(uVar179 + 0x1c0 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178 + 1] =
                             (char)(*(char *)(uVar179 + 0x1c1 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178 + 2] =
                             (char)(*(char *)(uVar179 + 0x1c2 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178 + 3] =
                             (char)(*(char *)(uVar179 + 0x1c3 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178 + 4] =
                             (char)(*(char *)(uVar179 + 0x1c4 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178 + 5] =
                             (char)(*(char *)(uVar179 + 0x1c5 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178 + 6] =
                             (char)(*(char *)(uVar179 + 0x1c6 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        pcVar5[lVar178 + 7] =
                             (char)(*(char *)(uVar179 + 0x1c7 + lVar185) * iVar170 >>
                                   (uVar166 & 0x1f));
                        if (uVar213 != 0) {
                          cVar181 = *pcVar2;
                          *pcVar2 = (char)((uint)((int)pcVar2[-1] + cVar181 * 2 + (int)pcVar2[1]) >>
                                          2);
                          pcVar2[-1] = (char)((uint)((int)pcVar2[-2] + (int)cVar181 + pcVar2[-1] * 2
                                                    ) >> 2);
                          cVar181 = pcVar2[lVar178];
                          pcVar2[lVar178] =
                               (char)((uint)((int)pcVar2[lVar178 + -1] + cVar181 * 2 +
                                            (int)pcVar2[lVar178 + 1]) >> 2);
                          pcVar2[lVar178 + -1] =
                               (char)((uint)((int)pcVar2[lVar178 + -2] + (int)cVar181 +
                                            pcVar2[lVar178 + -1] * 2) >> 2);
                          cVar181 = *pcVar3;
                          *pcVar3 = (char)((uint)((int)pcVar3[-1] + cVar181 * 2 + (int)pcVar3[1]) >>
                                          2);
                          pcVar3[-1] = (char)((uint)((int)pcVar3[-2] + (int)cVar181 + pcVar3[-1] * 2
                                                    ) >> 2);
                          cVar181 = pcVar3[lVar178];
                          pcVar3[lVar178] =
                               (char)((uint)((int)pcVar3[lVar178 + -1] + cVar181 * 2 +
                                            (int)pcVar3[lVar178 + 1]) >> 2);
                          pcVar3[lVar178 + -1] =
                               (char)((uint)((int)pcVar3[lVar178 + -2] + (int)cVar181 +
                                            pcVar3[lVar178 + -1] * 2) >> 2);
                          cVar181 = *pcVar4;
                          *pcVar4 = (char)((uint)((int)pcVar4[-1] + cVar181 * 2 + (int)pcVar4[1]) >>
                                          2);
                          pcVar4[-1] = (char)((uint)((int)pcVar4[-2] + (int)cVar181 + pcVar4[-1] * 2
                                                    ) >> 2);
                          cVar181 = pcVar4[lVar178];
                          pcVar4[lVar178] =
                               (char)((uint)((int)pcVar4[lVar178 + -1] + cVar181 * 2 +
                                            (int)pcVar4[lVar178 + 1]) >> 2);
                          pcVar4[lVar178 + -1] =
                               (char)((uint)((int)pcVar4[lVar178 + -2] + (int)cVar181 +
                                            pcVar4[lVar178 + -1] * 2) >> 2);
                          cVar181 = *pcVar5;
                          *pcVar5 = (char)((uint)((int)pcVar5[-1] + cVar181 * 2 + (int)pcVar5[1]) >>
                                          2);
                          pcVar5[-1] = (char)((uint)((int)pcVar5[-2] + (int)cVar181 + pcVar5[-1] * 2
                                                    ) >> 2);
                          cVar181 = pcVar5[lVar178];
                          pcVar5[lVar178] =
                               (char)((uint)((int)pcVar5[lVar178 + -1] + cVar181 * 2 +
                                            (int)pcVar5[lVar178 + 1]) >> 2);
                          pcVar5[lVar178 + -1] =
                               (char)((uint)((int)pcVar5[lVar178 + -2] + (int)cVar181 +
                                            pcVar5[lVar178 + -1] * 2) >> 2);
                        }
                        goto code_r0x002f60f4;
                      }
                    }
code_r0x002f6090:
                    pcVar2[0] = '\0';
                    pcVar2[1] = '\0';
                    pcVar2[2] = '\0';
                    pcVar2[3] = '\0';
                    pcVar2[4] = '\0';
                    pcVar2[5] = '\0';
                    pcVar2[6] = '\0';
                    pcVar2[7] = '\0';
                    pcVar3 = pcVar2 + lVar178;
                    pcVar3[0] = '\0';
                    pcVar3[1] = '\0';
                    pcVar3[2] = '\0';
                    pcVar3[3] = '\0';
                    pcVar3[4] = '\0';
                    pcVar3[5] = '\0';
                    pcVar3[6] = '\0';
                    pcVar3[7] = '\0';
                    pcVar3 = pcVar2 + lVar178 * 2;
                    pcVar3[0] = '\0';
                    pcVar3[1] = '\0';
                    pcVar3[2] = '\0';
                    pcVar3[3] = '\0';
                    pcVar3[4] = '\0';
                    pcVar3[5] = '\0';
                    pcVar3[6] = '\0';
                    pcVar3[7] = '\0';
                    pcVar3 = pcVar2 + lVar178 * 3;
                    pcVar3[0] = '\0';
                    pcVar3[1] = '\0';
                    pcVar3[2] = '\0';
                    pcVar3[3] = '\0';
                    pcVar3[4] = '\0';
                    pcVar3[5] = '\0';
                    pcVar3[6] = '\0';
                    pcVar3[7] = '\0';
                    pcVar3 = pcVar2 + lVar178 * 4;
                    pcVar3[0] = '\0';
                    pcVar3[1] = '\0';
                    pcVar3[2] = '\0';
                    pcVar3[3] = '\0';
                    pcVar3[4] = '\0';
                    pcVar3[5] = '\0';
                    pcVar3[6] = '\0';
                    pcVar3[7] = '\0';
                    pcVar3 = pcVar2 + lVar178 * 5;
                    pcVar3[0] = '\0';
                    pcVar3[1] = '\0';
                    pcVar3[2] = '\0';
                    pcVar3[3] = '\0';
                    pcVar3[4] = '\0';
                    pcVar3[5] = '\0';
                    pcVar3[6] = '\0';
                    pcVar3[7] = '\0';
                    pcVar3 = pcVar2 + lVar178 * 6;
                    pcVar3[0] = '\0';
                    pcVar3[1] = '\0';
                    pcVar3[2] = '\0';
                    pcVar3[3] = '\0';
                    pcVar3[4] = '\0';
                    pcVar3[5] = '\0';
                    pcVar3[6] = '\0';
                    pcVar3[7] = '\0';
                    pcVar2 = pcVar2 + lVar178 * 7;
                    pcVar2[0] = '\0';
                    pcVar2[1] = '\0';
                    pcVar2[2] = '\0';
                    pcVar2[3] = '\0';
                    pcVar2[4] = '\0';
                    pcVar2[5] = '\0';
                    pcVar2[6] = '\0';
                    pcVar2[7] = '\0';
code_r0x002f60f4:
                    uVar186 = 8;
                    bVar218 = false;
                  } while (bVar194);
                  uVar200 = 8;
                  bVar218 = false;
                } while (bVar219);
                uStack_2b88 = uStack_2b88 + 0x10;
                uStack_2bcc = uVar165;
              } while (uStack_2b88 < uVar206);
              uStack_2ba0 = uStack_2ba0 + 0x10;
            } while (uStack_2ba0 < uVar199);
            bVar218 = uVar198 < (uVar199 - 1) * lVar177 + uStack_2be8 + uVar206;
            bVar219 = uStack_2be8 < (uVar199 - 1) * lVar178 + uVar198 + uVar206;
            uVar179 = (ulong)(uStack_2bec & 0x7fffffe0);
            uVar200 = 0;
            uVar165 = uStack_2bec & 0x7ffffff8;
            do {
              if (uStack_2bec < 8 || ((int)(uVar190 | uVar175) < 0 || bVar219 && bVar218)) {
                uVar209 = 0;
code_r0x002f7e90:
                do {
                  uVar176 = (int)*(char *)(uVar198 + uVar209) +
                            (uint)*(byte *)(uStack_2be8 + uVar209);
                  uVar166 = (uint)(byte)-(-1 < (int)uVar176);
                  if (uVar176 < 0x100) {
                    uVar166 = uVar176;
                  }
                  *(char *)(uVar198 + uVar209) = (char)uVar166;
                  uVar209 = uVar209 + 1;
                } while (uVar206 != uVar209);
              }
              else {
                uVar209 = 0;
                auVar232 = auVar236._0_32_;
                if (uStack_2bec < 0x20) {
code_r0x002f7e10:
                  do {
                    auVar146._8_8_ = 0;
                    auVar146._0_8_ = *(ulong *)(uStack_2be8 + uVar209);
                    auVar230 = vpmovzxbd_avx2(auVar146);
                    auVar147._8_8_ = 0;
                    auVar147._0_8_ = *(ulong *)(uVar198 + uVar209);
                    auVar231 = vpmovsxbd_avx2(auVar147);
                    auVar160._0_4_ = auVar231._0_4_ + auVar230._0_4_;
                    auVar160._4_4_ = auVar231._4_4_ + auVar230._4_4_;
                    auVar160._8_4_ = auVar231._8_4_ + auVar230._8_4_;
                    auVar160._12_4_ = auVar231._12_4_ + auVar230._12_4_;
                    auVar233._16_4_ = auVar231._16_4_ + auVar230._16_4_;
                    auVar233._0_16_ = auVar160;
                    auVar233._20_4_ = auVar231._20_4_ + auVar230._20_4_;
                    auVar233._24_4_ = auVar231._24_4_ + auVar230._24_4_;
                    auVar233._28_4_ = auVar231._28_4_ + auVar230._28_4_;
                    auVar226._4_4_ = _UNK_005e4d44;
                    auVar226._0_4_ = _UNK_005e4d44;
                    auVar226._8_4_ = _UNK_005e4d44;
                    auVar226._12_4_ = _UNK_005e4d44;
                    auVar226._16_4_ = _UNK_005e4d44;
                    auVar226._20_4_ = _UNK_005e4d44;
                    auVar226._24_4_ = _UNK_005e4d44;
                    auVar226._28_4_ = _UNK_005e4d44;
                    auVar231 = vpmaxud_avx2(auVar233,auVar226);
                    auVar231 = vpcmpeqd_avx2(auVar233,auVar231);
                    auVar158 = vpackssdw_avx(auVar231._0_16_,auVar231._16_16_);
                    auVar231 = vpcmpgtd_avx2(auVar233,auVar232);
                    auVar158 = vpacksswb_avx(auVar158,auVar158);
                    auVar159 = vpackssdw_avx(auVar231._0_16_,auVar231._16_16_);
                    auVar159 = vpacksswb_avx(auVar159,auVar159);
                    auVar149 = vpackusdw_avx(auVar160,auVar233._16_16_);
                    auVar149 = vpackuswb_avx(auVar149,auVar149);
                    auVar158 = vpblendvb_avx(auVar149,auVar159,auVar158);
                    *(long *)(uVar198 + uVar209) = auVar158._0_8_;
                    uVar209 = uVar209 + 8;
                  } while (uVar165 != uVar209);
                  uVar209 = (ulong)uVar165;
                  if (uVar165 != uStack_2bec) goto code_r0x002f7e90;
                }
                else {
                  do {
                    auVar138._8_8_ = 0;
                    auVar138._0_8_ = *(ulong *)(uStack_2be8 + 0x18 + uVar209);
                    auVar225 = vpmovzxbd_avx2(auVar138);
                    auVar139._8_8_ = 0;
                    auVar139._0_8_ = *(ulong *)(uVar198 + 0x18 + uVar209);
                    auVar233 = vpmovsxbd_avx2(auVar139);
                    auVar140._8_8_ = 0;
                    auVar140._0_8_ = *(ulong *)(uStack_2be8 + 0x10 + uVar209);
                    auVar226 = vpmovzxbd_avx2(auVar140);
                    auVar141._8_8_ = 0;
                    auVar141._0_8_ = *(ulong *)(uStack_2be8 + uVar209);
                    auVar234 = vpmovzxbd_avx2(auVar141);
                    auVar142._8_8_ = 0;
                    auVar142._0_8_ = *(ulong *)(uStack_2be8 + 8 + uVar209);
                    auVar162 = vpmovzxbd_avx2(auVar142);
                    auVar143._8_8_ = 0;
                    auVar143._0_8_ = *(ulong *)(uVar198 + 8 + uVar209);
                    auVar230 = vpmovsxbd_avx2(auVar143);
                    auVar231._0_4_ = auVar233._0_4_ + auVar225._0_4_;
                    auVar231._4_4_ = auVar233._4_4_ + auVar225._4_4_;
                    auVar231._8_4_ = auVar233._8_4_ + auVar225._8_4_;
                    auVar231._12_4_ = auVar233._12_4_ + auVar225._12_4_;
                    auVar231._16_4_ = auVar233._16_4_ + auVar225._16_4_;
                    auVar231._20_4_ = auVar233._20_4_ + auVar225._20_4_;
                    auVar231._24_4_ = auVar233._24_4_ + auVar225._24_4_;
                    auVar231._28_4_ = auVar233._28_4_ + auVar225._28_4_;
                    auVar144._8_8_ = 0;
                    auVar144._0_8_ = *(ulong *)(uVar198 + 0x10 + uVar209);
                    auVar233 = vpmovsxbd_avx2(auVar144);
                    auVar161._0_4_ = auVar230._0_4_ + auVar162._0_4_;
                    auVar161._4_4_ = auVar230._4_4_ + auVar162._4_4_;
                    auVar161._8_4_ = auVar230._8_4_ + auVar162._8_4_;
                    auVar161._12_4_ = auVar230._12_4_ + auVar162._12_4_;
                    auVar161._16_4_ = auVar230._16_4_ + auVar162._16_4_;
                    auVar161._20_4_ = auVar230._20_4_ + auVar162._20_4_;
                    auVar161._24_4_ = auVar230._24_4_ + auVar162._24_4_;
                    auVar161._28_4_ = auVar230._28_4_ + auVar162._28_4_;
                    auVar230._0_4_ = auVar233._0_4_ + auVar226._0_4_;
                    auVar230._4_4_ = auVar233._4_4_ + auVar226._4_4_;
                    auVar230._8_4_ = auVar233._8_4_ + auVar226._8_4_;
                    auVar230._12_4_ = auVar233._12_4_ + auVar226._12_4_;
                    auVar230._16_4_ = auVar233._16_4_ + auVar226._16_4_;
                    auVar230._20_4_ = auVar233._20_4_ + auVar226._20_4_;
                    auVar230._24_4_ = auVar233._24_4_ + auVar226._24_4_;
                    auVar230._28_4_ = auVar233._28_4_ + auVar226._28_4_;
                    auVar145._8_8_ = 0;
                    auVar145._0_8_ = *(ulong *)(uVar198 + uVar209);
                    auVar233 = vpmovsxbd_avx2(auVar145);
                    auVar225._0_4_ = auVar233._0_4_ + auVar234._0_4_;
                    auVar225._4_4_ = auVar233._4_4_ + auVar234._4_4_;
                    auVar225._8_4_ = auVar233._8_4_ + auVar234._8_4_;
                    auVar225._12_4_ = auVar233._12_4_ + auVar234._12_4_;
                    auVar225._16_4_ = auVar233._16_4_ + auVar234._16_4_;
                    auVar225._20_4_ = auVar233._20_4_ + auVar234._20_4_;
                    auVar225._24_4_ = auVar233._24_4_ + auVar234._24_4_;
                    auVar225._28_4_ = auVar233._28_4_ + auVar234._28_4_;
                    auVar234._4_4_ = _UNK_005e4d44;
                    auVar234._0_4_ = _UNK_005e4d44;
                    auVar234._8_4_ = _UNK_005e4d44;
                    auVar234._12_4_ = _UNK_005e4d44;
                    auVar234._16_4_ = _UNK_005e4d44;
                    auVar234._20_4_ = _UNK_005e4d44;
                    auVar234._24_4_ = _UNK_005e4d44;
                    auVar234._28_4_ = _UNK_005e4d44;
                    auVar162 = vpcmpgtd_avx2(auVar225,auVar232);
                    auVar233 = vpmaxud_avx2(auVar231,auVar234);
                    auVar226 = vpmaxud_avx2(auVar230,auVar234);
                    auVar233 = vpcmpeqd_avx2(auVar231,auVar233);
                    auVar226 = vpcmpeqd_avx2(auVar230,auVar226);
                    auVar233 = vpackssdw_avx2(auVar226,auVar233);
                    auVar226 = vpmaxud_avx2(auVar161,auVar234);
                    auVar234 = vpmaxud_avx2(auVar225,auVar234);
                    auVar226 = vpcmpeqd_avx2(auVar161,auVar226);
                    auVar234 = vpcmpeqd_avx2(auVar225,auVar234);
                    auVar163 = vpermq_avx2(auVar233,0xd8);
                    auVar233 = vpackssdw_avx2(auVar234,auVar226);
                    auVar226 = vpcmpgtd_avx2(auVar230,auVar232);
                    auVar233 = vpermq_avx2(auVar233,0xd8);
                    auVar233 = vpacksswb_avx2(auVar233,auVar163);
                    auVar234 = vpcmpgtd_avx2(auVar231,auVar232);
                    auVar230 = vpackusdw_avx2(auVar230,auVar231);
                    auVar225 = vpackusdw_avx2(auVar225,auVar161);
                    auVar231 = vpackssdw_avx2(auVar226,auVar234);
                    auVar161 = vpcmpgtd_avx2(auVar161,auVar232);
                    auVar230 = vpermq_avx2(auVar230,0xd8);
                    auVar225 = vpermq_avx2(auVar225,0xd8);
                    auVar226 = vpermq_avx2(auVar233,0xd8);
                    auVar233 = vpackssdw_avx2(auVar162,auVar161);
                    auVar231 = vpermq_avx2(auVar231,0xd8);
                    auVar161 = vpermq_avx2(auVar233,0xd8);
                    auVar233 = vpackuswb_avx2(auVar225,auVar230);
                    auVar230 = vpermq_avx2(auVar233,0xd8);
                    auVar233 = vpacksswb_avx2(auVar161,auVar231);
                    auVar233 = vpermq_avx2(auVar233,0xd8);
                    auVar233 = vpblendvb_avx2(auVar230,auVar233,auVar226);
                    *(undefined1 (*) [32])(uVar198 + uVar209) = auVar233;
                    uVar209 = uVar209 + 0x20;
                  } while (uVar179 != uVar209);
                  if ((uStack_2bec & 0x7fffffe0) != uStack_2bec) {
                    uVar209 = uVar179;
                    if ((uStack_2bec & 0x18) == 0) goto code_r0x002f7e90;
                    goto code_r0x002f7e10;
                  }
                }
              }
              uStack_2be8 = uStack_2be8 + lVar177;
              uVar198 = uVar198 + lVar178;
              uVar200 = uVar200 + 1;
            } while (uVar200 != uVar199);
          }
        }
        lVar217 = lVar217 + 1;
        pbVar215 = pbVar215 + 0x100;
        puVar183 = puVar183 + 0x300;
      } while (lVar217 != 3);
      uVar171 = 0;
    }
  }
  return uVar171;
code_r0x002f5e00:
  uVar172 = uVar172 + 1;
  if (auStack_2a3c[lVar217] == uVar172) goto code_r0x002f6090;
  goto code_r0x002f5e0c;
}

