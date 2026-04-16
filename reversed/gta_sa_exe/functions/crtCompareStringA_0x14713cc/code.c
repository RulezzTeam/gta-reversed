/*
 * Decompiled function
 * Entry address: 0x14713cc
 * Signature: int ___crtCompareStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCSTR _LpString1, int _CchCount1, LPCSTR _LpString2, int _CchCount2, int _Code_page)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8900b7cb, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: _strncnt @ 0x14713b0 | (global)
 * CALLEE: ? @ (const, 0x858b5015, 4) | (global)
 * CALLEE: ? @ (const, 0x80f8e280, 4) | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * CALLEE: ___ansicp @ 0x146eb9a | (global)
 * CALLEE: ___convertcp @ 0x146ebdd | (global)
 * CALLEE: ? @ (const, 0x84a11400, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: byte[14] | byte[14
 * TYPE: uint | uint
 * TYPE: typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct
 * TYPE: typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: LPCSTR * | LPCSTR
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: int[5] | int[5
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtCompareStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  _locale_t plVar13;
  _locale_t plVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  size_t unaff_EDI;
  void *_Memory;
  int aiStackY_94 [5];
  _locale_t plStack_78;
  _locale_t plStack_74;
  undefined *puStack_70;
  LPCSTR *ppCStack_6c;
  undefined *puStack_68;
  int iStack_44;
  void *pvStack_3c;
  uint uStack_34;
  byte abStack_2e [14];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_00421e90;
  uStack_c = 0x14713d8;
  uStack_20 = 0x83000005;
  _Memory = (void *)0x0;
  if (PTR_FUN_004279e0 == (undefined *)0x0) {
    puStack_68 = &DAT_004211bc;
    ppCStack_6c = (LPCSTR *)0x1;
    puStack_70 = &DAT_004211bc;
    plStack_74 = (_locale_t)0x0;
    plStack_78 = (_locale_t)0x0;
    iVar5 = (*(code *)0x8900b7cb)();
    if (iVar5 == 0) {
      iVar5 = (*(code *)0x7240774)();
      if (iVar5 == 0x78) {
        PTR_FUN_004279e0 = (undefined *)0x2;
      }
    }
    else {
      PTR_FUN_004279e0 = (undefined *)0x1;
    }
  }
  if (0 < (int)_LpString1) {
    puStack_68 = (undefined *)0x147142f;
    _LpString1 = (LPCSTR)_strncnt(_LpString1,unaff_EDI);
  }
  if (0 < (int)_LpString2) {
    puStack_68 = (undefined *)0x1471443;
    _LpString2 = (LPCSTR)_strncnt(_LpString2,unaff_EDI);
  }
  if ((PTR_FUN_004279e0 == (undefined *)0x2) || (PTR_FUN_004279e0 == (undefined *)0x0)) {
    pvStack_3c = (void *)0x0;
    if (_Plocinfo == (_locale_t)0x0) {
      _Plocinfo = (_locale_t)0x3ffe181;
    }
    plVar14 = (_locale_t)_CchCount2;
    if (_CchCount2 == 0) {
      plVar14 = (_locale_t)0xe80096f9;
    }
    puStack_68 = (undefined *)0x14716b6;
    plVar13 = (_locale_t)___ansicp();
    if (plVar13 != (_locale_t)0xffffffff) {
      pvVar3 = (void *)_CchCount1;
      if (plVar13 == plVar14) {
LAB_0147170f:
        _CchCount1 = (int)pvVar3;
        puStack_68 = (undefined *)_CchCount1;
        ppCStack_6c = (LPCSTR *)_LpString1;
        puStack_70 = (undefined *)_DwCmpFlags;
        plStack_74 = (_locale_t)_LocaleName;
        plStack_78 = _Plocinfo;
        iVar5 = (*(code *)0x84a11400)();
        if (_Memory != (void *)0x0) {
          _free(_Memory);
          aiStackY_94[4] = 0x147173b;
          _free(pvStack_3c);
          return iVar5;
        }
        return iVar5;
      }
      puStack_68 = (undefined *)0x0;
      ppCStack_6c = &_LpString1;
      puStack_70 = (undefined *)_DwCmpFlags;
      plStack_78 = plVar14;
      plStack_74 = plVar13;
      _Memory = (void *)___convertcp();
      if (_Memory != (void *)0x0) {
        puStack_68 = (undefined *)0x0;
        ppCStack_6c = &_LpString2;
        puStack_70 = (undefined *)_CchCount1;
        plStack_78 = plVar14;
        plStack_74 = plVar13;
        pvStack_3c = (void *)___convertcp();
        _DwCmpFlags = (DWORD)_Memory;
        pvVar3 = pvStack_3c;
        if (pvStack_3c != (void *)0x0) goto LAB_0147170f;
        puStack_68 = (undefined *)0x1471703;
        _free(_Memory);
      }
    }
  }
  else if (PTR_FUN_004279e0 == (undefined *)0x1) {
    bVar2 = false;
    bVar1 = false;
    iStack_44 = 0;
    if (_CchCount2 == 0) {
      _CchCount2 = -0x17ff6907;
    }
    if ((_LpString1 == (LPCSTR)0x0) || (_LpString2 == (LPCSTR)0x0)) {
      if (_LpString1 == _LpString2) {
        return 2;
      }
      if (1 < (int)_LpString2) {
        return 1;
      }
      if (1 < (int)_LpString1) {
        return 3;
      }
      puStack_68 = (undefined *)_CchCount2;
      ppCStack_6c = (LPCSTR *)0x14714ba;
      iVar5 = (*(code *)0x858b5015)();
      if (iVar5 == 0) {
        return 0;
      }
      if (0 < (int)_LpString1) {
        if (uStack_34 < 2) {
          return 3;
        }
        pbVar6 = abStack_2e;
        while( true ) {
          if (abStack_2e[0] == 0) {
            return 3;
          }
          if (pbVar6[1] == 0) break;
          if ((*pbVar6 <= *(byte *)_DwCmpFlags) && (*(byte *)_DwCmpFlags <= pbVar6[1])) {
            return 2;
          }
          pbVar6 = pbVar6 + 2;
          abStack_2e[0] = *pbVar6;
        }
        return 3;
      }
      if (0 < (int)_LpString2) {
        if (uStack_34 < 2) {
          return 1;
        }
        pbVar6 = abStack_2e;
        if (abStack_2e[0] != 0) {
          while( true ) {
            if (pbVar6[1] == 0) {
              return 1;
            }
            if ((*pbVar6 <= *(byte *)_CchCount1) && (*(byte *)_CchCount1 <= pbVar6[1])) break;
            pbVar6 = pbVar6 + 2;
            if (*pbVar6 == 0) {
              return 1;
            }
          }
          return 2;
        }
        return 1;
      }
    }
    puStack_68 = (undefined *)0x0;
    ppCStack_6c = (LPCSTR *)_LpString1;
    puStack_70 = (undefined *)_DwCmpFlags;
    plStack_74 = (_locale_t)0x9;
    plStack_78 = (_locale_t)_CchCount2;
    iVar5 = (*(code *)0x80f8e280)();
    if (iVar5 != 0) {
      puVar7 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
      iVar9 = -(int)puVar7;
      puVar8 = (undefined1 *)((int)&plStack_78 + iVar9);
      puStack_1c = (undefined1 *)((int)&plStack_78 + iVar9);
      puStack_8 = (undefined *)0xffffffff;
      if (&plStack_78 == (_locale_t *)puVar7) {
        *(int *)(&stack0xffffff84 + iVar9) = iVar5 * 2;
        *(undefined4 *)(&stack0xffffff80 + iVar9) = 0x14715a0;
        puVar8 = _malloc(*(size_t *)(&stack0xffffff84 + iVar9));
        if (puVar8 == (undefined1 *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)(&stack0xffffff84 + iVar9) = iVar5;
      *(undefined1 **)(&stack0xffffff80 + iVar9) = puVar8;
      *(LPCSTR *)((int)aiStackY_94 + iVar9 + 0x10) = _LpString1;
      *(DWORD *)((int)aiStackY_94 + iVar9 + 0xc) = _DwCmpFlags;
      *(undefined4 *)((int)aiStackY_94 + iVar9 + 8) = 1;
      *(int *)((int)aiStackY_94 + iVar9 + 4) = _CchCount2;
      puVar15 = (undefined1 *)((int)aiStackY_94 + iVar9);
      *(undefined4 *)((int)aiStackY_94 + iVar9) = 0x14715c1;
      iVar9 = (*(code *)0x80f8e280)();
      puVar7 = puVar15;
      if (iVar9 != 0) {
        *(undefined4 *)(puVar15 + -4) = 0;
        *(undefined4 *)(puVar15 + -8) = 0;
        *(LPCSTR *)(puVar15 + -0xc) = _LpString2;
        *(int *)(puVar15 + -0x10) = _CchCount1;
        *(undefined4 *)(puVar15 + -0x14) = 9;
        *(int *)(puVar15 + -0x18) = _CchCount2;
        puVar16 = puVar15 + -0x1c;
        *(undefined4 *)(puVar15 + -0x1c) = 0x14715de;
        iVar9 = (*(code *)0x80f8e280)();
        puVar7 = puVar16;
        if (iVar9 != 0) {
          puVar10 = (undefined1 *)(iVar9 * 2 + 3U & 0xfffffffc);
          *(undefined4 *)(puVar16 + -4) = 0x1471600;
          iVar12 = -(int)puVar10;
          puStack_1c = puVar16 + iVar12;
          puVar11 = puVar16 + iVar12;
          puVar7 = puVar16 + iVar12;
          puStack_8 = (undefined *)0xffffffff;
          puVar4 = puVar16 + iVar12;
          if (puVar16 == puVar10) {
            sRamfffffffc = iVar9 * 2;
            uRamfffffff8 = 0x1471633;
            puVar11 = _malloc(sRamfffffffc);
            if (puVar11 == (undefined1 *)0x0) goto LAB_0147167a;
            bVar1 = true;
            puVar4 = puStack_1c;
          }
          puStack_1c = puVar4;
          *(int *)(puVar16 + iVar12 + -4) = iVar9;
          *(undefined1 **)(puVar16 + iVar12 + -8) = puVar11;
          *(LPCSTR *)(puVar16 + iVar12 + -0xc) = _LpString2;
          *(int *)(puVar16 + iVar12 + -0x10) = _CchCount1;
          *(undefined4 *)(puVar16 + iVar12 + -0x14) = 1;
          *(int *)(puVar16 + iVar12 + -0x18) = _CchCount2;
          puVar7 = puVar16 + iVar12 + -0x1c;
          *(undefined4 *)(puVar16 + iVar12 + -0x1c) = 0x1471654;
          iVar12 = (*(code *)0x80f8e280)();
          if (iVar12 != 0) {
            *(int *)(puVar7 + -4) = iVar9;
            *(undefined1 **)(puVar7 + -8) = puVar11;
            *(int *)(puVar7 + -0xc) = iVar5;
            *(undefined1 **)(puVar7 + -0x10) = puVar8;
            *(LPCWSTR *)(puVar7 + -0x14) = _LocaleName;
            *(_locale_t *)(puVar7 + -0x18) = _Plocinfo;
            puVar17 = (undefined4 *)(puVar7 + -0x1c);
            puVar7 = puVar7 + -0x1c;
            *puVar17 = 0x147166a;
            iStack_44 = (*(code *)0x8900b7cb)();
          }
          if (bVar1) {
            *(undefined1 **)(puVar7 + -4) = puVar11;
            *(undefined4 *)(puVar7 + -8) = 0x1471679;
            _free(*(void **)(puVar7 + -4));
          }
        }
      }
LAB_0147167a:
      if (bVar2) {
        *(undefined1 **)(puVar7 + -4) = puVar8;
        *(undefined4 *)(puVar7 + -8) = 0x1471688;
        _free(*(void **)(puVar7 + -4));
        return iStack_44;
      }
      return iStack_44;
    }
  }
  return 0;
}

