/*
 * Decompiled function
 * Entry address: 0x14b5b4c
 * Signature: BOOL ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xf18b5702, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0x89042444, 4) | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: _calloc @ 0x14b4591 | (global)
 * CALLEE: _free @ 0x14b02bc | (global)
 * CALLEE: ___ansicp @ 0x14b585d | (global)
 * CALLEE: ___convertcp @ 0x14b58a0 | (global)
 * CALLEE: ? @ (const, 0xe7c15b3c, 4) | (global)
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPWORD WORD * | typedef LPWORD WORD
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: size_t[3] | size_t[3
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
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
  if (DAT_0041c840 == 0) {
    iVar3 = (*(code *)0xf18b5702)();
    if (iVar3 == 0) {
      iVar3 = (*(code *)0x244e8d00)();
      if (iVar3 == 0x78) {
        DAT_0041c840 = 2;
      }
    }
    else {
      DAT_0041c840 = 1;
    }
  }
  if ((DAT_0041c840 == 2) || (DAT_0041c840 == 0)) {
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0x7370b7ff;
    }
    pWVar6 = (LPWORD)___ansicp();
    if (pWVar6 != (LPWORD)0xffffffff) {
      if (pWVar6 != _LpCharType) {
        asStackY_60[2] = 0x14b5ccf;
        _Memory = (void *)___convertcp();
        if (_Memory == (void *)0x0) {
          return 0;
        }
      }
      BVar7 = (*(code *)0xe7c15b3c)();
      if (_Memory != (void *)0x0) {
        asStackY_60[2] = 0x14b5cfa;
        _free(_Memory);
        return BVar7;
      }
      return BVar7;
    }
  }
  else if (DAT_0041c840 == 1) {
    BStack_28 = 0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0x7370b7ff;
    }
    asStackY_60[2] = 0x14b5bea;
    iVar3 = (*(code *)0x89042444)();
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
      asStackY_60[2] = 0x14b5c0b;
      iVar1 = -(int)puVar4;
      puVar5 = &stack0xffffffac + iVar1;
      *(int *)((int)asStackY_60 + iVar1 + 8) = iVar3 * 2;
      *(undefined4 *)((int)asStackY_60 + iVar1 + 4) = 0;
      *(undefined1 **)((int)asStackY_60 + iVar1) = &stack0xffffffac + iVar1;
      *(undefined4 *)((int)aDStackY_70 + iVar1 + 0xc) = 0x14b5c1c;
      _memset(*(void **)((int)asStackY_60 + iVar1),*(int *)((int)asStackY_60 + iVar1 + 4),
              *(size_t *)((int)asStackY_60 + iVar1 + 8));
      if (&stack0xffffffac == puVar4) {
        *(int *)((int)asStackY_60 + iVar1 + 8) = iVar3;
        *(undefined4 *)((int)asStackY_60 + iVar1 + 4) = 2;
        *(undefined4 *)((int)asStackY_60 + iVar1) = 0x14b5c46;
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
      *(undefined4 *)((int)aDStackY_70 + iVar1) = 0x14b5c68;
      iVar3 = (*(code *)0x89042444)();
      if (iVar3 != 0) {
        *(int *)(puVar8 + -4) = _CchSrc;
        *(int *)(puVar8 + -8) = iVar3;
        *(undefined1 **)(puVar8 + -0xc) = puVar5;
        *(_locale_t *)(puVar8 + -0x10) = _Plocinfo;
        puVar9 = (undefined4 *)(puVar8 + -0x14);
        puVar8 = puVar8 + -0x14;
        *puVar9 = 0x14b5c7a;
        BStack_28 = (*(code *)0xf18b5702)();
      }
      if (bVar2) {
        *(undefined1 **)(puVar8 + -4) = puVar5;
        *(undefined4 *)(puVar8 + -8) = 0x14b5c89;
        _free(*(void **)(puVar8 + -4));
        return BStack_28;
      }
      return BStack_28;
    }
  }
  return 0;
}

