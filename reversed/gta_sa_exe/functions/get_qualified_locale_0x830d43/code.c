/*
 * Decompiled function
 * Entry address: 0x830d43
 * Signature: BOOL ___get_qualified_locale(LPLC_STRINGS _LpInStr, UINT * _LpCodePage, LPLC_STRINGS _LpOutStr)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _TranslateName @ 0x8305e6 | (global)
 * CALLEE: _GetLcidFromLangCountry @ 0x830c68 | (global)
 * CALLEE: _GetLcidFromLanguage @ 0x830cee | (global)
 * CALLEE: _GetLcidFromCountry @ 0x830c31 | (global)
 * CALLEE: _GetLcidFromDefault @ 0x830646 | (global)
 * CALLEE: FUN_00830660 @ 0x830660 | (global)
 * CALLEE: ? @ 0x858048 | (global)
 * CALLEE: ? @ 0x85804c | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: ? @ (ram, 0xc9af24, 4) | (global)
 * CALLEE: __itoa @ 0x835b84 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPLC_STRINGS tagLC_STRINGS * | typedef LPLC_STRINGS tagLC_STRINGS
 * TYPE: UINT * | UINT
 * TYPE: typedef LCID DWORD | typedef LCID DWORD
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9af18 | DAT_00c9af18 | read | type:— | value:../../data/globals/DAT_00c9af18/code.c | xrefs:../../data/globals/DAT_00c9af18/references.md
 */

/* Library Function - Single Match
    ___get_qualified_locale
   
   Library: Visual Studio 2003 Release */

BOOL __cdecl ___get_qualified_locale(LPLC_STRINGS _LpInStr,UINT *_LpCodePage,LPLC_STRINGS _LpOutStr)

{
  LCID LVar1;
  undefined2 uVar2;
  int iVar3;
  uint _Value;
  BOOL BVar4;
  
  if (DAT_00c9af24 == (code *)0x0) {
    if (DAT_00c9ac08 == 2) {
      DAT_00c9af24 = GetLocaleInfoA_exref;
    }
    else {
      DAT_00c9af24 = FUN_008306fa;
    }
  }
  if (_LpInStr == (LPLC_STRINGS)0x0) {
LAB_00830e1d:
    _GetLcidFromDefault();
LAB_00830e22:
    if (DAT_00c9af04 == 0) {
      return 0;
    }
  }
  else {
    DAT_00c9af18 = _LpInStr->szLanguage + 0x20;
    DAT_00c9af20 = _LpInStr;
    if ((DAT_00c9af18 != (wchar_t *)0x0) && ((char)*DAT_00c9af18 != '\0')) {
      _TranslateName(&PTR_s_america_0088ce38,0x16,&DAT_00c9af18);
    }
    DAT_00c9af04 = 0;
    if ((DAT_00c9af20 == (LPLC_STRINGS)0x0) || ((char)DAT_00c9af20->szLanguage[0] == '\0')) {
      if ((DAT_00c9af18 == (wchar_t *)0x0) || ((char)*DAT_00c9af18 == '\0')) goto LAB_00830e1d;
      _GetLcidFromCountry();
      goto LAB_00830e22;
    }
    if ((DAT_00c9af18 == (wchar_t *)0x0) || ((char)*DAT_00c9af18 == '\0')) {
      _GetLcidFromLanguage();
    }
    else {
      _GetLcidFromLangCountry();
    }
    if (DAT_00c9af04 == 0) {
      iVar3 = _TranslateName(&PTR_s_american_0088cfe8,0x40,&DAT_00c9af20);
      if (iVar3 != 0) {
        if ((DAT_00c9af18 == (wchar_t *)0x0) || ((char)*DAT_00c9af18 == '\0')) {
          _GetLcidFromLanguage();
        }
        else {
          _GetLcidFromLangCountry();
        }
      }
      goto LAB_00830e22;
    }
  }
  _Value = FUN_00830660();
  if (((_Value == 0) || (BVar4 = IsValidCodePage(_Value & 0xffff), BVar4 == 0)) ||
     (BVar4 = IsValidLocale(Locale_00c9af08,1), LVar1 = Locale_00c9af08, BVar4 == 0)) {
LAB_00830ef2:
    BVar4 = 0;
  }
  else {
    if (_LpCodePage != (UINT *)0x0) {
      uVar2 = (undefined2)Locale_00c9af0c;
      *(short *)_LpCodePage = (short)Locale_00c9af08;
      *(undefined2 *)((int)_LpCodePage + 2) = uVar2;
      *(short *)(_LpCodePage + 1) = (short)_Value;
    }
    if (_LpOutStr != (LPLC_STRINGS)0x0) {
      if ((short)*_LpCodePage == 0x814) {
        FUN_00826590(_LpOutStr,"Norwegian-Nynorsk");
      }
      else {
        iVar3 = (*DAT_00c9af24)(LVar1,0x1001,_LpOutStr,0x40);
        if (iVar3 == 0) goto LAB_00830ef2;
      }
      iVar3 = (*DAT_00c9af24)(Locale_00c9af0c,0x1002,_LpOutStr->szLanguage + 0x20,0x40);
      if (iVar3 == 0) goto LAB_00830ef2;
      __itoa(_Value,(char *)_LpOutStr->szCountry,10);
    }
    BVar4 = 1;
  }
  return BVar4;
}

