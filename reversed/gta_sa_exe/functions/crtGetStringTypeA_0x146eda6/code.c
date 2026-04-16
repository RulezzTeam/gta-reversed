/*
 * Decompiled function
 * Entry address: 0x146eda6
 * Signature: BOOL ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x27a05c4, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: ? @ (const, 0x80f8e280, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: _calloc @ 0x1469c99 | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * CALLEE: ___ansicp @ 0x146eb9a | (global)
 * CALLEE: ___convertcp @ 0x146ebdd | (global)
 * CALLEE: ? @ (const, 0xf6e0df00, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: size_t[3] | size_t[3
 * TYPE: typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: typedef LPWORD WORD * | typedef LPWORD WORD
 * TYPE: void * | void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 2003 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  LPWORD pWVar6;
  BOOL BVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  void *_Memory;
  DWORD aDStackY_70 [4];
  size_t asStackY_60 [3];
  BOOL BStack_28;
  
  _Memory = (void *)0x0;
  if (DAT_004278c0 == 0) {
    iVar3 = (*(code *)0x27a05c4)();
    if (iVar3 == 0) {
      iVar3 = (*(code *)0x7240774)();
      if (iVar3 == 0x78) {
        DAT_004278c0 = 2;
      }
    }
    else {
      DAT_004278c0 = 1;
    }
  }
  if ((DAT_004278c0 == 2) || (DAT_004278c0 == 0)) {
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0xe80096f9;
    }
    pWVar6 = (LPWORD)___ansicp();
    if (pWVar6 != (LPWORD)0xffffffff) {
      if (pWVar6 != _LpCharType) {
        asStackY_60[2] = 0x146ef29;
        _Memory = (void *)___convertcp();
        if (_Memory == (void *)0x0) {
          return 0;
        }
      }
      BVar7 = (*(code *)0xf6e0df00)();
      if (_Memory != (void *)0x0) {
        asStackY_60[2] = 0x146ef54;
        _free(_Memory);
        return BVar7;
      }
      return BVar7;
    }
  }
  else if (DAT_004278c0 == 1) {
    BStack_28 = 0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0xe80096f9;
    }
    asStackY_60[2] = 0x146ee44;
    iVar3 = (*(code *)0x80f8e280)();
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
      asStackY_60[2] = 0x146ee65;
      iVar1 = -(int)puVar4;
      puVar5 = &stack0xffffffac + iVar1;
      *(int *)((int)asStackY_60 + iVar1 + 8) = iVar3 * 2;
      *(undefined4 *)((int)asStackY_60 + iVar1 + 4) = 0;
      *(undefined1 **)((int)asStackY_60 + iVar1) = &stack0xffffffac + iVar1;
      *(undefined4 *)((int)aDStackY_70 + iVar1 + 0xc) = 0x146ee76;
      _memset(*(void **)((int)asStackY_60 + iVar1),*(int *)((int)asStackY_60 + iVar1 + 4),
              *(size_t *)((int)asStackY_60 + iVar1 + 8));
      if (&stack0xffffffac == puVar4) {
        *(int *)((int)asStackY_60 + iVar1 + 8) = iVar3;
        *(undefined4 *)((int)asStackY_60 + iVar1 + 4) = 2;
        *(undefined4 *)((int)asStackY_60 + iVar1) = 0x146eea0;
        puVar5 = _calloc(*(size_t *)((int)asStackY_60 + iVar1 + 4),
                         *(size_t *)((int)asStackY_60 + iVar1 + 8));
        if (puVar5 == (void *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)((int)asStackY_60 + iVar1 + 8) = iVar3;
      *(undefined1 **)((int)asStackY_60 + iVar1 + 4) = puVar5;
      *(LPCSTR *)((int)asStackY_60 + iVar1) = _LpSrcStr;
      *(DWORD *)((int)aDStackY_70 + iVar1 + 0xc) = _DWInfoType;
      *(undefined4 *)((int)aDStackY_70 + iVar1 + 8) = 1;
      *(LPWORD *)((int)aDStackY_70 + iVar1 + 4) = _LpCharType;
      puVar8 = (undefined1 *)((int)aDStackY_70 + iVar1);
      *(undefined4 *)((int)aDStackY_70 + iVar1) = 0x146eec2;
      iVar3 = (*(code *)0x80f8e280)();
      if (iVar3 != 0) {
        *(int *)(puVar8 + -4) = _CchSrc;
        *(int *)(puVar8 + -8) = iVar3;
        *(undefined1 **)(puVar8 + -0xc) = puVar5;
        *(_locale_t *)(puVar8 + -0x10) = _Plocinfo;
        puVar9 = (undefined4 *)(puVar8 + -0x14);
        puVar8 = puVar8 + -0x14;
        *puVar9 = 0x146eed4;
        BStack_28 = (*(code *)0x27a05c4)();
      }
      if (bVar2) {
        *(undefined1 **)(puVar8 + -4) = puVar5;
        *(undefined4 *)(puVar8 + -8) = 0x146eee3;
        _free(*(void **)(puVar8 + -4));
        return BStack_28;
      }
      return BStack_28;
    }
  }
  return 0;
}

