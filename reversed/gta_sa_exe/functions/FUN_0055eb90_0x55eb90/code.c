/*
 * Decompiled function
 * Entry address: 0x55eb90
 * Signature: undefined FUN_0055eb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0055d220 @ 0x55d220 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: FILE * | FILE
 * TYPE: undefined1 | undefined1
 */

void FUN_0055eb90(void)

{
  undefined1 uVar1;
  FILE *_File;
  char *pcVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  int iStack_140;
  undefined1 auStack_13c [4];
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  uint uStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined1 auStack_f4 [4];
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  FILE *pFStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  char acStack_c0 [32];
  char acStack_a0 [32];
  char acStack_80 [32];
  char acStack_60 [32];
  undefined1 auStack_40 [64];
  
  _File = (FILE *)thunk_FUN_008232d8("data\\surfinfo.dat",&DAT_0085a53c);
  pFStack_d8 = _File;
  pcVar2 = (char *)FUN_00536f80(_File);
  do {
    if (pcVar2 == (char *)0x0) {
      _fclose(_File);
      return;
    }
    if ((*pcVar2 != '#') && (*pcVar2 != '\0')) {
      _sscanf(pcVar2,
              "%s %s %f %f %s %s %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %s"
              ,auStack_40,acStack_c0,auStack_13c,auStack_f4,acStack_80,acStack_60,&iStack_134,
              &iStack_c4,&iStack_12c,&iStack_ec,&iStack_124,&iStack_c8,&iStack_11c,&iStack_e4,
              &iStack_114,&iStack_d0,&iStack_10c,&iStack_dc,&iStack_104,&iStack_cc,&iStack_fc,
              &iStack_d4,&iStack_140,&iStack_138,&iStack_130,&uStack_128,&iStack_120,&iStack_118,
              &iStack_110,&iStack_108,&iStack_100,&iStack_f8,&iStack_f0,&iStack_e8,&iStack_e0,
              acStack_a0);
      iVar3 = FUN_0055d220(auStack_40);
      iVar5 = 7;
      bVar8 = true;
      pcVar2 = acStack_c0;
      pcVar7 = "RUBBER";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        puVar4 = (uint *)(in_ECX + 0x94 + iVar3 * 0xc);
        uVar6 = *(uint *)(in_ECX + 0x94 + iVar3 * 0xc) & 0xfffffff8;
LAB_0055ee14:
        *puVar4 = uVar6;
      }
      else {
        iVar5 = 5;
        bVar8 = true;
        pcVar2 = acStack_c0;
        pcVar7 = "HARD";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          puVar4 = (uint *)(in_ECX + 0x94 + iVar3 * 0xc);
          uVar6 = *(uint *)(in_ECX + 0x94 + iVar3 * 0xc) & 0xfffffff9 | 1;
          goto LAB_0055ee14;
        }
        iVar5 = 5;
        bVar8 = true;
        pcVar2 = acStack_c0;
        pcVar7 = "ROAD";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          puVar4 = (uint *)(in_ECX + 0x94 + iVar3 * 0xc);
          uVar6 = *(uint *)(in_ECX + 0x94 + iVar3 * 0xc) & 0xfffffffa | 2;
          goto LAB_0055ee14;
        }
        iVar5 = 6;
        bVar8 = true;
        pcVar2 = acStack_c0;
        pcVar7 = "LOOSE";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          puVar4 = (uint *)(in_ECX + 0x94 + iVar3 * 0xc);
          uVar6 = *(uint *)(in_ECX + 0x94 + iVar3 * 0xc) & 0xfffffffb | 3;
          goto LAB_0055ee14;
        }
        iVar5 = 5;
        bVar8 = true;
        pcVar2 = acStack_c0;
        pcVar7 = "SAND";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          puVar4 = (uint *)(in_ECX + 0x94 + iVar3 * 0xc);
          uVar6 = *(uint *)(in_ECX + 0x94 + iVar3 * 0xc) & 0xfffffffc | 4;
          goto LAB_0055ee14;
        }
        iVar5 = 4;
        bVar8 = true;
        pcVar2 = acStack_c0;
        pcVar7 = "WET";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          puVar4 = (uint *)(in_ECX + 0x94 + iVar3 * 0xc);
          uVar6 = *(uint *)(in_ECX + 0x94 + iVar3 * 0xc) & 0xfffffffd | 5;
          goto LAB_0055ee14;
        }
      }
      uVar1 = FUN_00821b40();
      *(undefined1 *)(in_ECX + (iVar3 * 3 + 0x24) * 4) = uVar1;
      iVar3 = in_ECX + iVar3 * 0xc;
      uVar1 = FUN_00821b40();
      iVar5 = 8;
      bVar8 = true;
      *(undefined1 *)(iVar3 + 0x91) = uVar1;
      pcVar2 = acStack_80;
      pcVar7 = "DEFAULT";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        uVar6 = *(uint *)(iVar3 + 0x94) & 0xffffffe7;
LAB_0055eeb9:
        *(uint *)(iVar3 + 0x94) = uVar6;
      }
      else {
        iVar5 = 6;
        bVar8 = true;
        pcVar2 = acStack_80;
        pcVar7 = "SANDY";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          *(uint *)(iVar3 + 0x94) = *(uint *)(iVar3 + 0x94) & 0xfffffff7 | 0x10;
        }
        else {
          iVar5 = 6;
          bVar8 = true;
          pcVar2 = acStack_80;
          pcVar7 = "MUDDY";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar8 = *pcVar2 == *pcVar7;
            pcVar2 = pcVar2 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            uVar6 = *(uint *)(iVar3 + 0x94) & 0xffffffef | 8;
            goto LAB_0055eeb9;
          }
        }
      }
      iVar5 = 5;
      bVar8 = true;
      pcVar2 = acStack_60;
      pcVar7 = "NONE";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        *(uint *)(iVar3 + 0x94) = *(uint *)(iVar3 + 0x94) & 0xffffff1f;
      }
      else {
        iVar5 = 7;
        bVar8 = true;
        pcVar2 = acStack_60;
        pcVar7 = "SPARKS";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          *(uint *)(iVar3 + 0x94) = *(uint *)(iVar3 + 0x94) & 0xffffff3f | 0x20;
        }
      }
      iVar5 = 5;
      bVar8 = true;
      pcVar2 = acStack_a0;
      pcVar7 = "NONE";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *pcVar2 == *pcVar7;
        pcVar2 = pcVar2 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        uVar6 = *(uint *)(iVar3 + 0x94) & 0xfffff8ff;
LAB_0055efe2:
        *(uint *)(iVar3 + 0x94) = uVar6;
      }
      else {
        iVar5 = 7;
        bVar8 = true;
        pcVar2 = acStack_a0;
        pcVar7 = "SPARKS";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar8 = *pcVar2 == *pcVar7;
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar5 = 5;
          bVar8 = true;
          pcVar2 = acStack_a0;
          pcVar7 = "SAND";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar8 = *pcVar2 == *pcVar7;
            pcVar2 = pcVar2 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            uVar6 = *(uint *)(iVar3 + 0x94) & 0xfffffaff | 0x200;
          }
          else {
            iVar5 = 5;
            bVar8 = true;
            pcVar2 = acStack_a0;
            pcVar7 = "WOOD";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar8 = *pcVar2 == *pcVar7;
              pcVar2 = pcVar2 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (bVar8) {
              uVar6 = *(uint *)(iVar3 + 0x94) & 0xfffffbff | 0x300;
            }
            else {
              iVar5 = 5;
              bVar8 = true;
              pcVar2 = acStack_a0;
              pcVar7 = "DUST";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar8 = *pcVar2 == *pcVar7;
                pcVar2 = pcVar2 + 1;
                pcVar7 = pcVar7 + 1;
              } while (bVar8);
              if (!bVar8) goto LAB_0055efe8;
              uVar6 = *(uint *)(iVar3 + 0x94) & 0xfffffcff | 0x400;
            }
          }
          goto LAB_0055efe2;
        }
        *(uint *)(iVar3 + 0x94) = *(uint *)(iVar3 + 0x94) & 0xfffff9ff | 0x100;
      }
LAB_0055efe8:
      uVar6 = *(uint *)(iVar3 + 0x94) ^ (iStack_134 << 0xb ^ *(uint *)(iVar3 + 0x94)) & 0x800;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_c4 << 0xc ^ uVar6) & 0x1000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_12c << 0xd ^ uVar6) & 0x2000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_ec << 0xe ^ uVar6) & 0x4000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_124 << 0xf ^ uVar6) & 0x8000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_c8 << 0x10 ^ uVar6) & 0x10000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_11c << 0x11 ^ uVar6) & 0x20000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_e4 << 0x12 ^ uVar6) & 0x40000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_114 << 0x13 ^ uVar6) & 0x80000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_d0 << 0x14 ^ uVar6) & 0x100000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_10c << 0x15 ^ uVar6) & 0x200000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_dc << 0x16 ^ uVar6) & 0x400000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_104 << 0x17 ^ uVar6) & 0x1800000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_cc << 0x19 ^ uVar6) & 0x6000000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_fc << 0x1b ^ uVar6) & 0x8000000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_d4 << 0x1c ^ uVar6) & 0x10000000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_140 << 0x1d ^ uVar6) & 0x20000000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      uVar6 = (iStack_138 << 0x1e ^ uVar6) & 0x40000000 ^ uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6;
      *(uint *)(iVar3 + 0x94) = uVar6 & 0x7fffffff | iStack_130 << 0x1f;
      uVar6 = *(uint *)(iVar3 + 0x98) ^ (*(uint *)(iVar3 + 0x98) ^ uStack_128) & 1;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_120 * 2 ^ uVar6) & 2 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_118 << 2 ^ uVar6) & 4 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_110 << 3 ^ uVar6) & 8 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_108 << 4 ^ uVar6) & 0x10 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_100 << 5 ^ uVar6) & 0x20 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_f8 << 6 ^ uVar6) & 0x40 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_f0 << 7 ^ uVar6) & 0x80 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      uVar6 = (iStack_e8 << 8 ^ uVar6) & 0x100 ^ uVar6;
      *(uint *)(iVar3 + 0x98) = uVar6;
      *(uint *)(iVar3 + 0x98) = (iStack_e0 << 9 ^ uVar6) & 0x200 ^ uVar6;
      _File = pFStack_d8;
    }
    pcVar2 = (char *)FUN_00536f80(_File);
  } while( true );
}

