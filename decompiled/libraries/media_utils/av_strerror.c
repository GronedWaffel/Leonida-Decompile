/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_strerror(int param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_1 < -0x45574150) {
    if (param_1 < -0x53465542) {
      if (param_1 < -0x585834f8) {
        if (param_1 == -0x636e6702) {
          puVar2 = (undefined1 *)0xf1f098;
        }
        else if (param_1 == -0x636e6701) {
          puVar2 = (undefined1 *)0xf1f078;
        }
        else {
          if (param_1 != -0x585835f8) goto code_r0x004c20db;
          puVar2 = (undefined1 *)0xf1f100;
        }
      }
      else if (param_1 < -0x54504ff8) {
        if (param_1 == -0x585834f8) {
          puVar2 = (undefined1 *)0xf1f0f8;
        }
        else {
          if (param_1 != -0x58554df8) {
code_r0x004c20db:
            iVar1 = (*(code *)PTR_strerror_r_0058b920)(-param_1);
            if (iVar1 < 1) {
              return -iVar1;
            }
            (*(code *)PTR_snprintf_0058b398)(param_2,param_3,&UNK_005a1d92,param_1);
            return -iVar1;
          }
          puVar2 = (undefined1 *)0xf1f088;
        }
      }
      else if (param_1 == -0x54504ff8) {
        puVar2 = (undefined1 *)0xf1f090;
      }
      else {
        if (param_1 != -0x54495845) goto code_r0x004c20db;
        puVar2 = (undefined1 *)0xf1f060;
      }
    }
    else if (param_1 < -0x4e4b4e55) {
      if (param_1 == -0x53465542) {
        puVar2 = (undefined1 *)0xf1f038;
      }
      else if (param_1 == -0x525453f8) {
        puVar2 = (undefined1 *)0xf1f0b0;
      }
      else {
        if (param_1 != -0x4f5250f8) goto code_r0x004c20db;
        puVar2 = (undefined1 *)0xf1f0a8;
      }
    }
    else if (param_1 < -0x4c4946f8) {
      if (param_1 == -0x4e4b4e55) {
        puVar2 = (undefined1 *)0xf1f0b8;
      }
      else {
        if (param_1 != -0x4d4544f8) goto code_r0x004c20db;
        puVar2 = (undefined1 *)0xf1f048;
      }
    }
    else if (param_1 == -0x4c4946f8) {
      puVar2 = (undefined1 *)0xf1f070;
    }
    else {
      if (param_1 != -0x465342f8) goto code_r0x004c20db;
      puVar2 = error_entries;
    }
  }
  else if (param_1 < -0x313034f8) {
    if (param_1 < -0x41444e49) {
      if (param_1 == -0x45574150) {
        puVar2 = (undefined1 *)0xf1f0a0;
      }
      else if (param_1 == -0x434e45f8) {
        puVar2 = (undefined1 *)0xf1f050;
      }
      else {
        if (param_1 != -0x434544f8) goto code_r0x004c20db;
        puVar2 = (undefined1 *)0xf1f040;
      }
    }
    else if (param_1 < -0x343034f8) {
      if (param_1 == -0x41444e49) {
        puVar2 = (undefined1 *)0xf1f080;
      }
      else {
        if (param_1 != -0x393234f8) goto code_r0x004c20db;
        puVar2 = (undefined1 *)0xf1f0f0;
      }
    }
    else if (param_1 == -0x343034f8) {
      puVar2 = (undefined1 *)0xf1f0e8;
    }
    else {
      if (param_1 != -0x333034f8) goto code_r0x004c20db;
      puVar2 = (undefined1 *)0xf1f0e0;
    }
  }
  else if (param_1 < -0x21475542) {
    if (param_1 == -0x313034f8) {
      puVar2 = (undefined1 *)0xf1f0d8;
    }
    else if (param_1 == -0x303034f8) {
      puVar2 = (undefined1 *)0xf1f0d0;
    }
    else {
      if (param_1 != -0x2bb2afa8) goto code_r0x004c20db;
      puVar2 = (undefined1 *)0xf1f0c0;
    }
  }
  else if (param_1 < -0x20475542) {
    if (param_1 == -0x21475542) {
      puVar2 = (undefined1 *)0xf1f028;
    }
    else {
      if (param_1 != -0x20545845) goto code_r0x004c20db;
      puVar2 = (undefined1 *)0xf1f068;
    }
  }
  else if (param_1 == -0x20475542) {
    puVar2 = (undefined1 *)0xf1f030;
  }
  else {
    if (param_1 != -0x20464f45) goto code_r0x004c20db;
    puVar2 = (undefined1 *)0xf1f058;
  }
  av_strlcpy(param_2,error_stringtable + *(uint *)(puVar2 + 4));
  return 0;
}

