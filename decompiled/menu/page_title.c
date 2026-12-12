/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * page_title(uint param_1,undefined8 param_2,long param_3)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ushort *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  char *pcVar20;
  
  switch(param_1) {
  case 0x34:
    pcVar16 = (char *)0xd6cec /* "Settings Menu" */;
    break;
  case 0x35:
    pcVar16 = (char *)0xdfac7 /* "Theme" */;
    break;
  case 0x36:
    pcVar16 = (char *)0xdef28 /* "Colors" */;
    break;
  case 0x37:
    lVar7 = color_descriptor();
    uVar17 = 0x105410 /* "Header" */;
    param_3 = (lVar7 + -0x103550) % 3;
    uVar8 = (lVar7 + -0x103550) / 3 & 0xffffffff;
code_r0x000b6af4:
    pcVar16 = (char *)indexed_string(uVar17,uVar8,param_3);
    break;
  case 0x38:
    pcVar16 = (char *)0xe41ae /* "Palette" */;
    break;
  case 0x39:
    pcVar16 = (char *)0xdfacd /* "Copy from" */;
    break;
  case 0x3a:
    pcVar16 = (char *)0xe9966 /* "Fonts" */;
    break;
  case 0x3b:
    pcVar16 = (char *)0xe1e9a /* "Presets" */;
    break;
  default:
    if (param_1 == 0xc1) {
      pcVar16 = (char *)0xe2b8b /* "GUI" */;
      break;
    }
    if (param_1 == 0xe0) {
      pcVar16 = (char *)0xe2257 /* "Save & load" */;
      break;
    }
    switch(param_1) {
    case 1:
      pcVar16 = (char *)0xd9e28 /* "Debug Menu" */;
      break;
    case 2:
      if (((int)uRam000000000018a814 < 0) || (4 < (int)uRam000000000018a814)) {
        pcVar16 = (char *)0xd7b13 /* "Font" */;
        break;
      }
      uVar8 = (ulong)uRam000000000018a814;
      uVar17 = 0x105710 /* "Title font" */;
      goto code_r0x000b6af4;
    case 3:
      pcVar16 = (char *)0xe3c1e /* "Sounds" */;
      break;
    case 4:
      pcVar16 = (char *)0xd94bc /* "Preview" */;
      break;
    case 5:
      pcVar16 = (char *)0xe27dc /* "Sub Menu" */;
      break;
    case 6:
      pcVar16 = (char *)0xe80a2 /* "Textures" */;
      break;
    case 7:
      pcVar16 = (char *)0xe27e5 /* "Blips" */;
      break;
    case 8:
      pcVar16 = (char *)0xd8090 /* "Images" */;
      break;
    case 9:
      return *(char **)((long)_DAT_00185084 * 0x18 + 0xd0df8);
    case 10:
      pcVar16 = (char *)0xd94d3 /* "Animated" */;
      break;
    case 0xb:
      pcVar16 = (char *)0xd9520 /* "Teleport" */;
      break;
    case 0xc:
      pcVar16 = (char *)0xd8097 /* "Places" */;
      break;
    case 0xd:
      pcVar16 = (char *)((ulong)*(ushort *)((long)iRam0000000000185088 * 2 + 0x103ba0) + 0x1035c0);
      lVar7 = (long)iRam0000000000185088 * 0xc;
      lVar19 = 0x102510;
      goto code_r0x000b751f;
    case 0xe:
      pcVar16 = (char *)0xe7576 /* "Secrets" */;
      break;
    case 0xf:
      pcVar16 = (char *)((ulong)*(ushort *)((long)_DAT_0018508c * 2 + 0x103c10) + 0x1035c0);
      lVar7 = (long)_DAT_0018508c * 0xc;
      lVar19 = 0x102770;
      goto code_r0x000b751f;
    case 0x10:
      pcVar16 = (char *)0xe76cb /* "Personal vehicles" */;
      break;
    case 0x11:
      pcVar16 = (char *)0xd89e3 /* "Model Changer" */;
      break;
    case 0x12:
      pcVar16 = (char *)((ulong)*(ushort *)((long)_DAT_00185090 * 2 + 0x1040c0) + 0x1035c0);
      lVar7 = (long)_DAT_00185090 * 0xc;
      lVar19 = 0xfb5e0;
code_r0x000b751f:
      uVar15 = *(undefined4 *)(lVar7 + 8 + lVar19);
code_r0x000b7523:
      pcVar20 = (char *)func_0x0005e695(uVar15);
      if (pcVar20 == (char *)0x0) {
        pcVar20 = pcVar16;
      }
      return pcVar20;
    case 0x13:
      pcVar16 = (char *)0xe3bf4 /* "Player Model Menu" */;
      break;
    case 0x14:
      if (iRam000000000014a0e0 == 0) {
        pcVar16 = (char *)0xe7774 /* "Ready outfits" */;
      }
      else {
        pcVar16 = (char *)0xde649 /* "Their ready outfits" */;
      }
      break;
    case 0x15:
      pcVar16 = (char *)0xe7564 /* "Notification Menu" */;
      break;
    case 0x16:
      uVar17 = 0xe4721 /* "Outfit Changer" */;
      goto code_r0x000b74d0;
    case 0x17:
      lVar7 = (long)iRam000000000018a818 * 0x14;
      if ((*(byte *)(lVar7 + 0xf3a33) & 4) != 0) {
        uVar15 = *(undefined4 *)(lVar7 + 0xf3a24);
        uVar10 = *(uint *)(lVar7 + 0xf3a28);
        goto code_r0x000b7632;
      }
      uVar8 = (ulong)iRam00000000001850a8;
      lVar7 = 0xd18b0;
      goto code_r0x000b6e71;
    case 0x18:
      uVar15 = *(undefined4 *)((long)iRam000000000018a818 * 0x14 + 0xf3a24);
      uVar10 = *(uint *)((long)iRam000000000018a818 * 0x14 + 0xf3a28);
code_r0x000b7632:
      pcVar16 = (char *)ui_helper_a61c5((ulong)uVar10 + 0xf6260,uVar15);
      break;
    case 0x19:
      iVar14 = iRam000000000018a700;
      goto code_r0x000b706b;
    case 0x1a:
      pcVar16 = (char *)0xe8e8f /* "Worn items" */;
      break;
    case 0x1b:
      pcVar16 = (char *)0xd9703 /* "Body shape" */;
      break;
    case 0x1c:
      pcVar16 = (char *)0xe3c1a /* "ESP" */;
      break;
    case 0x1d:
      pcVar16 = (char *)0xdd862 /* "World Menu" */;
      break;
    case 0x1e:
      pcVar16 = (char *)0xe13ec /* "Weather Menu" */;
      break;
    case 0x1f:
      pcVar16 = (char *)0xdce42 /* "Session options" */;
      break;
    case 0x20:
      pcVar16 = (char *)0xe13f9 /* "Time Menu" */;
      break;
    case 0x21:
      pcVar16 = (char *)0xe4717 /* "Misc Menu" */;
      break;
    case 0x22:
      pcVar16 = (char *)0xe8526 /* "Post effects" */;
      break;
    case 0x23:
      pcVar16 = *(char **)((long)_DAT_001850b0 * 0x18 + 0xd1800);
      break;
    case 0x24:
      pcVar16 = (char *)0xdebc3 /* "Water Menu" */;
      break;
    case 0x25:
      pcVar16 = (char *)0xe0106 /* "Vehicle Menu" */;
      break;
    case 0x26:
      pcVar16 = (char *)0xe9583 /* "Spawn Vehicle" */;
      break;
    case 0x27:
      lVar7 = 0xfa130;
      lVar19 = 0xf32a0;
      uVar10 = *(uint *)((long)_DAT_001850b4 * 0xc + 0xfa134);
      iVar14 = _DAT_001850b4;
      goto code_r0x000b6fb8;
    case 0x28:
      pcVar16 = (char *)0xdd91a /* "Customize" */;
      break;
    case 0x29:
      if ((int)uRam00000000001568c8 < -1) goto code_r0x000b73e2;
      if ((int)uRam00000000001568c8 < 0) {
        pcVar16 = (char *)0xe047f /* "Styles" */;
        break;
      }
    case 0x2c:
      if (uRam00000000001568c8 - 0x6f < 6) {
        iVar14 = *(int *)((ulong)(uRam00000000001568c8 - 0x6f) * 4 + 0x116be0);
      }
      else {
        iVar14 = 0;
        if ((*(uint *)((long)((int)uRam00000000001568c8 >> 5) * 4 + 0xd4170) >>
             (uRam00000000001568c8 & 0x1f) & 1) == 0) {
          iVar14 = *(int *)((long)(int)uRam00000000001568c8 * 8 + 0xfa250);
        }
        if ((*(uint *)((long)((int)uRam00000000001568c8 >> 5) * 4 + 0xd41e0) >>
             (uRam00000000001568c8 & 0x1f) & 1) == 0) {
          iVar14 = 0;
        }
      }
      pcVar16 = (char *)((ulong)*(ushort *)((long)(int)uRam00000000001568c8 * 8 + 0xfa254) +
                        0x105830);
vehicle_part_label:
      if ((iVar14 != 0) && (pcVar20 = (char *)func_0x0005e695(), pcVar20 != (char *)0x0)) {
        return pcVar20;
      }
      break;
    case 0x2a:
code_r0x000b73e2:
      pcVar16 = (char *)0xe3c8f /* "Paint" */;
      break;
    case 0x2b:
      iVar14 = *(int *)((long)iRam00000000001850bc * 0x10 + 0xd2940);
      pcVar16 = *(char **)((long)iRam00000000001850bc * 0x10 + 0xd2948);
      goto vehicle_part_label;
    case 0x2d:
      pcVar16 = (char *)0xdebf7 /* "Handling" */;
      break;
    case 0x2e:
      pcVar16 = (char *)0xdae7b /* "Weapon Menu" */;
      break;
    case 0x2f:
      pcVar16 = (char *)0xe95b6 /* "Give weapon" */;
      break;
    case 0x30:
      if (0xd < _DAT_001850b8) {
        pcVar16 = (char *)0xe0bc5 /* "Hidden weapons" */;
        break;
      }
      lVar7 = 0x1034a0;
      lVar19 = 0xf0180;
      uVar10 = *(uint *)((long)_DAT_001850b8 * 0xc + 0x1034a4);
      iVar14 = _DAT_001850b8;
code_r0x000b6fb8:
      pcVar16 = (char *)(lVar19 + (ulong)uVar10);
      uVar15 = *(undefined4 *)((long)iVar14 * 0xc + 8 + lVar7);
      goto code_r0x000b7523;
    case 0x31:
      pcVar16 = (char *)0xe00fc /* "Self Menu" */;
      break;
    case 0x32:
      pcVar16 = (char *)0xe30b3 /* "Stats Menu" */;
      break;
    case 0x33:
      pcVar16 = (char *)0xd9e07 /* "Wanted Level Menu" */;
      break;
    default:
      pcVar16 = (char *)0xdfabd /* "Main Menu" */;
      break;
    case 0x3c:
      pcVar16 = (char *)0xe7a5f /* "Layout" */;
      break;
    case 0x3d:
      pcVar16 = (char *)0xe224f /* "Hotkeys" */;
      break;
    case 0x3e:
      pcVar16 = (char *)0xe13bc /* "Outfit presets" */;
      break;
    case 0x3f:
      pcVar16 = (char *)0xe94ed /* "Animations Menu" */;
      break;
    case 0x40:
      pcVar16 = (char *)0xe3c06 /* "Object Spooner Menu" */;
      break;
    case 0x41:
      pcVar16 = (char *)0xe3245 /* "Favourite objects" */;
      break;
    case 0x42:
      pcVar16 = (char *)0xd9e19 /* "Bodyguard Menu" */;
      break;
    case 0x43:
      pcVar16 = (char *)0xd8a16 /* "ViceOnline Menu" */;
      break;
    case 0x44:
      pcVar16 = (char *)0xdb30d /* "Sessions" */;
      break;
    case 0x45:
      pcVar16 = (char *)0xe0d69 /* "Map locations" */;
      break;
    case 0x46:
    case 0x47:
      if ((int)_DAT_0011890c < 0 || param_1 != 0x46) {
        if (param_1 == 0x47) {
          return (char *)0x118a10;
        }
        if (cRam0000000000118910 != '\0') {
          return (char *)0x118910;
        }
        pcVar16 = (char *)0xd8ada /* "Animations" */;
      }
      else if (_DAT_0011890c == 5) {
        pcVar16 = (char *)0xdb8ba /* "Paired (ready)" */;
      }
      else {
        pcVar16 = (char *)((long)*(int *)((ulong)_DAT_0011890c * 4 + 0x116a94) + 0x116a94);
      }
      break;
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x5f:
    case 0x62:
      switch(param_1) {
      case 0x48:
        pcVar16 = (char *)0xdcf22 /* "All objects" */;
        break;
      case 0x49:
        if (-1 < (int)_DAT_0013d8c0 && _DAT_0013d8b0 == 2) {
          lVar7 = (ulong)_DAT_0013d8c0 * 0x20;
          uRam000000000018e1f0 = *(undefined8 *)(lVar7 + 0x147bc8);
          uRam000000000018e1f8 = *(undefined8 *)(lVar7 + 0x147bd0);
          uRam000000000018e200 = *(undefined8 *)(lVar7 + 0x147bd8);
          uRam000000000018e208 = 0;
          return (char *)0x18e1f0;
        }
        pcVar16 = (char *)0xd62a9 /* "Objects" */;
        break;
      case 0x4a:
        pcVar16 = (char *)0xe0abe /* "Peds & animals" */;
        break;
      case 0x4b:
        puVar12 = (ushort *)0x1040be;
        lVar7 = 0;
        do {
          if (lVar7 == 0xcc) {
            return (char *)0xd7b66;
          }
          puVar12 = puVar12 + 1;
          piVar2 = (int *)(lVar7 + 0xfb5e0);
          lVar7 = lVar7 + 0xc;
        } while (*piVar2 != *(int *)((long)iRam00000000001850c0 * 0xc + 0xfb5e0));
        return (char *)((ulong)*puVar12 + 0x1035c0);
      case 0x4c:
        pcVar16 = (char *)0xdaf9e /* "Manage Entity Database" */;
        break;
      case 0x4d:
        pcVar16 = (char *)0xdc76d /* "Edit entity" */;
        break;
      default:
        if (param_1 == 0x5f) {
          pcVar16 = (char *)0xe0c0c /* "Manual Placement" */;
        }
        else {
          if (param_1 != 0x62) {
            return (char *)0x0;
          }
          pcVar16 = (char *)0xe0c1d /* "Attachment" */;
        }
      }
      break;
    case 0x4e:
      pcVar16 = (char *)0xdae98 /* "Fun Menu" */;
      break;
    case 0x4f:
      pcVar16 = (char *)0xdb81b /* "Favorites" */;
      break;
    case 0x50:
      pcVar16 = (char *)0xe147c /* "Abilities" */;
      break;
    case 0x51:
    case 0x5d:
      pcVar16 = (char *)0xdd94a /* "Extras" */;
      break;
    case 0x52:
      pcVar16 = (char *)0xd9e93 /* "Gun modes and aim" */;
      break;
    case 0x53:
      pcVar16 = (char *)0xdda01 /* "Camera" */;
      break;
    case 0x54:
      pcVar16 = (char *)0xe094e /* "Particles Menu" */;
      break;
    case 0x55:
      pcVar16 = (char *)0xd6208 /* "Face, scenarios, voice" */;
      break;
    case 0x56:
      pcVar16 = (char *)0xe6a55 /* "Clear area" */;
      break;
    case 0x57:
      pcVar16 = (char *)0xe5260 /* "Traffic" */;
      break;
    case 0x58:
      pcVar16 = (char *)0xd94dc /* "Teleport to vehicles" */;
      break;
    case 0x59:
      pcVar16 = (char *)0xe3c5a /* "Movement & height" */;
      break;
    case 0x5a:
      pcVar16 = (char *)0xe80e9 /* "Spawn Options Menu" */;
      break;
    case 0x5b:
      pcVar16 = (char *)0xd8b1e /* "Spawn Entity Into World" */;
      break;
    case 0x5c:
      pcVar16 = (char *)0xe4818 /* "Remove Entities" */;
      break;
    case 0x5e:
      pcVar16 = (char *)0xe1ee9 /* "Settings" */;
      break;
    case 0x60:
      pcVar16 = (char *)0xe141a /* "View & Camera" */;
      break;
    case 0x61:
      pcVar16 = (char *)0xe0174 /* "Screen Effects" */;
      break;
    case 99:
      pcVar16 = (char *)0xdae87 /* "Consumables Menu" */;
      break;
    case 100:
    case 0x65:
    case 0x6b:
      if (param_1 != 0x6b) {
        if ((param_1 == 100) && (_DAT_00159838 != 0)) {
          if (_DAT_00159838 == 1) {
            pcVar16 = (char *)0xd7b18 /* "Spooner ped" */;
          }
          else {
            if (iRam0000000000159a68 != 0) {
              uVar17 = lookup_translation(0xe4441 /* "Bodyguard " */);
              uVar17 = func_0x0005e10c(0x18e210,0x18e234,uVar17);
              func_0x0005baff(uVar17,iRam0000000000159a68);
              return (char *)0x18e210;
            }
            pcVar16 = (char *)0xe5fe6 /* "ALL BODYGUARDS" */;
          }
          break;
        }
        if (((param_1 != 0x65) || (uVar8 = (ulong)_DAT_0011940c, (int)_DAT_0011940c < 0)) ||
           (_DAT_00159328 <= (int)_DAT_0011940c)) {
          pcVar16 = (char *)0xe8e9a /* "Weapon Editor" */;
          break;
        }
        uVar17 = lookup_translation(*(undefined8 *)(uVar8 * 0x20 + 0x159340));
        uVar17 = func_0x0005e10c(0x18e210,0x18e238,uVar17);
        cVar3 = *(char *)(uVar8 * 0x20 + 0x15934a);
        if (cVar3 == '\x01') {
          uVar18 = 0xdbc66 /* " colour" */;
        }
        else {
          if (cVar3 != '\x02') {
            uVar18 = 0xda32e;
            goto code_r0x000b770f;
          }
          uVar18 = 0xe41b6 /* " finish" */;
        }
        uVar18 = lookup_translation(uVar18);
code_r0x000b770f:
        func_0x0005e10c(uVar17,0x18e238,uVar18);
        return (char *)0x18e210;
      }
      lVar7 = 0xd1f40;
      uVar8 = (ulong)(_DAT_001850c4 % 3);
      goto code_r0x000b6e71;
    case 0x66:
      pcVar16 = (char *)0xe8bd3 /* "Food" */;
      break;
    case 0x67:
      pcVar16 = (char *)0xe0ad7 /* "Drinks" */;
      break;
    case 0x68:
      pcVar16 = (char *)0xd8bbc /* "Medical & armor" */;
      break;
    case 0x69:
    case 0x6c:
    case 0x6d:
    case 200:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcc:
      if (param_1 == 0x69) {
        pcVar16 = (char *)0xd96ab /* "Radio Menu" */;
      }
      else if (param_1 == 0x6c) {
        pcVar16 = (char *)0xe0353 /* "Stations" */;
      }
      else if (param_1 == 0x6d) {
        uVar17 = func_0x000704fe();
        lVar7 = func_0x00070aea(uVar17,_DAT_00119420);
        uVar15 = 0;
        if ((lVar7 != 0) && (0xffff80000000ffff < *(long *)(lVar7 + 0x368) - 0x800000000000U)) {
          uVar15 = *(undefined4 *)(*(long *)(lVar7 + 0x368) + 8);
        }
        lVar7 = func_0x0005e695(uVar15);
        if (lVar7 != 0) {
          append_text(0x18e240,lVar7);
          return (char *)0x18e240;
        }
        pcVar16 = (char *)0xea5d1 /* "Songs" */;
      }
      else {
        pcVar16 = *(char **)((ulong)param_1 * 8 + 0xd1ad0);
      }
      break;
    case 0x6a:
      pcVar16 = (char *)0xddec5 /* "Other" */;
      break;
    case 0x6e:
      pcVar16 = (char *)0xdc3ae /* "Stance & wheels" */;
      break;
    case 0x6f:
      pcVar16 = (char *)0xe0a66 /* "Body, look, sound" */;
      break;
    case 0x70:
      pcVar16 = (char *)0xdb92f /* "Walk on water / air, flight" */;
      break;
    case 0x95:
      pcVar16 = (char *)0xe1403 /* "Ped god mode" */;
      break;
    case 0x96:
      pcVar16 = (char *)0xe1588 /* "Pick nearby peds" */;
      break;
    case 0x9c:
      pcVar16 = (char *)0xe0aaf /* "More particles" */;
      break;
    case 0x9f:
      pcVar16 = (char *)0xe960e /* "Vehicle convoy" */;
      break;
    case 0xa0:
      pcVar16 = (char *)0xd8b36 /* "Towing" */;
      break;
    case 0xa1:
      pcVar16 = (char *)0xda6b6 /* "Playing now" */;
      break;
    case 0xa9:
      pcVar16 = (char *)0xd8085 /* "Navigation" */;
      break;
    case 0xb1:
      pcVar16 = (char *)0xe75ee /* "Funny car" */;
      break;
    case 0xb5:
      pcVar16 = (char *)0xdf85e /* "Spawn and attackers" */;
      break;
    case 0xba:
      pcVar16 = (char *)0xe8c59 /* "Spooner maps" */;
      break;
    case 0xbb:
      pcVar16 = (char *)0xe4912 /* "Spooner vehicles" */;
      break;
    case 0xbe:
      pcVar16 = (char *)0xe4828 /* "Alien & UFO" */;
      break;
    case 0xc0:
      pcVar16 = (char *)0xd775e /* "VI-Patches Menu" */;
      break;
    case 0xc2:
      pcVar16 = (char *)0xe94fd /* "Saved locations" */;
      break;
    case 0xc3:
      pcVar16 = (char *)0xdb7fa /* "XML Community Menu" */;
      break;
    case 0xc4:
      pcVar16 = (char *)0xd84ef /* "Jason" */;
      break;
    case 0xc5:
      pcVar16 = (char *)0xe7ac2 /* "Lucia" */;
      break;
    case 0xc6:
    case 199:
      if (-1 < _DAT_0015b5bc && param_1 != 0xc6) {
        channel_category(_DAT_0015b5bc,0x18e270);
        return (char *)0x18e270;
      }
      if (param_1 == 0xc6) {
        pcVar16 = (char *)0xd6f77 /* "TV Menu" */;
      }
      else {
        pcVar16 = (char *)0xd7015 /* "All channels" */;
      }
      break;
    case 0xcd:
    case 0xce:
    case 0xcf:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
      pcVar16 = *(char **)((ulong)param_1 * 8 + 0xd2b28);
      break;
    case 0xd5:
      pcVar16 = (char *)0xe3611 /* "Soft swap" */;
      break;
    case 0xd6:
      iVar14 = _DAT_00185360;
code_r0x000b706b:
      pcVar16 = (char *)((ulong)*(uint *)((long)iVar14 * 4 + 0x104090) + 0xf6260);
      break;
    case 0xd7:
    case 0xd8:
    case 0xd9:
      if (param_1 == 0xd7) {
        pcVar16 = (char *)0xe0982 /* "Mission Replay" */;
      }
      else if (param_1 == 0xd8) {
        uVar10 = 0;
        if (_DAT_00118e40 < 6) {
          uVar10 = _DAT_00118e40;
        }
        pcVar16 = *(char **)((long)(int)uVar10 * 8 + 0xd1e10);
      }
      else {
        if (param_1 != 0xd9) {
          return (char *)0x0;
        }
        pcVar16 = (char *)func_0x0005e695(*(undefined4 *)((long)_DAT_00118e44 * 0x18 + 0xf9384));
        if (pcVar16 != (char *)0x0) {
          return pcVar16;
        }
        pcVar16 = (char *)0xd659b /* "Mission" */;
      }
      break;
    case 0xdc:
      pcVar16 = (char *)0xea0e6 /* "Inventory" */;
      break;
    case 0xdd:
      pcVar16 = (char *)0xdf73b /* "Aimbot" */;
      break;
    case 0xde:
      pcVar16 = (char *)0xdec1b /* "Bullets" */;
      break;
    case 0xdf:
      pcVar16 = (char *)0xd8a7c /* "Fun guns" */;
      break;
    case 0xe1:
      pcVar16 = (char *)0xd8a54 /* "All weapons & variants" */;
      break;
    case 0xe2:
      pcVar16 = (char *)0xe0183 /* "Effects Menu" */;
      break;
    case 0xe3:
      pcVar16 = (char *)0xe956a /* "Overlay Menu" */;
      break;
    case 0xe4:
      pcVar16 = (char *)0xda670 /* "Game Mods Menu" */;
      break;
    case 0xe5:
      pcVar16 = (char *)0xda6d6 /* "!!!READ THIS!!!" */;
      break;
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
      pcVar16 = *(char **)((ulong)param_1 * 8 + 0xd2a78);
      break;
    case 0xf2:
      return (char *)0xda32e;
    case 0xf5:
      pcVar16 = (char *)0xe4bcb /* "Saved outfits" */;
      break;
    case 0xf6:
      pcVar16 = (char *)0xdb9d2 /* "Garage" */;
      break;
    case 0xf7:
      pcVar16 = (char *)0xe2042 /* "Model favorites" */;
      break;
    case 0xf8:
      pcVar16 = (char *)0xd654f /* "Favorites list" */;
      break;
    case 0xf9:
      pcVar16 = (char *)0xdd040 /* "Old garage slots" */;
      break;
    case 0xfa:
      pcVar16 = (char *)0xe0a2e /* "Outfits per bodyguard" */;
      break;
    case 0xfb:
      pcVar16 = (char *)0xdd891 /* "Nearby peds' outfits" */;
      break;
    case 0xfc:
      uVar17 = 0xe13bc /* "Outfit presets" */;
code_r0x000b74d0:
      pcVar16 = (char *)lookup_translation(uVar17);
      if ((_DAT_001289f4 != 2) || (_DAT_00128a10 != 0)) {
        if (_DAT_001289f4 == 2) {
          uVar17 = lookup_translation(0xe4441 /* "Bodyguard " */);
          pcVar16 = (char *)0x18e2a0;
          uVar17 = func_0x0005e10c(0x18e2a0,0x18e2cc,uVar17);
          func_0x0005baff(uVar17,_DAT_00128a10);
        }
        else if (_DAT_001289f4 == 3) {
          pcVar16 = (char *)0x18a820;
        }
        return pcVar16;
      }
      pcVar16 = (char *)0xe5fe6 /* "ALL BODYGUARDS" */;
      break;
    case 0xfd:
    case 0xfe:
      if (param_1 == 0xfd) {
        pcVar16 = (char *)0xe8533 /* "All hidden map sets" */;
        break;
      }
      uVar8 = (ulong)_DAT_0013d654;
      if (10 < uVar8) {
        pcVar16 = (char *)0xdb316 /* "Hidden map sets" */;
        break;
      }
      lVar7 = 0xd1d70;
code_r0x000b6e71:
      pcVar16 = *(char **)(lVar7 + uVar8 * 8);
    }
  }
  puVar4 = _DAT_0013d580;
  pcVar20 = pcVar16;
  if ((((_DAT_0013d580 != (uint *)0x0) && (pcVar16 != (char *)0x0)) && (_DAT_001186f4 != 0)) &&
     (*pcVar16 != '\0')) {
    uVar10 = *_DAT_0013d580;
    uVar8 = (ulong)_DAT_0013d580[1];
    uVar6 = text_hash(pcVar16);
    if ((uVar8 < 0x20001) && ((ulong)uVar10 * 8 + 8 <= uVar8)) {
      uVar11 = (ulong)uVar10;
      uVar5 = 0;
      while (uVar9 = uVar5, uVar9 < (uint)uVar11) {
        uVar13 = uVar9 + (uint)uVar11 >> 1;
        uVar5 = uVar13 + 1;
        if (uVar6 <= puVar4[(ulong)uVar13 * 2 + 2]) {
          uVar11 = (ulong)uVar13;
          uVar5 = uVar9;
        }
      }
      if ((uVar9 < uVar10) && (puVar4[(ulong)uVar9 * 2 + 2] == uVar6)) {
        uVar11 = 0;
        pcVar20 = (char *)((long)puVar4 + (ulong)puVar4[(ulong)uVar9 * 2 + 3]);
        do {
          if (0x78 < uVar11) {
            return pcVar16;
          }
          if (uVar8 <= puVar4[(ulong)uVar9 * 2 + 3] + uVar11) {
            return pcVar16;
          }
          pcVar1 = pcVar20 + uVar11;
          uVar11 = uVar11 + 1;
        } while (*pcVar1 != '\0');
      }
    }
  }
  return pcVar20;
}

