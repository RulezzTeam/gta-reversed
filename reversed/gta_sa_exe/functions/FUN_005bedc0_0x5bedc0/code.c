/*
 * Decompiled function
 * Entry address: 0x5bedc0
 * Signature: undefined FUN_005bedc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004d3a20 @ 0x4d3a20 | (global)
 * CALLEE: FUN_005bd360 @ 0x5bd360 | (global)
 * CALLEE: FUN_005bd3b0 @ 0x5bd3b0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_0040204b @ 0x40204b | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bedc0(void)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined4 *puVar6;
  FILE *_File;
  char *_Str1;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar13;
  bool bVar14;
  int iStack_7c;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 auStack_54 [2];
  FILE *pFStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [32];
  byte abStack_20 [32];
  
  puVar11 = &DAT_00c170d4;
  do {
    puVar11[-1] = 0x21;
    *puVar11 = 0x3fc00000;
    iVar13 = 0;
    puVar6 = puVar11 + 6;
    do {
      puVar6[-5] = 0x42c80000;
      *puVar6 = 0x42c80000;
      puVar6[5] = 0x3f800000;
      *(undefined1 *)((int)puVar11 + iVar13 + 0x4c) = 7;
      *(undefined1 *)((int)puVar11 + iVar13 + 0x51) = 0;
      puVar6[0x10] = 0;
      puVar6[0x15] = 0;
      iVar13 = iVar13 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar13 < 5);
    puVar11[0x10] = 0;
    puVar11[0x11] = 0x42c80000;
    puVar11[0x12] = 0x42c80000;
    *(undefined2 *)(puVar11 + 0x20) = 0;
    puVar11 = puVar11 + 0x22;
  } while ((int)puVar11 < 0xc177bc);
  DAT_00c177d4 = 0x3f400000;
  _DAT_00c177e0 = 0x3f400000;
  _DAT_00c177ec = 0x3f400000;
  _DAT_00c177f8 = 0x3f400000;
  _DAT_00c17804 = 0x3f400000;
  _DAT_00c17810 = 0x3f400000;
  uStack_48 = 0x3f400000;
  DAT_00c177d0 = 0;
  DAT_00c177d8 = 0;
  _DAT_00c177dc = 0;
  _DAT_00c177e4 = 0;
  _DAT_00c177e8 = 0;
  _DAT_00c177f0 = 0;
  _DAT_00c177f4 = 0;
  _DAT_00c177fc = 0;
  _DAT_00c17800 = 0;
  _DAT_00c17808 = 0;
  _DAT_00c1780c = 0;
  _DAT_00c17814 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  _DAT_00c17818 = 0;
  _DAT_00c1781c = 0x3f400000;
  _DAT_00c17820 = 0;
  _File = (FILE *)thunk_FUN_008232d8("DATA\\melee.dat",&DAT_00859c6c);
  iVar13 = 0;
  iStack_7c = 0;
  bVar2 = false;
  bVar3 = false;
  pFStack_50 = _File;
  _Str1 = (char *)FUN_00536f80(_File);
  if (_Str1 != (char *)0x0) {
    iStack_78 = 0;
    iVar8 = 0;
    do {
      iVar9 = iVar8;
      if ((*_Str1 != '#') && (*_Str1 != '\0')) {
        iVar7 = _strncmp(_Str1,"END_MELEE_DATA",0xe);
        if (iVar7 == 0) break;
        if ((bVar2) || (bVar3)) {
          iVar9 = _strncmp(_Str1,"END_COMBO",9);
          if (iVar9 == 0) {
            if (bVar2) {
              iStack_78 = iStack_78 + 0x22;
              iVar13 = iVar13 + 0x88;
            }
            iVar9 = 0;
            bVar2 = false;
            bVar3 = false;
          }
          else if (bVar3) {
            _sscanf(_Str1,"%s %f %f %f",auStack_40,&uStack_4c,&uStack_48,&uStack_44);
            (&DAT_00c177d0)[iVar8 * 3] = uStack_4c;
            (&DAT_00c177d4)[iVar8 * 3] = uStack_48;
            (&DAT_00c177d8)[iVar8 * 3] = uStack_44;
            iVar9 = iVar8 + 1;
          }
          else {
            iVar9 = iVar8 + 1;
            switch(iVar8) {
            case 0:
              _sscanf(_Str1,"%s %s",auStack_40,abStack_20);
              iVar8 = 0;
              if (0 < DAT_00b4ea28) {
                do {
                  pbVar10 = (byte *)FUN_004d3a20(iVar8);
                  pbVar12 = abStack_20;
                  do {
                    bVar1 = *pbVar12;
                    bVar14 = bVar1 < *pbVar10;
                    if (bVar1 != *pbVar10) {
LAB_005bf0f4:
                      iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                      goto LAB_005bf0f9;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar12[1];
                    bVar14 = bVar1 < pbVar10[1];
                    if (bVar1 != pbVar10[1]) goto LAB_005bf0f4;
                    pbVar12 = pbVar12 + 2;
                    pbVar10 = pbVar10 + 2;
                  } while (bVar1 != 0);
                  iVar7 = 0;
LAB_005bf0f9:
                  if (iVar7 == 0) {
                    *(int *)((int)&DAT_00c170d0 + iVar13) = iVar8;
                    break;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < DAT_00b4ea28);
              }
              break;
            case 1:
              _sscanf(_Str1,"%s %f",auStack_40,&uStack_68);
              *(undefined4 *)((int)&DAT_00c170d4 + iVar13) = uStack_68;
              break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
              fStack_74 = 0.0;
              _sscanf(_Str1,"%s %f %f %f %s %d %d %d %f",auStack_40,&fStack_70,&fStack_6c,&uStack_64
                      ,abStack_20,auStack_60,&uStack_5c,&uStack_58,&fStack_74);
              switch(iVar8) {
              case 2:
                iStack_7c = 0;
                break;
              case 3:
                iStack_7c = 1;
                break;
              case 4:
                iStack_7c = 2;
                break;
              case 5:
                iStack_7c = 3;
                break;
              case 6:
                iStack_7c = 4;
              }
              iVar8 = iStack_78 + iStack_7c;
              (&DAT_00c170d8)[iVar8] = fStack_70 * 0.033333335;
              (&DAT_00c17100)[iVar8] = uStack_64;
              (&DAT_00c170ec)[iVar8] = fStack_6c * 0.033333335;
              uVar4 = FUN_005bd360(abStack_20);
              (&DAT_00c17120)[iVar13 + iStack_7c] = uVar4;
              (&DAT_00c17125)[iVar13 + iStack_7c] = auStack_60[0];
              sVar5 = FUN_005bd3b0(uStack_5c);
              *(int *)((int)&DAT_00c1712c + extraout_ECX) = (int)sVar5;
              sVar5 = FUN_005bd3b0(uStack_58);
              *(int *)((int)&DAT_00c17140 + extraout_ECX_00) = (int)sVar5;
              if (0.0 < fStack_74) {
                *(float *)((int)&DAT_00c17114 + iVar13) = fStack_74 * 0.033333335;
              }
              break;
            case 7:
              _sscanf(_Str1,"%s %f %f",auStack_40,&fStack_70,&fStack_6c);
              *(float *)((int)&DAT_00c17118 + iVar13) = fStack_70 * 0.033333335;
              *(float *)((int)&DAT_00c1711c + iVar13) = fStack_6c * 0.033333335;
              break;
            case 8:
              _sscanf(_Str1,"%s %x",auStack_40,auStack_54);
              *(undefined2 *)((int)&DAT_00c17154 + iVar13) = auStack_54[0];
            }
          }
        }
        else {
          iVar8 = _strncmp(_Str1,"START_COMBO",0xb);
          if (iVar8 == 0) {
            bVar2 = true;
          }
          else {
            iVar8 = _strncmp(_Str1,"START_LEVELS",0xc);
            if (iVar8 == 0) {
              bVar3 = true;
            }
          }
        }
      }
      _File = pFStack_50;
      _Str1 = (char *)FUN_00536f80(pFStack_50);
      iVar8 = iVar9;
    } while (_Str1 != (char *)0x0);
  }
  _fclose(_File);
  FUN_0040204b();
  return;
}

