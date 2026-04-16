/*
 * Decompiled function
 * Entry address: 0x1160694
 * Signature: int ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155777e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ae, 4) | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: ? @ (ram, 0x155770a, 4) | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: ___ansicp @ 0x116379c | (global)
 * CALLEE: ___convertcp @ 0x11637df | (global)
 * CALLEE: ? @ (ram, 0x1557782, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: bool | bool
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: LPCSTR * | LPCSTR
 * TYPE: _locale_t[2] | _locale_t[2
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  _locale_t plVar9;
  size_t _Size;
  LPCSTR pCVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  _locale_t *_Dst;
  _locale_t aplStackY_8c [2];
  LPCWSTR pWStackY_84;
  DWORD DStackY_80;
  _locale_t plStack_70;
  _locale_t plStack_6c;
  undefined *puStack_68;
  LPCSTR *ppCStack_64;
  int iStack_60;
  _locale_t plStack_5c;
  uint uStack_4c;
  undefined1 *puStack_2c;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  if (DAT_014229ac == 0) {
    plStack_5c = (_locale_t)0x0;
    iStack_60 = 0;
    ppCStack_64 = (LPCSTR *)0x1;
    puStack_68 = &DAT_01545fb4;
    plStack_6c = (_locale_t)0x100;
    plStack_70 = (_locale_t)0x0;
    iVar3 = (*DAT_0155777e)();
    if (iVar3 == 0) {
      plStack_5c = (_locale_t)0x11606d3;
      iVar3 = (*DAT_0155764e)();
      if (iVar3 == 0x78) {
        DAT_014229ac = 2;
      }
    }
    else {
      DAT_014229ac = 1;
    }
  }
  pcVar4 = (char *)_DwMapFlag;
  pCVar10 = _LpSrcStr;
  if (0 < (int)_LpSrcStr) {
    do {
      pCVar10 = pCVar10 + -1;
      if (*pcVar4 == '\0') goto LAB_011606fa;
      pcVar4 = pcVar4 + 1;
    } while (pCVar10 != (LPCSTR)0x0);
    pCVar10 = (LPCSTR)0xffffffff;
LAB_011606fa:
    _LpSrcStr = _LpSrcStr + (-1 - (int)pCVar10);
  }
  if ((DAT_014229ac != 2) && (DAT_014229ac != 0)) {
    if (DAT_014229ac == 1) {
      iVar3 = 0;
      bVar2 = false;
      bVar1 = false;
      if (_CchDest == 0) {
        _CchDest = DAT_01422878;
      }
      plStack_5c = (_locale_t)0x0;
      iStack_60 = 0;
      ppCStack_64 = (LPCSTR *)_LpSrcStr;
      puStack_68 = (undefined *)_DwMapFlag;
      plStack_6c = (_locale_t)((uint)(_Code_page != 0) * 8 + 1);
      plStack_70 = (_locale_t)_CchDest;
      iVar5 = (*DAT_015576ae)();
      if (iVar5 != 0) {
        puVar6 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
        iVar7 = -(int)puVar6;
        puStack_20 = (undefined1 *)((int)&plStack_70 + iVar7);
        if (&plStack_70 == (_locale_t *)puVar6) {
          *(int *)(&stack0xffffff8c + iVar7) = iVar5 * 2;
          *(undefined4 *)(&stack0xffffff88 + iVar7) = 0x11607b3;
          puStack_20 = _malloc(*(size_t *)(&stack0xffffff8c + iVar7));
          if (puStack_20 == (void *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffff8c + iVar7) = iVar5;
        *(undefined1 **)(&stack0xffffff88 + iVar7) = puStack_20;
        *(LPCSTR *)(&stack0xffffff84 + iVar7) = _LpSrcStr;
        *(DWORD *)((int)&DStackY_80 + iVar7) = _DwMapFlag;
        *(undefined4 *)((int)&pWStackY_84 + iVar7) = 1;
        *(int *)((int)aplStackY_8c + iVar7 + 4) = _CchDest;
        puVar11 = (undefined1 *)((int)aplStackY_8c + iVar7);
        *(undefined4 *)((int)aplStackY_8c + iVar7) = 0x11607db;
        iVar7 = (*DAT_015576ae)();
        puVar6 = puVar11;
        if (iVar7 != 0) {
          *(undefined4 *)(puVar11 + -4) = 0;
          *(undefined4 *)(puVar11 + -8) = 0;
          *(int *)(puVar11 + -0xc) = iVar5;
          *(undefined1 **)(puVar11 + -0x10) = puStack_20;
          *(LPCWSTR *)(puVar11 + -0x14) = _LocaleName;
          *(_locale_t *)(puVar11 + -0x18) = _Plocinfo;
          puVar12 = puVar11 + -0x1c;
          *(undefined4 *)(puVar11 + -0x1c) = 0x11607f5;
          iVar3 = (*DAT_0155777e)();
          puVar6 = puVar12;
          if (iVar3 != 0) {
            if (((uint)_LocaleName & 0x400) == 0) {
              puVar8 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
              *(undefined4 *)(puVar12 + -4) = 0x116084a;
              iVar7 = -(int)puVar8;
              puStack_24 = puVar12 + iVar7;
              puVar6 = puVar12 + iVar7;
              if (puVar12 == puVar8) {
                *(int *)(puVar12 + iVar7 + -4) = iVar3 * 2;
                *(undefined4 *)(puVar12 + iVar7 + -8) = 0x1160881;
                puStack_24 = _malloc(*(size_t *)(puVar12 + iVar7 + -4));
                if (puStack_24 == (undefined1 *)0x0) goto LAB_011608c9;
                bVar1 = true;
              }
              *(int *)(puVar12 + iVar7 + -4) = iVar3;
              *(undefined1 **)(puVar12 + iVar7 + -8) = puStack_24;
              *(int *)(puVar12 + iVar7 + -0xc) = iVar5;
              *(undefined1 **)(puVar12 + iVar7 + -0x10) = puStack_20;
              *(LPCWSTR *)(puVar12 + iVar7 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar12 + iVar7 + -0x18) = _Plocinfo;
              puVar6 = puVar12 + iVar7 + -0x1c;
              *(undefined4 *)(puVar12 + iVar7 + -0x1c) = 0x11608a4;
              iVar5 = (*DAT_0155777e)();
              if (iVar5 != 0) {
                *(undefined4 *)(puVar6 + -4) = 0;
                *(undefined4 *)(puVar6 + -8) = 0;
                if (_LpDestStr == (LPSTR)0x0) {
                  *(undefined4 *)(puVar6 + -0xc) = 0;
                  *(undefined4 *)(puVar6 + -0x10) = 0;
                }
                else {
                  *(LPSTR *)(puVar6 + -0xc) = _LpDestStr;
                  *(int *)(puVar6 + -0x10) = _CchSrc;
                }
                *(int *)(puVar6 + -0x14) = iVar3;
                *(undefined1 **)(puVar6 + -0x18) = puStack_24;
                *(undefined4 *)(puVar6 + -0x1c) = 0;
                *(int *)(puVar6 + -0x20) = _CchDest;
                puVar13 = (undefined4 *)(puVar6 + -0x24);
                puVar6 = puVar6 + -0x24;
                *puVar13 = 0x11608c7;
                iVar3 = (*DAT_0155770a)();
              }
            }
            else if ((_LpDestStr != (LPSTR)0x0) && (iVar3 <= (int)_LpDestStr)) {
              *(LPSTR *)(puVar12 + -4) = _LpDestStr;
              *(int *)(puVar12 + -8) = _CchSrc;
              *(int *)(puVar12 + -0xc) = iVar5;
              *(undefined1 **)(puVar12 + -0x10) = puStack_20;
              *(LPCWSTR *)(puVar12 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar12 + -0x18) = _Plocinfo;
              puVar6 = puVar12 + -0x1c;
              *(undefined4 *)(puVar12 + -0x1c) = 0x1160830;
              (*DAT_0155777e)();
            }
          }
        }
LAB_011608c9:
        if (bVar1) {
          *(undefined1 **)(puVar6 + -4) = puStack_24;
          *(undefined4 *)(puVar6 + -8) = 0x11608d6;
          _free(*(void **)(puVar6 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar6 + -4) = puStack_20;
          *(undefined4 *)(puVar6 + -8) = 0x11608e4;
          _free(*(void **)(puVar6 + -4));
          return iVar3;
        }
        return iVar3;
      }
    }
    return 0;
  }
  puStack_2c = (undefined1 *)0x0;
  _Dst = (_locale_t *)0x0;
  bVar1 = false;
  if (_Plocinfo == (_locale_t)0x0) {
    _Plocinfo = DAT_01422868;
  }
  if (_CchDest == 0) {
    _CchDest = DAT_01422878;
  }
  plStack_5c = _Plocinfo;
  iStack_60 = 0x1160916;
  plVar9 = (_locale_t)___ansicp();
  if (plVar9 == (_locale_t)0xffffffff) {
    return 0;
  }
  if (plVar9 == (_locale_t)_CchDest) {
    plStack_5c = (_locale_t)_LpDestStr;
    iStack_60 = _CchSrc;
    ppCStack_64 = (LPCSTR *)_LpSrcStr;
    puStack_68 = (undefined *)_DwMapFlag;
    plStack_6c = (_locale_t)_LocaleName;
    plStack_70 = _Plocinfo;
    uStack_4c = (*DAT_01557782)();
    goto LAB_01160a37;
  }
  plStack_5c = (_locale_t)0x0;
  iStack_60 = 0;
  ppCStack_64 = &_LpSrcStr;
  puStack_68 = (undefined *)_DwMapFlag;
  plStack_70 = (_locale_t)_CchDest;
  plStack_6c = plVar9;
  puStack_2c = (undefined1 *)___convertcp();
  if (puStack_2c == (undefined1 *)0x0) {
    return 0;
  }
  plStack_5c = (_locale_t)0x0;
  iStack_60 = 0;
  ppCStack_64 = (LPCSTR *)_LpSrcStr;
  plStack_6c = (_locale_t)_LocaleName;
  plStack_70 = _Plocinfo;
  puStack_68 = puStack_2c;
  _Size = (*DAT_01557782)();
  if (_Size != 0) {
    _Dst = &plStack_70;
    DStackY_80 = 0x1160988;
    _memset(&plStack_70,0,_Size);
    if (&stack0x00000000 == (undefined1 *)0x70) {
      _Dst = _malloc(_Size);
      if (_Dst != (void *)0x0) {
        DStackY_80 = 0x11609be;
        _memset(_Dst,0,_Size);
        bVar1 = true;
        goto LAB_011609c8;
      }
    }
    else {
LAB_011609c8:
      pWStackY_84 = _LocaleName;
      aplStackY_8c[1] = _Plocinfo;
      aplStackY_8c[0] = (_locale_t)0x11609de;
      DStackY_80 = (DWORD)puStack_2c;
      iVar3 = (*DAT_01557782)();
      if (iVar3 != 0) {
        pWStackY_84 = (LPCWSTR)_CchDest;
        aplStackY_8c[0] = (_locale_t)0x11609ff;
        aplStackY_8c[1] = plVar9;
        DStackY_80 = (DWORD)_Dst;
        iVar3 = ___convertcp();
        uStack_4c = (uint)(iVar3 != 0);
        goto LAB_01160a0f;
      }
    }
    uStack_4c = 0;
  }
LAB_01160a0f:
  if (bVar1) {
    _free(_Dst);
  }
LAB_01160a37:
  if (puStack_2c != (undefined1 *)0x0) {
    _free(puStack_2c);
    return uStack_4c;
  }
  return uStack_4c;
}

